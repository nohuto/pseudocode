/*
 * XREFs of InitializeAssignmentPerProcEndpointTable @ 0x1C01A6860
 * Callers:
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C01A6A84 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

char __fastcall InitializeAssignmentPerProcEndpointTable(_DWORD *a1)
{
  int v1; // eax
  PRTL_DYNAMIC_HASH_TABLE *v2; // rcx

  v1 = *a1;
  if ( (*a1 & 8) != 0 )
  {
    v2 = (PRTL_DYNAMIC_HASH_TABLE *)(a1 + 4);
    if ( !*v2 )
      LOBYTE(v1) = RtlCreateHashTable(v2, 0, 0);
  }
  return v1;
}
