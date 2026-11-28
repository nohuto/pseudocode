/*
 * XREFs of IppDereferenceMfe @ 0x1C0175340
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C0031A44 (IppMfeSetTimeOut.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0175154 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C01755EC (IppForwardMulticastPackets.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0175970 (IppGetAllMulticastForwardingParameters.c)
 *     IppRemoveMfeUnderLock @ 0x1C01761F0 (IppRemoveMfeUnderLock.c)
 * Callees:
 *     IppCleanupMfe @ 0x1C017495C (IppCleanupMfe.c)
 */

__int64 __fastcall IppDereferenceMfe(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( *(int *)(a1 + 16) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupMfe((_QWORD *)a1);
  return v1;
}
