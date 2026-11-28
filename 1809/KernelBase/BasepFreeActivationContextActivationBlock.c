/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800D27A8
 * Callers:
 *     WriteFileEx @ 0x180071440 (WriteFileEx.c)
 *     ReadFileEx @ 0x180071530 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x180079300 (ReadDirectoryChangesExW.c)
 *     BasepIoCompletion @ 0x1800FABE0 (BasepIoCompletion.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeActivationContextActivationBlock(_QWORD *P)
{
  void *v2; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = (void *)P[3];
    if ( v2 )
    {
      RtlReleaseActivationContext(v2);
      P[3] = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
