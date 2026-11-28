/*
 * XREFs of FileInUse @ 0x1800B94A8
 * Callers:
 *     VerFindFileW @ 0x1800B9740 (VerFindFileW.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateFileW @ 0x18002B230 (CreateFileW.c)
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
