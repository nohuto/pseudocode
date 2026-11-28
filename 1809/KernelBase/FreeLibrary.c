/*
 * XREFs of FreeLibrary @ 0x180014AE0
 * Callers:
 *     DefineDosDeviceW @ 0x180007690 (DefineDosDeviceW.c)
 *     ConvertTimeZoneMuiString @ 0x180012CA4 (ConvertTimeZoneMuiString.c)
 *     LoadStringByReference @ 0x1800136A0 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x180014690 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800148E0 (GetFileVersionInfoSizeExW.c)
 *     CreateSortVersionDllTableEntry @ 0x18001D298 (CreateSortVersionDllTableEntry.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001E1D8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18001EE88 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180045504 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CleanupSortVersionDllTableEntry @ 0x180069C10 (CleanupSortVersionDllTableEntry.c)
 *     UnhandledExceptionFilter @ 0x180087D80 (UnhandledExceptionFilter.c)
 *     DestroyCPHashNode @ 0x1800CBEF4 (DestroyCPHashNode.c)
 *     LoadCodePageAsDLL @ 0x1800CC124 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800CE060 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x1800CFCC8 (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800ED168 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800F0AF0 (TelpReadEnterpriseGovSetting.c)
 *     BaseSetDnsDomain @ 0x180103458 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1801035A0 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x180103B40 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepReleaseDataFileHandle @ 0x180014BC4 (BasepReleaseDataFileHandle.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
