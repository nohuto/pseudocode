/*
 * XREFs of sub_1C001A798 @ 0x1C001A798
 * Callers:
 *     sub_1C001CBF0 @ 0x1C001CBF0 (sub_1C001CBF0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001A798(__int64 a1)
{
  _m_prefetchw((const void *)(a1 + 304));
  if ( _InterlockedOr((volatile signed __int32 *)(a1 + 304), 1u) == 4 )
  {
    IoCancelIrp(*(PIRP *)(a1 + 296));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 304), 4, 5) == 7 )
      IofCompleteRequest(*(PIRP *)(a1 + 296), 0);
  }
}
