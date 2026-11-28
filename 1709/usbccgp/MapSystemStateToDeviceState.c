/*
 * XREFs of MapSystemStateToDeviceState @ 0x1C0002C14
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002C70 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0002D40 (CompletionFdoSystemSetPower.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapSystemStateToDeviceState(__int64 a1, int a2)
{
  KSPIN_LOCK *v2; // rsi
  __int64 v3; // rbx
  KIRQL v5; // al
  unsigned int v6; // ebx
  __int64 v8; // rdx

  v2 = (KSPIN_LOCK *)(a1 + 400);
  v3 = a2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 400));
  if ( !*(_BYTE *)(a1 + 440) || (unsigned int)v3 > 6 || (v8 = v3, v6 = 3, *(int *)(a1 + 4 * v8 + 152) > 3) )
    v6 = 4;
  KeReleaseSpinLock(v2, v5);
  return v6;
}
