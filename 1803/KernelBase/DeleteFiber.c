/*
 * XREFs of DeleteFiber @ 0x180065980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DeleteFiber(LPVOID lpFiber)
{
  struct _TEB *v2; // rcx
  void *v3; // rdi

  v2 = NtCurrentTeb();
  if ( (v2->SameTebFlags & 4) != 0 && v2->NtTib.FiberData == lpFiber )
  {
    RtlExitUserThread(1);
    JUMPOUT(0x18009BD32LL);
  }
  RtlFreeUserStack(*((PVOID *)lpFiber + 4));
  v3 = (void *)*((_QWORD *)lpFiber + 162);
  if ( v3 )
  {
    RtlProcessFlsData(v3);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  RtlFreeActivationContextStack(*((PACTIVATION_CONTEXT_STACK *)lpFiber + 161));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFiber);
}
