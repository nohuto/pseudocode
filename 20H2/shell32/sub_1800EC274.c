/*
 * XREFs of sub_1800EC274 @ 0x1800EC274
 * Callers:
 *     sub_1800EBDC0 @ 0x1800EBDC0 (sub_1800EBDC0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009E0A4 @ 0x18009E0A4 (sub_18009E0A4.c)
 */

__int64 __fastcall sub_1800EC274(__int64 a1)
{
  int v2; // edi
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(*(_QWORD *)a1 + 1393LL) )
    return 0LL;
  v2 = sub_18009E0A4((_QWORD *)(*(_QWORD *)a1 + 1416LL), *(_QWORD *)(*(_QWORD *)a1 + 1288LL), 1);
  if ( v2 < 0 )
  {
    v4 = 4012;
  }
  else
  {
    v2 = sub_18009E0A4((_QWORD *)(*(_QWORD *)a1 + 1416LL), *(_QWORD *)(*(_QWORD *)a1 + 1296LL), 1);
    if ( v2 < 0 )
    {
      v4 = 4013;
    }
    else
    {
      v2 = sub_18009E0A4((_QWORD *)(*(_QWORD *)a1 + 1416LL), *(_QWORD *)(*(_QWORD *)a1 + 1304LL), 1);
      if ( v2 >= 0 )
      {
        SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
        SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
        return 0LL;
      }
      v4 = 4014;
    }
  }
  sub_18006CA9C((int)retaddr, v4, (int)"shell\\shell32\\autocomp.cpp", v2);
  return (unsigned int)v2;
}
