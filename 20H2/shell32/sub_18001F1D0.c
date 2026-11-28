/*
 * XREFs of sub_18001F1D0 @ 0x18001F1D0
 * Callers:
 *     sub_1804B8ED8 @ 0x1804B8ED8 (sub_1804B8ED8.c)
 * Callees:
 *     sub_18001F220 @ 0x18001F220 (sub_18001F220.c)
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 *     sub_18008A97C @ 0x18008A97C (sub_18008A97C.c)
 */

__int64 __fastcall sub_18001F1D0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !(unsigned int)sub_18001F220(a1, a3) )
    return 2147500037LL;
  sub_18008A7A4(*(unsigned int *)(a1 + 36));
  return sub_18008A97C(a3, &stru_1805F6608, a1 + 36);
}
