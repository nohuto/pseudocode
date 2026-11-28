/*
 * XREFs of QueueUserWorkItem @ 0x180075B40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueueUserWorkItem(LPTHREAD_START_ROUTINE Function, PVOID Context, ULONG Flags)
{
  int v3; // eax

  v3 = RtlQueueWorkItem((WORKERCALLBACKFUNC)Function, Context, Flags);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
