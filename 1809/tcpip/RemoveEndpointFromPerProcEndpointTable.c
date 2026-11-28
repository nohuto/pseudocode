/*
 * XREFs of RemoveEndpointFromPerProcEndpointTable @ 0x1C009EBD8
 * Callers:
 *     ReplaceEndpointInAssignment @ 0x1C01BC780 (ReplaceEndpointInAssignment.c)
 * Callees:
 *     <none>
 */

char __fastcall RemoveEndpointFromPerProcEndpointTable(int *a1, __int64 a2)
{
  int v2; // eax
  unsigned __int64 v3; // rdx

  v2 = *a1;
  if ( (*a1 & 8) != 0 )
  {
    v3 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *(_BYTE *)(v3 + 36) )
    {
      *(_BYTE *)(v3 + 36) = 0;
      LOBYTE(v2) = RtlRemoveEntryHashTable(
                     *((PRTL_DYNAMIC_HASH_TABLE *)a1 + 2),
                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v3 + 8),
                     0LL);
    }
  }
  return v2;
}
