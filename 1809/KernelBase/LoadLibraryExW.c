/*
 * XREFs of LoadLibraryExW @ 0x18002A2D0
 * Callers:
 *     ConvertTimeZoneMuiString @ 0x180012CA4 (ConvertTimeZoneMuiString.c)
 *     LoadStringByReference @ 0x1800136A0 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x180014690 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800148E0 (GetFileVersionInfoSizeExW.c)
 *     CreateSortVersionDllTableEntry @ 0x18001D298 (CreateSortVersionDllTableEntry.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001E1D8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18001EE88 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     GetStringTableEntry @ 0x18003F1C0 (GetStringTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180045504 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     LoadLibraryExA @ 0x180047BF0 (LoadLibraryExA.c)
 *     LoadLibraryW @ 0x18007B500 (LoadLibraryW.c)
 *     LoadCodePageAsDLL @ 0x1800CC124 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1800CE060 (GetFileMUIInfo.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800ED168 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     LoadPackagedLibrary @ 0x1800F8990 (LoadPackagedLibrary.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002CCC0 (BasepLoadLibraryAsDataFileInternal.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // esi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  NTSTATUS v7; // eax
  NTSTATUS v8; // edi
  __int64 v9; // rcx
  ULONG v11; // eax
  bool v12; // zf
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
    goto LABEL_29;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_28;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v12 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v12 );
  if ( !Length )
  {
LABEL_28:
    v9 = 3221225485LL;
    goto LABEL_15;
  }
  BaseAddress = 0LL;
  if ( (v3 & 0x62) != 0 )
  {
    inited = LdrGetDllPath(DestinationString.Buffer, v3 & 0x7F08, &DllPath, &SearchPaths);
    if ( inited >= 0 )
    {
      v7 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
      v8 = v7;
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741809 && (v3 & 0x20) != 0 )
      {
        if ( v4 )
          v8 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
      }
      RtlReleasePath(DllPath);
      goto LABEL_13;
    }
LABEL_29:
    v9 = (unsigned int)inited;
    goto LABEL_15;
  }
  LoadFlags = 0;
  v11 = 0;
  if ( (v3 & 1) != 0 )
  {
    v11 = 2;
    LoadFlags = 2;
  }
  if ( (v3 & 0x80u) != 0 )
  {
    v11 |= 0x800000u;
    LoadFlags = v11;
  }
  if ( (v3 & 4) != 0 )
  {
    v11 |= 4u;
    LoadFlags = v11;
  }
  if ( v3 < 0 )
    LoadFlags = v11 | 0x80000000;
  v8 = LdrLoadDll((PWSTR)(v3 & 0x7F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
LABEL_13:
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
LABEL_15:
    BaseSetLastNTError(v9);
    return 0LL;
  }
  return (HMODULE)BaseAddress;
}
