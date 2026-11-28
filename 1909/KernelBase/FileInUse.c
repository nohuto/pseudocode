/*
 * XREFs of FileInUse @ 0x1800B7688
 * Callers:
 *     VerFindFileW @ 0x1800B7920 (VerFindFileW.c)
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 */

__int64 __fastcall FileInUse(const WCHAR *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rax

  v1 = 0;
  FileW = CreateFileW(a1, 0xC0000000, 0, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    return GetLastError() == 32;
  else
    CloseHandle(FileW);
  return v1;
}
