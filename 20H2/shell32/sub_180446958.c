/*
 * XREFs of sub_180446958 @ 0x180446958
 * Callers:
 *     sub_1804486D0 @ 0x1804486D0 (sub_1804486D0.c)
 * Callees:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180446958(__int64 a1, DWORD a2, __int64 a3)
{
  unsigned int v3; // ebx
  WCHAR *v6; // rcx
  const WCHAR *v7; // rax
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  lpFileName = 0LL;
  v6 = 0LL;
  if ( !a3 || (sub_180002F2C(a3, &lpFileName), v6 = (WCHAR *)lpFileName, (v7 = lpFileName) == 0LL) )
    v7 = *(const WCHAR **)(a1 + 184);
  if ( v7 )
  {
    FileW = CreateFileW(v7, a2, 7u, 0LL, 3u, 0xA200000u, 0LL);
    if ( FileW == (HANDLE)-1LL )
      v3 = 1;
    else
      CloseHandle(FileW);
    v6 = (WCHAR *)lpFileName;
  }
  CoTaskMemFree(v6);
  return v3;
}
