/*
 * XREFs of FreeLibrary @ 0x180017150
 * Callers:
 *     DefineDosDeviceW @ 0x180005280 (DefineDosDeviceW.c)
 *     GetFileVersionInfoExW @ 0x1800155B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800157F0 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x1800163F0 (LoadStringByReference.c)
 *     ConvertTimeZoneMuiString @ 0x1800197E0 (ConvertTimeZoneMuiString.c)
 *     CreateSortVersionDllTableEntry @ 0x18001AF24 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18001C080 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18004555C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180046688 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800821E8 (CleanupSortVersionDllTableEntry.c)
 *     DestroyCPHashNode @ 0x1800CABF0 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800CAE20 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800CCDE0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800CE9B8 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800EA8F0 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x1800EE458 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800EE704 (TelpReadEnterpriseGovSetting.c)
 *     UnhandledExceptionFilter @ 0x180100F90 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x180101804 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180101940 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x180101ECC (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepReleaseDataFileHandle @ 0x180017234 (BasepReleaseDataFileHandle.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  NTSTATUS v2; // eax
  struct _TEB *v4; // rdi
  void *v5; // rdx
  USHORT SameTebFlags; // bx

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    if ( RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
      BasepReleaseDataFileHandle(hLibModule);
      LdrUnloadAlternateResourceModule(hLibModule);
      v4 = NtCurrentTeb();
      v5 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
      SameTebFlags = v4->SameTebFlags;
      v4->SameTebFlags = SameTebFlags | 0x80;
      v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
      v4->SameTebFlags = SameTebFlags;
    }
    else
    {
      v2 = -1073741701;
    }
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
