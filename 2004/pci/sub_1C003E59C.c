/*
 * XREFs of sub_1C003E59C @ 0x1C003E59C
 * Callers:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 * Callees:
 *     sub_1C005E33C @ 0x1C005E33C (sub_1C005E33C.c)
 */

__int64 __fastcall sub_1C003E59C(__int64 a1)
{
  __int64 v2; // rdx

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( ((*(_DWORD *)v2 - 4) & 0xFFFFFFFD) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1772));
      *(_DWORD *)(a1 + 96) &= ~2u;
      sub_1C005E33C(v2);
    }
  }
  return 0LL;
}
