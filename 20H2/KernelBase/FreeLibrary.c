/*
 * XREFs of FreeLibrary @ 0x18002ACE0
 * Callers:
 *     DefineDosDeviceW @ 0x180004190 (DefineDosDeviceW.c)
 *     LoadStringByReference @ 0x18002A270 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x18002B430 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18002BED0 (GetFileVersionInfoSizeExW.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18003DF04 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18003E0BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18003E0BC.c)
 *     CreateSortVersionDllTableEntry @ 0x18003E130 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180055D60 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ConvertTimeZoneMuiString @ 0x18005F034 (ConvertTimeZoneMuiString.c)
 *     CleanupSortVersionDllTableEntry @ 0x18007214C (CleanupSortVersionDllTableEntry.c)
 *     DestroyCPHashNode @ 0x1800F48CC (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800F4B04 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800F6920 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800F81E0 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x180117910 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x18011B5C4 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x18011B92C (TelpReadEnterpriseGovSetting.c)
 *     UnhandledExceptionFilter @ 0x18012DB70 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x18012E634 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18012E778 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18012ED44 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepReleaseDataFileHandle @ 0x18002ADC4 (BasepReleaseDataFileHandle.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
