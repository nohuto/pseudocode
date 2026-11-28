/*
 * XREFs of IPsecInitMasterHashTable @ 0x1C0235A90
 * Callers:
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpHashtableCreateEx @ 0x1C00BB5F4 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C00BB630 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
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
    goto LABEL_8;
  FastRWLock = WfpCreateFastRWLock(&gIPsecHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
LABEL_8:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitMasterHashTable");
    return FastRWLock;
  }
  *a1 = 1;
  return FastRWLock;
}
