/*
 * XREFs of FileInUse @ 0x1800BF798
 * Callers:
 *     VerFindFileW @ 0x1800BFA30 (VerFindFileW.c)
 * Callees:
 *     CreateFileW @ 0x180029CC0 (CreateFileW.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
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
