/*
 * XREFs of sub_1800BA530 @ 0x1800BA530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BA5CC @ 0x1800BA5CC (sub_1800BA5CC.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800BA530(__int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  int v9; // ebp
  _DWORD *v10; // rax
  int v11; // edi
  unsigned int i; // ebx
  __int64 v14; // rcx
  HWND hWnd; // [rsp+20h] [rbp-68h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-60h] BYREF
  int v17; // [rsp+30h] [rbp-58h]
  int v18; // [rsp+34h] [rbp-54h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+40h] [rbp-48h]
  __int128 v21; // [rsp+48h] [rbp-40h]

  v9 = sub_1800BA5CC(&hWnd);
  if ( v9 >= 0 )
  {
    v18 = 0;
    v10 = *(_DWORD **)(a1 + 16);
    lParam = (LPARAM)a2;
    v17 = a3;
    v19 = a4;
    v20 = a5;
    v21 = 0LL;
    v11 = v10 ? *v10 : 0;
    for ( i = 0; (int)i < v11; ++i )
    {
      v14 = *(_QWORD *)(a1 + 16);
      hWnd = 0LL;
      if ( (unsigned int)sub_1800BB730(v14, i, &hWnd) && hWnd != a2 )
        SendMessageW(hWnd, dword_1806D74E8, 0LL, (LPARAM)&lParam);
    }
  }
  return (unsigned int)v9;
}
