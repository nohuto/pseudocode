/*
 * XREFs of sub_180107480 @ 0x180107480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18010752C @ 0x18010752C (sub_18010752C.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 */

__int64 __fastcall sub_180107480(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  int v7; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 1440;
  sub_1800B14A0(a1 + 1440);
  if ( a2 )
  {
    v5 = sub_180064BA0(v2, a2, 0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_18006CA9C((int)retaddr, 720, (int)"shell\\shell32\\autocomp.cpp", v5);
      return v6;
    }
    v7 = sub_18010CFD4(v2, L"::ComboBox");
    if ( v7 >= 0 )
      goto LABEL_4;
    v9 = 721;
  }
  else
  {
    v7 = sub_180064BA0(v2, (__int64)L"AddressComposited::ComboBox", 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
LABEL_4:
      v7 = sub_18010752C(a1 - 8);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 1385) = 1;
        return 0LL;
      }
      v9 = 727;
      goto LABEL_11;
    }
    v9 = 725;
  }
LABEL_11:
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\autocomp.cpp", v7);
  return (unsigned int)v7;
}
