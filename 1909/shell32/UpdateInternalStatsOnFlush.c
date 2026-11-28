/*
 * XREFs of UpdateInternalStatsOnFlush @ 0x18002D700
 * Callers:
 *     LookUpTableFlushPartial @ 0x180010278 (LookUpTableFlushPartial.c)
 *     LookUpTableFlushComplete @ 0x18002D114 (LookUpTableFlushComplete.c)
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x18003C2E0 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIP.c)
 * Callees:
 *     <none>
 */

void __fastcall UpdateInternalStatsOnFlush(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 280);
    if ( *(_DWORD *)(a1 + 296) > a2 || !v2 )
      *(_DWORD *)(a1 + 296) = a2;
    if ( *(_DWORD *)(a1 + 292) < a2 )
      *(_DWORD *)(a1 + 292) = a2;
    *(_QWORD *)(a1 + 280) = v2 + 1;
    *(_QWORD *)(a1 + 272) += a2;
  }
}
