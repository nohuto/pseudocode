/*
 * XREFs of FlpEtEndpointDeleteNotification @ 0x1C0198C30
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C0198BB4 (FlpEtDereferenceEndpoint.c)
 */

void __fastcall FlpEtEndpointDeleteNotification(volatile signed __int32 *a1)
{
  KIRQL v2; // al
  __int64 v3; // rcx
  volatile signed __int32 **v4; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( (a1[8] & 1) == 0 )
  {
    v3 = *(_QWORD *)a1;
    if ( *(volatile signed __int32 **)(*(_QWORD *)a1 + 8LL) != a1
      || (v4 = (volatile signed __int32 **)*((_QWORD *)a1 + 1), *v4 != a1) )
    {
      __fastfail(3u);
    }
    *v4 = (volatile signed __int32 *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    _InterlockedDecrement(a1 + 8);
  }
  KeReleaseSpinLock(TeredoFilterSet, v2);
  FlpEtDereferenceEndpoint(a1);
}
