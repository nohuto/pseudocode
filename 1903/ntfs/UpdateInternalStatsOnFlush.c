/*
 * XREFs of UpdateInternalStatsOnFlush @ 0x1C014CC48
 * Callers:
 *     LookUpTableFlushPartial @ 0x1C014CB2C (LookUpTableFlushPartial.c)
 *     LookUpTableFlushComplete @ 0x1C02670E4 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall UpdateInternalStatsOnFlush(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 296);
    if ( *(_DWORD *)(a1 + 312) > a2 || !v2 )
      *(_DWORD *)(a1 + 312) = a2;
    if ( *(_DWORD *)(a1 + 308) < a2 )
      *(_DWORD *)(a1 + 308) = a2;
    *(_QWORD *)(a1 + 296) = v2 + 1;
    *(_QWORD *)(a1 + 288) += a2;
  }
}
