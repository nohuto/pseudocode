/*
 * XREFs of FreeLibrary @ 0x180015D20
 * Callers:
 *     DefineDosDeviceW @ 0x180003CB0 (DefineDosDeviceW.c)
 *     ConvertTimeZoneMuiString @ 0x180014EC0 (ConvertTimeZoneMuiString.c)
 *     LoadStringByReference @ 0x1800152B0 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x1800169B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016BF0 (GetFileVersionInfoSizeExW.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800393A8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18003A224 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18003D3F0 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180040580 (CreateSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x180080DCC (CleanupSortVersionDllTableEntry.c)
 *     DestroyCPHashNode @ 0x1800D1F8C (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800D21C4 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800D3FE0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800D58A0 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800F5190 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x1800F9094 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800F93FC (TelpReadEnterpriseGovSetting.c)
 *     UnhandledExceptionFilter @ 0x18010B610 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x18010C0D4 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18010C218 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18010C7E4 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepReleaseDataFileHandle @ 0x180015E04 (BasepReleaseDataFileHandle.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
