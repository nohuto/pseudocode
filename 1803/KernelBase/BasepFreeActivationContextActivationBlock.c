/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800BB24C
 * Callers:
 *     WriteFileEx @ 0x180066430 (WriteFileEx.c)
 *     ReadFileEx @ 0x180066520 (ReadFileEx.c)
 *     ReadDirectoryChangesExW @ 0x18006A090 (ReadDirectoryChangesExW.c)
 *     BasepIoCompletion @ 0x1800E4090 (BasepIoCompletion.c)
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
