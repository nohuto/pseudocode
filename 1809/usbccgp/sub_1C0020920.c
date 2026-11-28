/*
 * XREFs of sub_1C0020920 @ 0x1C0020920
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C0004060 @ 0x1C0004060 (sub_1C0004060.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 */

BOOLEAN __fastcall sub_1C0020920(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned int *)(a1 + 864);
  if ( a2 )
    v4 = -1LL;
  else
    v4 = -10000 * v2;
  sub_1C00055E0(*(_QWORD *)(a1 + 1368), 4, 7, 53, (__int64)&unk_1C0015288);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}
