/*
 * XREFs of AleInitMasterHashTable @ 0x1C0126F18
 * Callers:
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C014380C (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014405C (WfpCreateFastRWLock.c)
 */

__int64 AleInitMasterHashTable()
{
  unsigned int v0; // eax
  ULONG v1; // ecx
  __int64 FastRWLock; // rbx

  v0 = 6;
  do
  {
    v1 = gAleNumHashEntryBits + 1;
    v0 >>= 1;
    ++gAleNumHashEntryBits;
  }
  while ( v0 );
  FastRWLock = WfpHashtableCreateEx(v1);
  if ( FastRWLock )
    goto LABEL_6;
  FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gAleMasterHashTable);
LABEL_6:
    WfpReportError(FastRWLock, (int)"AleInitMasterHashTable");
  }
  return FastRWLock;
}
