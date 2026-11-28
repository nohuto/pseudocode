/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18003DF04
 * Callers:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18003D73C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18003E0BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18003E0BC.c)
 * Callees:
 *     FreeLibrary @ 0x18002ACE0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x180035550 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x18003ABC0 (GetProcAddress.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003E00C (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180085974 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  _RTL_SRWLOCK *v2; // rcx
  HMODULE Library; // rax
  HMODULE v5; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v7; // al
  char v8; // al
  PRTL_SRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::RtlAcquireSRWLockShared(SRWLock, &unk_1802B9A20);
  v2 = SRWLock[0];
  if ( byte_1802B9575 )
  {
    *a1 = byte_1802B9574;
    if ( v2 )
      RtlReleaseSRWLockShared(v2);
  }
  else
  {
    if ( SRWLock[0] )
      RtlReleaseSRWLockShared(SRWLock[0]);
    wil::RtlAcquireSRWLockExclusive(SRWLock, &unk_1802B9A20);
    if ( byte_1802B9575 )
    {
      *a1 = byte_1802B9574;
    }
    else
    {
      Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
      v5 = Library;
      if ( Library
        && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled")) != 0LL )
      {
        v7 = RtlIsStateSeparationEnabled();
        byte_1802B9575 = 1;
        v8 = v7 != 0;
        byte_1802B9574 = v8;
      }
      else
      {
        v8 = byte_1802B9574;
      }
      *a1 = v8;
      if ( v5 )
        FreeLibrary(v5);
    }
    if ( SRWLock[0] )
      RtlReleaseSRWLockExclusive(SRWLock[0]);
  }
  return 0LL;
}
