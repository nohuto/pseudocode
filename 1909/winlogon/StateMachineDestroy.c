/*
 * XREFs of StateMachineDestroy @ 0x14002CB5C
 * Callers:
 *     ?WlStateMachineCleanUp@@YAXXZ @ 0x14002CB34 (-WlStateMachineCleanUp@@YAXXZ.c)
 *     StateMachineCreate @ 0x14002CD04 (StateMachineCreate.c)
 * Callees:
 *     SignalManagerDestroy @ 0x14002CBD0 (SignalManagerDestroy.c)
 */

BOOL __fastcall StateMachineDestroy(LPVOID *a1)
{
  _QWORD *v1; // rbx
  void *v3; // r8
  BOOL result; // eax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (void *)v1[6];
    if ( v3 )
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, v3);
      v1[6] = 0LL;
    }
    SignalManagerDestroy(v1);
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
