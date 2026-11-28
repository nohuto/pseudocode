/*
 * XREFs of sub_180443C74 @ 0x180443C74
 * Callers:
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 *     sub_18049A130 @ 0x18049A130 (sub_18049A130.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802716BC @ 0x1802716BC (sub_1802716BC.c)
 *     sub_18043FEDC @ 0x18043FEDC (sub_18043FEDC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180443C74(const WCHAR *a1, __int64 a2, char a3, int a4)
{
  HANDLE FileW; // rax
  __int64 v7; // rcx
  int v8; // ebp
  char *v9; // rdi
  __int64 v10; // rsi
  unsigned int v11; // esi
  _DWORD *v12; // rbx
  HANDLE hObject; // [rsp+48h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-48h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, (a3 & 2 | 0x20u) << 20, 0LL);
  v8 = sub_1802716BC((__int64)FileW, &hObject);
  v9 = (char *)hObject;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a2 + 2 * v10) );
    v11 = v10 + 1;
    pv = 0LL;
    v8 = sub_1800A6F0C(v7, 1, 2 * v11 + 24, &pv);
    v12 = pv;
    if ( v8 >= 0 )
    {
      *(_BYTE *)pv = a3 & 1;
      v12[4] = 2 * v11;
      v8 = sub_180055790((_WORD *)v12 + 10, v11, a2);
      if ( v8 >= 0 )
        v8 = sub_18043FEDC(v9, v12, 2 * v11 + 24, a4);
    }
    CoTaskMemFree(v12);
  }
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  return (unsigned int)v8;
}
