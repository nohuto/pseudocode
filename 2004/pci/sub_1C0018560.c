/*
 * XREFs of sub_1C0018560 @ 0x1C0018560
 * Callers:
 *     sub_1C00193B0 @ 0x1C00193B0 (sub_1C00193B0.c)
 *     sub_1C0019410 @ 0x1C0019410 (sub_1C0019410.c)
 *     sub_1C0019A50 @ 0x1C0019A50 (sub_1C0019A50.c)
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1C0018560(__int64 a1, char a2)
{
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFDFFFuLL);
  ExInterlockedInsertTailList(
    (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1200LL),
    (PLIST_ENTRY)(a1 + 432),
    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1408LL), 0, 0);
}
