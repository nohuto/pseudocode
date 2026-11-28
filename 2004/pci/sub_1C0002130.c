/*
 * XREFs of sub_1C0002130 @ 0x1C0002130
 * Callers:
 *     sub_1C0001980 @ 0x1C0001980 (sub_1C0001980.c)
 *     sub_1C0002100 @ 0x1C0002100 (sub_1C0002100.c)
 *     sub_1C001B3CC @ 0x1C001B3CC (sub_1C001B3CC.c)
 *     sub_1C001B4B0 @ 0x1C001B4B0 (sub_1C001B4B0.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000A580 @ 0x1C000A580 (sub_1C000A580.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C0002130(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  result = *(unsigned int *)(a1 + 1424);
  if ( (result & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFFFEFFFuLL);
    }
    result = sub_1C000A580();
    if ( !(_BYTE)result )
    {
      sub_1C000AB60(a1, &v7, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
      if ( !a3 )
        v7 = v7 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      return sub_1C000A2E0(a1, &v7, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
    }
  }
  return result;
}
