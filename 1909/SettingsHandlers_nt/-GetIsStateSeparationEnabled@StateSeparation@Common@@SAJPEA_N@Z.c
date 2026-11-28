/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18009F000
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18009F10C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     GetProcAddress_0 @ 0x18001A184 (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x18001A1A8 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x18001A1C0 (LoadLibraryExW_0.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18009F4EC (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18009F524 (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  _RTL_SRWLOCK *v2; // rcx
  HMODULE Library; // rax
  HMODULE v4; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v6; // al
  char v7; // al
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  wil::RtlAcquireSRWLockShared(&SRWLock, &unk_180370168);
  v2 = SRWLock;
  if ( byte_18036F912 )
  {
    *a1 = byte_18036F913;
    if ( v2 )
      RtlReleaseSRWLockShared(v2);
  }
  else
  {
    if ( SRWLock )
      RtlReleaseSRWLockShared(SRWLock);
    wil::RtlAcquireSRWLockExclusive(&SRWLock, &unk_180370168);
    if ( byte_18036F912 )
    {
      *a1 = byte_18036F913;
    }
    else
    {
      Library = LoadLibraryExW_0(L"ntdll.dll", 0LL, 0x800u);
      v4 = Library;
      if ( Library
        && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress_0(Library, "RtlIsStateSeparationEnabled")) != 0LL )
      {
        v6 = RtlIsStateSeparationEnabled();
        byte_18036F912 = 1;
        v7 = v6 != 0;
        byte_18036F913 = v7;
      }
      else
      {
        v7 = byte_18036F913;
      }
      *a1 = v7;
      if ( v4 )
        FreeLibrary_0(v4);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}
