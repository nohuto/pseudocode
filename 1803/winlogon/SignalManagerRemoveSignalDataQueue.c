/*
 * XREFs of SignalManagerRemoveSignalDataQueue @ 0x140069378
 * Callers:
 *     SignalManagerClearSignal @ 0x140068C20 (SignalManagerClearSignal.c)
 *     SignalManagerDestroy @ 0x140068FF4 (SignalManagerDestroy.c)
 *     SignalManagerResetSignal @ 0x1400693E0 (SignalManagerResetSignal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SignalManagerRemoveSignalDataQueue(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // r8

  v3 = 3LL * a2;
  for ( result = *(_QWORD *)(a1 + 64); *(_QWORD *)(result + 8 * v3 + 16); result = *(_QWORD *)(a1 + 64) )
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = *(_QWORD **)(v5 + 8 * v3 + 16);
    *(_QWORD *)(v5 + 8 * v3 + 16) = v6[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  *(_QWORD *)(result + 8 * v3) = 0LL;
  *(_QWORD *)(result + 8 * v3 + 8) = 0LL;
  *(_QWORD *)(result + 8 * v3 + 16) = 0LL;
  return result;
}
