/*
 * XREFs of sub_18049EE20 @ 0x18049EE20
 * Callers:
 *     sub_18049BEF0 @ 0x18049BEF0 (sub_18049BEF0.c)
 * Callees:
 *     sub_180020F24 @ 0x180020F24 (sub_180020F24.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1802A7FE8 @ 0x1802A7FE8 (sub_1802A7FE8.c)
 */

__int64 __fastcall sub_18049EE20(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v13; // edi

  v13 = sub_180064BA0(a1 + 136, a6, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v13 >= 0 )
  {
    v13 = sub_180064BA0(a1 + 160, a7, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v13 >= 0 )
    {
      v13 = sub_180064BA0(a1 + 112, a8, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v13 >= 0 )
      {
        *(_DWORD *)(a1 + 236) = a9;
        *(_DWORD *)(a1 + 244) = a5;
        *(_BYTE *)(a1 + 240) = a2;
        sub_1802A7FE8((__int64 *)(a1 + 256), a3);
        sub_180020F24((__int64 *)(a1 + 248), a4);
      }
    }
  }
  return (unsigned int)v13;
}
