/*
 * XREFs of sub_180524260 @ 0x180524260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0D9C @ 0x1800A0D9C (sub_1800A0D9C.c)
 *     sub_180523FC4 @ 0x180523FC4 (sub_180523FC4.c)
 *     sub_1805244EC @ 0x1805244EC (sub_1805244EC.c)
 */

void __fastcall sub_180524260(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  if ( *(_BYTE *)(a2 + 356) )
  {
    *(_BYTE *)(a2 + 356) = 0;
    sub_1800A0D9C(a2);
  }
  else
  {
    sub_1805244EC(a2);
  }
  if ( *(_DWORD *)(a2 + 256) )
    sub_180523FC4(*(_TP_TIMER **)(a2 + 344), *(_DWORD *)(a2 + 352));
}
