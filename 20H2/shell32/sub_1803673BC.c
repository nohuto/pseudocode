/*
 * XREFs of sub_1803673BC @ 0x1803673BC
 * Callers:
 *     sub_180367270 @ 0x180367270 (sub_180367270.c)
 *     sub_1804A9F50 @ 0x1804A9F50 (sub_1804A9F50.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_1802F4708 @ 0x1802F4708 (sub_1802F4708.c)
 *     sub_18050F004 @ 0x18050F004 (sub_18050F004.c)
 */

__int64 __fastcall sub_1803673BC(unsigned int a1, __int64 a2, __int64 a3, _WORD *a4, _WORD *a5)
{
  _WORD *v5; // r11
  unsigned int v8; // r10d
  int v9; // eax
  __int64 v10; // r11
  _WORD *v11; // rcx
  _WORD *v13; // r9

  v5 = a4;
  v8 = a1;
  if ( (a3 & 0x10000000) != 0 )
  {
    if ( !a1 )
    {
      v9 = sub_18001B7D8(a4);
      v11 = a5;
      if ( !v9 || !(unsigned int)sub_18001B7D8(a5) )
        return (unsigned int)sub_18050F004(a2, v10, v11, a3);
    }
  }
  else
  {
    v13 = a5;
    if ( a1 || !(unsigned int)sub_18001B7D8(v5) || !(unsigned int)sub_18001B7D8(v13) )
      return (unsigned int)sub_1802F4708(a2, a3, v5, v13);
  }
  return v8;
}
