/*
 * XREFs of sub_18039F6D4 @ 0x18039F6D4
 * Callers:
 *     sub_18039F598 @ 0x18039F598 (sub_18039F598.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802716BC @ 0x1802716BC (sub_1802716BC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18039F6D4(const WCHAR *a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v6; // rdi
  HANDLE FileW; // rax
  int v8; // ebx
  HANDLE v9; // rax
  HANDLE hObject; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-50h] BYREF

  *a3 = 0;
  v6 = -1LL;
  *a2 = -1LL;
  hObject = 0LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  v8 = sub_1802716BC((__int64)FileW, &hObject);
  if ( v8 == -2144272384 )
  {
    *a3 = 1;
    v8 = 0;
  }
  if ( v8 >= 0 )
  {
    memset(lpFileName, 0, sizeof(lpFileName));
    do
      ++v6;
    while ( a1[v6] );
    v8 = sub_180064BA0((__int64)lpFileName, (__int64)a1, v6 - 1);
    if ( v8 >= 0 )
    {
      v9 = CreateFileW(lpFileName[0], 0, 3u, 0LL, 3u, 0, 0LL);
      v8 = sub_1802716BC((__int64)v9, a2);
    }
    sub_1800B14A0((__int64)lpFileName);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v8;
}
