/*
 * XREFs of KernelBaseDllInitializeMemoryManager @ 0x180007EFC
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800080CC (_KernelBaseBaseDllInitialize.c)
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
  qword_18023DE90 = SystemRangeStart;
  xmmword_18023DE80 = v1;
  return result;
}
