/*
 * XREFs of TcpNotifyDisconnectDelivery @ 0x1C00FB890
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C00FAD24 (TcpDeliverLoopbackFinToClient.c)
 *     TcpOffloadEventHandler @ 0x1C010C4F0 (TcpOffloadEventHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpInitiateUpload @ 0x1C010BD2C (TcpInitiateUpload.c)
 */

void __fastcall TcpNotifyDisconnectDelivery(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rbx
  PKSPIN_LOCK v2; // rdi
  int v3; // edx
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  KSPIN_LOCK v10; // rax
  KSPIN_LOCK v11; // rcx
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = SpinLock[88];
  v2 = SpinLock;
  if ( !v1 )
    goto LABEL_15;
  v3 = *(_DWORD *)(v1 + 80);
  if ( (v3 & 2) != 0 )
    goto LABEL_15;
  v4 = *(_DWORD *)(v1 + 16);
  v5 = v3 | 0x20;
  *(_DWORD *)(v1 + 80) = v5;
  v6 = v4 - 1;
  if ( !v6 )
  {
    if ( (v5 & 0x10) != 0 && !*(_QWORD *)(v1 + 112) )
      *(_DWORD *)(v1 + 80) = v5 | 4;
    goto LABEL_14;
  }
  if ( v6 != 1 || (v5 & 0x10) == 0 || *(_QWORD *)(v1 + 112) )
  {
LABEL_14:
    SpinLock = v2;
LABEL_15:
    KeReleaseSpinLock(SpinLock, 2u);
    goto LABEL_16;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v1 + 56) + 24LL));
  v7 = *(_QWORD *)v1;
  if ( *(_QWORD *)(*(_QWORD *)v1 + 8LL) != v1 || (v8 = *(_QWORD **)(v1 + 8), *v8 != v1) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  --*(_DWORD *)(*(_QWORD *)(v1 + 104) + 16LL);
  v9 = *(_QWORD *)(v1 + 56);
  *(_QWORD *)(v1 + 104) = 0LL;
  ++*(_DWORD *)(v9 + 336);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v1 + 56) + 24LL));
  *(_DWORD *)(v1 + 16) = 3;
  *(_DWORD *)(v1 + 156) = 0;
  TcpInitiateUpload(v2);
LABEL_16:
  v10 = v2[11];
  v11 = v2[12];
  v12 = 2;
  (*(void (__fastcall **)(KSPIN_LOCK, int *))(v10 + 8))(v11, &v12);
  KeAcquireSpinLockAtDpcLevel(v2);
}
