/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800FAC88
 * Callers:
 *     WriteFileEx @ 0x1800789B0 (WriteFileEx.c)
 *     ReadFileEx @ 0x180078AA0 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x18007FB10 (ReadDirectoryChangesExW.c)
 *     BasepIoCompletion @ 0x1801251C0 (BasepIoCompletion.c)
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
