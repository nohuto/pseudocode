/*
 * XREFs of QueryIdleProcessorCycleTimeEx @ 0x18010B050
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryIdleProcessorCycleTimeEx(USHORT Group, PULONG BufferLength, PULONG64 ProcessorIdleCycleTime)
{
  int v4; // eax
  BOOL v5; // ebx
  USHORT InputBuffer; // [rsp+40h] [rbp+8h] BYREF

  InputBuffer = Group;
  v4 = NtQuerySystemInformationEx(
         SystemProcessorIdleCycleTimeInformation,
         &InputBuffer,
         2u,
         ProcessorIdleCycleTime,
         *BufferLength,
         BufferLength);
  v5 = 0;
  if ( v4 >= 0 || !ProcessorIdleCycleTime )
    return 1;
  BaseSetLastNTError(v4);
  return v5;
}
