/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180046688
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18004555C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180045FDC (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     FreeLibrary @ 0x180017150 (FreeLibrary.c)
 *     GetProcAddress @ 0x18001B040 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x18002E850 (LoadLibraryExW.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180046794 (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007F0F8 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  _RTL_SRWLOCK *v2; // rcx
  HMODULE Library; // rax
  HMODULE v5; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v7; // al
  char v8; // al
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  wil::RtlAcquireSRWLockShared(&SRWLock, &unk_18026D728);
  v2 = SRWLock;
  if ( byte_18026D3CC )
  {
    *a1 = byte_18026D3CD;
    if ( v2 )
      RtlReleaseSRWLockShared(v2);
  }
  else
  {
    if ( SRWLock )
      RtlReleaseSRWLockShared(SRWLock);
    wil::RtlAcquireSRWLockExclusive(&SRWLock, &unk_18026D728);
    if ( byte_18026D3CC )
    {
      *a1 = byte_18026D3CD;
    }
    else
    {
      Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
      v5 = Library;
      if ( Library
        && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled")) != 0LL )
      {
        v7 = RtlIsStateSeparationEnabled();
        byte_18026D3CC = 1;
        v8 = v7 != 0;
        byte_18026D3CD = v8;
      }
      else
      {
        v8 = byte_18026D3CD;
      }
      *a1 = v8;
      if ( v5 )
        FreeLibrary(v5);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}
