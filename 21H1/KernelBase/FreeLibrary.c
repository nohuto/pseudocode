/*
 * XREFs of FreeLibrary @ 0x180015C30
 * Callers:
 *     DefineDosDeviceW @ 0x180003CB0 (DefineDosDeviceW.c)
 *     ConvertTimeZoneMuiString @ 0x180014DD0 (ConvertTimeZoneMuiString.c)
 *     LoadStringByReference @ 0x1800151C0 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x1800168C0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016B00 (GetFileVersionInfoSizeExW.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180038F98 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180039E14 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18003CFE0 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180040170 (CreateSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800807DC (CleanupSortVersionDllTableEntry.c)
 *     DestroyCPHashNode @ 0x1800D1F6C (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800D21A4 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800D3FC0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800D5880 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800F5170 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x1800F9074 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800F9398 (TelpReadEnterpriseGovSetting.c)
 *     UnhandledExceptionFilter @ 0x18010B5E0 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x18010C0A4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18010C1E8 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18010C7B4 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepReleaseDataFileHandle @ 0x180015D14 (BasepReleaseDataFileHandle.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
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
