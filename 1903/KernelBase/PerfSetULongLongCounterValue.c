/*
 * XREFs of PerfSetULongLongCounterValue @ 0x180087480
 * Callers:
 *     <none>
 * Callees:
 *     PerfpGetBufferPointer @ 0x180085C90 (PerfpGetBufferPointer.c)
 *     PerfpRegisterEventProvider @ 0x180085D28 (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjzqq @ 0x1800EBABC (McTemplateU0qjzqq.c)
 */

ULONG __stdcall PerfSetULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  int v8; // edx
  int v9; // ecx
  ULONG BufferPointer; // ebx
  ULONGLONG *v12; // [rsp+50h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( Provider && Instance )
  {
    BufferPointer = PerfpGetBufferPointer(&v12, (__int64)Instance, CounterId);
    if ( !BufferPointer )
    {
      *v12 = Value;
      return 0;
    }
  }
  else
  {
    BufferPointer = 87;
  }
  if ( Instance )
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      McTemplateU0qjzqq(
        (_DWORD)Instance + Instance->InstanceNameOffset,
        v8,
        BufferPointer,
        (_DWORD)Instance,
        (__int64)Instance + Instance->InstanceNameOffset,
        Instance->InstanceId,
        CounterId);
  }
  else if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    McTemplateU0qjzqq(v9, v8, BufferPointer, (unsigned int)&PerfNullGuid, 0LL, 0, CounterId);
  }
  return BufferPointer;
}
