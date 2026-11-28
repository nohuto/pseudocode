/*
 * XREFs of IppLoopbackUpdateECs @ 0x1C00C4258
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C00C3FD4 (IppInitializeProtocolSettings.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00C45A4 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppLbAllocateWorkItems @ 0x1C00C4308 (IppLbAllocateWorkItems.c)
 *     IppLbAllocateECs @ 0x1C00C43F8 (IppLbAllocateECs.c)
 */

__int64 __fastcall IppLoopbackUpdateECs(__int64 a1, int a2, unsigned __int8 a3)
{
  struct _KMUTANT *v3; // r14
  int ECs; // ebx
  ULONG MaximumProcessorCount; // eax

  v3 = (struct _KMUTANT *)(a1 + 20264);
  KeWaitForSingleObject((PVOID)(a1 + 20264), Executive, 0, 0, 0LL);
  if ( !a2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    ECs = IppLbAllocateECs(a1, MaximumProcessorCount);
    if ( ECs < 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  ECs = IppLbAllocateECs(a1, a3);
  if ( ECs >= 0 )
  {
    IppLbAllocateWorkItems(a1, a3);
    *(_BYTE *)(a1 + 19720) = a3;
LABEL_4:
    *(_DWORD *)(a1 + 19724) = a2;
    ECs = 0;
  }
LABEL_5:
  KeReleaseMutex(v3, 0);
  return (unsigned int)ECs;
}
