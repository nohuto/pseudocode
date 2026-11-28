/*
 * XREFs of _ExtractVersionResource16W @ 0x180005968
 * Callers:
 *     GetFileVersionInfoExW @ 0x18001B290 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18001B4E0 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     _ExtractVersionResource16WByHandle @ 0x1800059E4 (_ExtractVersionResource16WByHandle.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     CreateFileW @ 0x1800347F0 (CreateFileW.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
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
