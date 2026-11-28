/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x180013C64
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180013FE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

__int64 KernelBaseDllInitializeMemoryManager()
{
  __int64 result; // rax
  __int128 v1; // [rsp+20h] [rbp-28h]
  __int64 SystemInformation; // [rsp+50h] [rbp+8h] BYREF

  BaseHeap = NtCurrentPeb()->ProcessHeap;
  if ( !SystemRangeStart )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    SystemRangeStart = SystemInformation;
  }
  RtlInitializeHandleTable(0xFFFFu, 0x10u, &BaseHeapHandleTable);
  *(_QWORD *)&v1 = BaseHeap;
  result = SystemRangeStart;
  *((_QWORD *)&v1 + 1) = &BaseHeapHandleTable;
  qword_18026BC70 = SystemRangeStart;
  xmmword_18026BC60 = v1;
  return result;
}
