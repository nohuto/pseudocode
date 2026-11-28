/*
 * XREFs of sub_18053B718 @ 0x18053B718
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_1800B15E0 @ 0x1800B15E0 (sub_1800B15E0.c)
 *     sub_180539A80 @ 0x180539A80 (sub_180539A80.c)
 *     sub_180539C94 @ 0x180539C94 (sub_180539C94.c)
 *     sub_18053AD80 @ 0x18053AD80 (sub_18053AD80.c)
 *     sub_18053C018 @ 0x18053C018 (sub_18053C018.c)
 *     sub_18053C4EC @ 0x18053C4EC (sub_18053C4EC.c)
 *     sub_1805485D8 @ 0x1805485D8 (sub_1805485D8.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 * Callees:
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_18053CC14 @ 0x18053CC14 (sub_18053CC14.c)
 */

__int64 __fastcall sub_18053B718(__int64 a1, unsigned int a2)
{
  if ( (*(_DWORD *)(a1 + 336) & 0x200) != 0 )
    sub_18053CC14(a1, 0LL, 0LL, 1LL);
  else
    sub_18053A738(*(IUnknown **)(a1 + 8), a2);
  return sub_18053C748(a1, 2LL);
}
