/*
 * XREFs of sub_180456B5C @ 0x180456B5C
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800F6664 @ 0x1800F6664 (sub_1800F6664.c)
 *     sub_180456AAC @ 0x180456AAC (sub_180456AAC.c)
 */

__int64 __fastcall sub_180456B5C(int a1, int a2, _BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  sub_180456AAC(dword_1806DBC78, 1u, 3u);
  v6 = sub_1800F6664(a1, a2, 0, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !*a3 )
    {
      sub_180456AAC(dword_1806DBC78, 1u, 0);
      sub_180456AAC(dword_1806DBC78, 1u, 1u);
    }
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 308, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
    return v7;
  }
}
