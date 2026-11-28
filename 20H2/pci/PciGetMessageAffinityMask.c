/*
 * XREFs of PciGetMessageAffinityMask @ 0x1C0067884
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004C1AC (PciGetMessagePolicy.c)
 * Callees:
 *     PciGetNumaInformation @ 0x1C004FE1C (PciGetNumaInformation.c)
 *     PciFreeNumaInformation @ 0x1C0066E74 (PciFreeNumaInformation.c)
 */

__int64 __fastcall PciGetMessageAffinityMask(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        _WORD *a7,
        _QWORD *a8)
{
  ULONG ActiveProcessorCount; // ebx
  int NumaInformation; // ebx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int v15; // eax
  _QWORD *v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r9
  char v19; // cl
  __int64 v20; // rdx
  ULONGLONG v21; // rcx
  __int64 v22; // rdx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciNumaInformationLock, Executive, 0, 0, 0LL);
  if ( ActiveProcessorCount == PciProcessorCount
    || (PciFreeNumaInformation(), NumaInformation = PciGetNumaInformation(), NumaInformation >= 0) )
  {
    v13 = 1;
    if ( a4 )
      v13 = a4;
    if ( !a1 )
      *a6 = PciRoundRobinIndex;
    HIDWORD(v14) = 0;
    v15 = (unsigned __int8)*a6 + (a1 - a2) / v13;
    if ( a5 )
      LODWORD(v14) = v15 % (unsigned int)PciNumaNodeCount;
    else
      LODWORD(v14) = v15 % PciGroupZeroNumaNodeCount;
    v16 = PciNumaNodesProcessorMask;
    v17 = (unsigned int)v14;
    v18 = 2LL * (unsigned int)v14;
    v19 = *((_BYTE *)PciRoundRobinCurrentProcessor + v14);
    *a7 = *((_WORD *)PciNumaNodesProcessorMask + 8 * (unsigned int)v14 + 4);
    v20 = 1LL << v19;
    *a8 = 1LL << v19;
    v21 = v16[v18];
    v22 = v21 & ~(2 * v20 - 1);
    if ( v22 )
      v21 = v22;
    *((_BYTE *)PciRoundRobinCurrentProcessor + v17) = RtlFindLeastSignificantBit(v21);
    if ( (unsigned __int8)++PciRoundRobinIndex == (_DWORD)PciNumaNodeCount )
      PciRoundRobinIndex = 0;
    NumaInformation = 0;
  }
  KeSetEvent(&PciNumaInformationLock, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)NumaInformation;
}
