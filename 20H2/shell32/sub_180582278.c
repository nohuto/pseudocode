/*
 * XREFs of sub_180582278 @ 0x180582278
 * Callers:
 *     sub_180582104 @ 0x180582104 (sub_180582104.c)
 * Callees:
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18058116C @ 0x18058116C (sub_18058116C.c)
 *     sub_180581220 @ 0x180581220 (sub_180581220.c)
 */

__int64 __fastcall sub_180582278(__int64 a1, int a2)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // edx
  __int64 v7; // r8
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 233) )
    return 1LL;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      sub_18002E0B0();
      v5 = sub_18058116C(&dword_1806D7370, *(unsigned int *)(a1 + 196), v7, 0, *(const WCHAR **)(a1 + 152));
      if ( v5 < 0 )
      {
        v6 = 614;
        goto LABEL_12;
      }
    }
    else if ( (unsigned int)(a2 - 3) <= 2 )
    {
      sub_18002E0B0();
      v5 = sub_18058116C(&dword_1806D7370, *(unsigned int *)(a1 + 196), v4, 1, *(const WCHAR **)(a1 + 152));
      if ( v5 < 0 )
      {
        v6 = 611;
LABEL_12:
        sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\banners\\datamodel.cpp", v5);
        return (unsigned int)v5;
      }
    }
  }
  else
  {
    sub_18002E0B0();
    v5 = sub_180581220(
           (__int64)&dword_1806D7370,
           *(_DWORD *)(a1 + 196),
           *(_QWORD *)(a1 + 32),
           *(const WCHAR **)(a1 + 152));
    if ( v5 < 0 )
    {
      v6 = 606;
      goto LABEL_12;
    }
  }
  return 0LL;
}
