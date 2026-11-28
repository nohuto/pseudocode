/*
 * XREFs of FreeLibrary @ 0x180017140
 * Callers:
 *     DefineDosDeviceW @ 0x180005280 (DefineDosDeviceW.c)
 *     GetFileVersionInfoExW @ 0x1800155A0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800157E0 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x1800163E0 (LoadStringByReference.c)
 *     ConvertTimeZoneMuiString @ 0x1800197D0 (ConvertTimeZoneMuiString.c)
 *     CreateSortVersionDllTableEntry @ 0x18001AF14 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18001C070 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800455A0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800466C8 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     CleanupSortVersionDllTableEntry @ 0x180082B48 (CleanupSortVersionDllTableEntry.c)
 *     DestroyCPHashNode @ 0x1800CA6D0 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800CA900 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800CC8C0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800CE498 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800EA290 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x1800EDDF8 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800EE0E4 (TelpReadEnterpriseGovSetting.c)
 *     UnhandledExceptionFilter @ 0x1801009B0 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x180101224 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180101360 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1801018EC (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepReleaseDataFileHandle @ 0x180017224 (BasepReleaseDataFileHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
