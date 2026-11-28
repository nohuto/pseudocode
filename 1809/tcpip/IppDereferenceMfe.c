/*
 * XREFs of IppDereferenceMfe @ 0x1C01916B4
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0064CA0 (IppMfeSetTimeOut.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0190E50 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C01914D8 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C019195C (IppForwardMulticastPackets.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0191CCC (IppGetAllMulticastForwardingParameters.c)
 *     IppRemoveMfeUnderLock @ 0x1C0192380 (IppRemoveMfeUnderLock.c)
 * Callees:
 *     IppCleanupMfe @ 0x1C0190D8C (IppCleanupMfe.c)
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
