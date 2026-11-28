/*
 * XREFs of IPsecInitMasterHashTable @ 0x1C0248444
 * Callers:
 *     IPSecInitAllModules @ 0x1C023D220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     WfpHashtableCreateEx @ 0x1C014CD54 (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014D5F8 (WfpCreateFastRWLock.c)
 */

__int64 __fastcall IPsecInitMasterHashTable(_DWORD *a1)
{
  unsigned int v2; // edx
  ULONG v3; // ecx
  __int64 FastRWLock; // rbx

  v2 = 6;
  do
  {
    v3 = gIPsecNumHashEntryBits + 1;
    v2 >>= 1;
    ++gIPsecNumHashEntryBits;
    gIPsecHashEntryBitMask = (2 * gIPsecHashEntryBitMask) | 1;
  }
  while ( v2 );
  FastRWLock = WfpHashtableCreateEx(v3, &gIPsecMasterHashTable);
  if ( FastRWLock )
    goto LABEL_7;
  FastRWLock = WfpCreateFastRWLock(&gIPsecHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
LABEL_7:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitMasterHashTable");
    return FastRWLock;
  }
  *a1 = 1;
  return FastRWLock;
}
