/*
 * XREFs of LoadLibraryExW @ 0x18002EA30
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800155A0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800157E0 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x1800163E0 (LoadStringByReference.c)
 *     ConvertTimeZoneMuiString @ 0x1800197D0 (ConvertTimeZoneMuiString.c)
 *     CreateSortVersionDllTableEntry @ 0x18001AF14 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18001C070 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     GetStringTableEntry @ 0x18001EA80 (GetStringTableEntry.c)
 *     BaseDllFormatMessage @ 0x1800363A4 (BaseDllFormatMessage.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800455A0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800466C8 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     LoadLibraryExA @ 0x1800578F0 (LoadLibraryExA.c)
 *     LoadLibraryW @ 0x18007B500 (LoadLibraryW.c)
 *     LoadCodePageAsDLL @ 0x1800CA900 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800CC8C0 (GetFileMUIInfo.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800EA290 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800EDD9C (TelGetLocalAllowTelemetryRegPath.c)
 *     TelGetNumericPolicy @ 0x1800EDDF8 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x1800EE0E4 (TelpReadEnterpriseGovSetting.c)
 *     LoadPackagedLibrary @ 0x1800F6500 (LoadPackagedLibrary.c)
 * Callees:
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002ACD0 (BasepLoadLibraryAsDataFileInternal.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // edi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  ULONG v7; // edx
  NTSTATUS v8; // eax
  int v9; // eax
  int v10; // esi
  __int64 v11; // rcx
  bool v13; // zf
  PWSTR DllPath; // [rsp+30h] [rbp-20h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+38h] BYREF

  v3 = dwFlags;
  if ( !lpLibFileName )
    goto LABEL_30;
  if ( hFile )
    goto LABEL_30;
  if ( (dwFlags & 0xFFFF0000) != 0 )
    goto LABEL_30;
  v4 = dwFlags & 0x42;
  if ( v4 == 66 )
    goto LABEL_30;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
  {
    BaseSetLastNTError((unsigned int)inited);
    return 0LL;
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_30;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v13 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v13 );
  if ( !Length )
  {
LABEL_30:
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  v7 = 0;
  BaseAddress = 0LL;
  if ( (v3 & 0x62) != 0 )
  {
    v8 = LdrGetDllPath(DestinationString.Buffer, v3 & 0x7F08, &DllPath, &SearchPaths);
    if ( v8 < 0 )
    {
      v11 = (unsigned int)v8;
      goto LABEL_15;
    }
    v9 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, (LARGE_INTEGER *)SearchPaths, v3, &BaseAddress);
    v10 = v9;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741809 && (v3 & 0x20) != 0 )
    {
      if ( v4 )
        v10 = BasepLoadLibraryAsDataFileInternal(
                &DestinationString,
                DllPath,
                (LARGE_INTEGER *)SearchPaths,
                v3 & 0x42,
                &BaseAddress);
    }
    RtlReleasePath(DllPath);
  }
  else
  {
    LoadFlags = 0;
    if ( (v3 & 1) != 0 )
    {
      LoadFlags = 2;
      v7 = 2;
    }
    if ( (v3 & 0x80u) != 0 )
    {
      v7 |= 0x800000u;
      LoadFlags = v7;
    }
    if ( (v3 & 4) != 0 )
    {
      v7 |= 4u;
      LoadFlags = v7;
    }
    if ( v3 < 0 )
      LoadFlags = v7 | 0x80000000;
    v10 = LdrLoadDll((PWSTR)(v3 & 0x7F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
  }
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
LABEL_15:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  return (HMODULE)BaseAddress;
}
