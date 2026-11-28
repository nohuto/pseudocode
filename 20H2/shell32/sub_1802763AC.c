/*
 * XREFs of sub_1802763AC @ 0x1802763AC
 * Callers:
 *     sub_180376FA8 @ 0x180376FA8 (sub_180376FA8.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_18038F368 @ 0x18038F368 (sub_18038F368.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802716BC @ 0x1802716BC (sub_1802716BC.c)
 *     sub_180275D0C @ 0x180275D0C (sub_180275D0C.c)
 */

bool __fastcall sub_1802763AC(const WCHAR *a1, int a2, _QWORD *a3)
{
  HANDLE FileW; // rax
  int v5; // ebx
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v8[3]; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF
  int v11; // [rsp+A8h] [rbp+28h] BYREF

  v11 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  v9 = 0;
  v8[0] = &v10;
  v8[1] = &v11;
  v8[2] = &v9;
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  v5 = sub_1802716BC((__int64)FileW, &hObject);
  if ( v5 >= 0 )
  {
    v5 = sub_180275D0C(hObject, (__int64)v8);
    CloseHandle(hObject);
  }
  if ( v5 >= 0 )
  {
    v5 = v9;
    if ( v9 >= 0 )
      *a3 = v10;
  }
  return v5 >= 0;
}
