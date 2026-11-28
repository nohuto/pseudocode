/*
 * XREFs of sub_18000C910 @ 0x18000C910
 * Callers:
 *     sub_18000C8C0 @ 0x18000C8C0 (sub_18000C8C0.c)
 *     sub_1802CEEF0 @ 0x1802CEEF0 (sub_1802CEEF0.c)
 *     sub_1802CF010 @ 0x1802CF010 (sub_1802CF010.c)
 *     sub_1802CF050 @ 0x1802CF050 (sub_1802CF050.c)
 *     sub_1802CF920 @ 0x1802CF920 (sub_1802CF920.c)
 *     sub_1802CFB40 @ 0x1802CFB40 (sub_1802CFB40.c)
 *     sub_1802D0270 @ 0x1802D0270 (sub_1802D0270.c)
 *     sub_1802D02B0 @ 0x1802D02B0 (sub_1802D02B0.c)
 *     sub_1802D0310 @ 0x1802D0310 (sub_1802D0310.c)
 * Callees:
 *     sub_18000CB60 @ 0x18000CB60 (sub_18000CB60.c)
 */

__int64 __fastcall sub_18000C910(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 && (unsigned int)sub_18000CB60(v2) )
    return 2147500036LL;
  else
    return sub_18000CA50(a1, 0LL);
}
