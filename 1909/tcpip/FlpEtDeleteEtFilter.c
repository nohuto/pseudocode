/*
 * XREFs of FlpEtDeleteEtFilter @ 0x1C009ACE8
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C009AAB0 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x1C01B6210 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtDereferenceEndpoint @ 0x1C01B62A4 (FlpEtDereferenceEndpoint.c)
 */

void __fastcall FlpEtDeleteEtFilter(char *P)
{
  KIRQL v2; // r10
  char *v3; // r9
  _QWORD *v4; // rbx
  _QWORD *v5; // r8
  volatile signed __int32 *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-10h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  v3 = P + 24;
  v12[1] = v12;
  v12[0] = v12;
  while ( *(char **)v3 != v3 )
  {
    RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)v3 + 32LL));
    _InterlockedDecrement(v6);
    v7 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5
      || (v8 = (_QWORD *)v5[1], (_QWORD *)*v8 != v5)
      || (*v8 = v7, *(_QWORD *)(v7 + 8) = v8, v5[1] = v5, *v5 = v5, v9 = v12[0], *(_QWORD **)(v12[0] + 8LL) != v12) )
    {
LABEL_13:
      __fastfail(3u);
    }
    *v5 = v12[0];
    v5[1] = v12;
    *(_QWORD *)(v9 + 8) = v5;
    v12[0] = v5;
  }
  KeReleaseSpinLock(TeredoFilterSet, v2);
  while ( 1 )
  {
    v4 = (_QWORD *)v12[0];
    if ( (_QWORD *)v12[0] == v12 )
      break;
    v10 = *(_QWORD *)v12[0];
    if ( *(_QWORD *)(*(_QWORD *)v12[0] + 8LL) != v12[0] )
      goto LABEL_13;
    v11 = *(_QWORD **)(v12[0] + 8LL);
    if ( *v11 != v12[0] )
      goto LABEL_13;
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    v4[1] = v4;
    *v4 = v4;
    FlpEtCancelDeleteEndpointNotification(v4);
    FlpEtDereferenceEndpoint(v4);
  }
  ExFreePoolWithTag(P, 0);
}
