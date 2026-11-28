/*
 * XREFs of sub_1803493E0 @ 0x1803493E0
 * Callers:
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_18034A610 @ 0x18034A610 (sub_18034A610.c)
 */

__int64 __fastcall sub_1803493E0(__int64 a1, __int64 a2, int a3, int a4)
{
  int v7; // esi
  int v8; // eax
  bool v9; // zf
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v7 = sub_180349910(a1, a2);
  if ( v7 >= 0 )
  {
    v7 = sub_18034A610(a1, a3, a4, (unsigned int)&v11, a1 + 200);
    if ( !*(_DWORD *)(a1 + 200) || (v8 = 1, v7 != 1) )
      v8 = 0;
    v9 = *(_DWORD *)(a1 + 200) == 0;
    *(_DWORD *)(a1 + 204) = v8;
    if ( !v9 && !v7 && v11 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 24));
      *(_QWORD *)(a1 + 24) = v11;
    }
  }
  return (unsigned int)v7;
}
