/*
 * XREFs of _ExtractVersionResource16W @ 0x1800BED0C
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800169B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016BF0 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     CreateFileW @ 0x180029CC0 (CreateFileW.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800BED8C (_ExtractVersionResource16WByHandle.c)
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
