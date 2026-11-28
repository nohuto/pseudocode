/*
 * XREFs of _ExtractVersionResource16W @ 0x180006F00
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800155B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800157F0 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     CreateFileW @ 0x18002D560 (CreateFileW.c)
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800B71D8 (_ExtractVersionResource16WByHandle.c)
 */

__int64 __fastcall ExtractVersionResource16W(const WCHAR *a1)
{
  HANDLE FileW; // rax
  void *v2; // rsi
  unsigned int VersionResource16WByHandle; // edi
  DWORD LastError; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW);
  LastError = GetLastError();
  CloseHandle(v2);
  SetLastError_0(LastError);
  return VersionResource16WByHandle;
}
