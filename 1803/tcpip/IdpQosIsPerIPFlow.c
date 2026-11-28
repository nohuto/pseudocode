/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C02311DC
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C017A778 (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}
