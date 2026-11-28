/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800D1748
 * Callers:
 *     WriteFileEx @ 0x180070380 (WriteFileEx.c)
 *     ReadFileEx @ 0x180070470 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x180078F90 (ReadDirectoryChangesExW.c)
 *     BasepIoCompletion @ 0x1800F88F0 (BasepIoCompletion.c)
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
