/*
 * XREFs of sub_18038A7B4 @ 0x18038A7B4
 * Callers:
 *     sub_180388A10 @ 0x180388A10 (sub_180388A10.c)
 * Callees:
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038A118 @ 0x18038A118 (sub_18038A118.c)
 *     sub_18038A874 @ 0x18038A874 (sub_18038A874.c)
 */

__int64 __fastcall sub_18038A7B4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-248h] BYREF
  OLECHAR v11[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = sub_18038A874(a2);
  v6 = v5 + 14;
  v7 = -v5;
  if ( (v6 & -(__int64)(v7 != 0)) != 0 )
  {
    v8 = sub_18038A118(a1, (v6 & -(__int64)(v7 != 0)) + 16, pv);
    if ( v8 >= 0 )
    {
      v8 = SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)pv[0], 0LL, v11, 0x104u);
      CoTaskMemFree(pv[0]);
      if ( v8 >= 0 )
        return (unsigned int)sub_1800E39B4(v11, a3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
