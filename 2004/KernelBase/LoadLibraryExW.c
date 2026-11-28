/*
 * XREFs of LoadLibraryExW @ 0x18002AC80
 * Callers:
 *     ConvertTimeZoneMuiString @ 0x180014EC0 (ConvertTimeZoneMuiString.c)
 *     LoadStringByReference @ 0x1800152B0 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x1800169B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016BF0 (GetFileVersionInfoSizeExW.c)
 *     LoadLibraryExA @ 0x180033280 (LoadLibraryExA.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800393A8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18003A224 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18003D3F0 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180040580 (CreateSortVersionDllTableEntry.c)
 *     GetStringTableEntry @ 0x1800487E0 (GetStringTableEntry.c)
 *     LoadLibraryW @ 0x180079C10 (LoadLibraryW.c)
 *     LoadCodePageAsDLL @ 0x1800D21C4 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800D3FE0 (GetFileMUIInfo.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800F5190 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     LoadPackagedLibrary @ 0x180100EF0 (LoadPackagedLibrary.c)
 * Callees:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180028630 (BasepLoadLibraryAsDataFileInternal.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
    goto LABEL_28;
  if ( hFile )
    goto LABEL_28;
  if ( (dwFlags & 0xFFFF0000) != 0 )
    goto LABEL_28;
  v4 = dwFlags & 0x42;
  if ( v4 == 66 )
    goto LABEL_28;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
  {
    BaseSetLastNTError((unsigned int)inited);
    return 0LL;
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_28;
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
LABEL_28:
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
