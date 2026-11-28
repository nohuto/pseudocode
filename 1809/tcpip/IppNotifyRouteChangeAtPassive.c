/*
 * XREFs of IppNotifyRouteChangeAtPassive @ 0x1C00B2630
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C01A7A6C (Ipv6pUpdatePrefixBasedAddress.c)
 */

void __fastcall IppNotifyRouteChangeAtPassive(_QWORD *P)
{
  _QWORD *v2; // rbx
  __int64 v3; // r12
  _DWORD *v4; // r13
  __int64 v5; // r14
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+B0h] [rbp+30h] BYREF

  memset(v11, 0, sizeof(v11));
  v2 = (_QWORD *)P[2];
  v3 = *(_QWORD *)(*v2 + 48LL);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD *)(v5 + 19520);
  memset(v11, 0, sizeof(v11));
  v11[0] = *(_QWORD *)v6;
  LOWORD(v11[1]) = 16;
  v11[2] = v2 + 1;
  LODWORD(v11[3]) = 48;
  if ( (char *)v5 != &Ipv4Global )
    LODWORD(v11[3]) = 72;
  v7 = *((_DWORD *)P + 6);
  LODWORD(v11[4]) = 0;
  HIDWORD(v11[1]) = v7;
  if ( v7 == 2 )
  {
    v9 = *(_DWORD *)(*v2 + 112LL);
    v11[5] = &v12;
    v12 = v9;
    v11[6] = 0x1000000004LL;
  }
  LODWORD(v11[7]) = *v4;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v11);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 112), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v6 + 120), 0, 0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 392) )
    ;
  if ( (char *)v5 != &Ipv4Global && (*(_BYTE *)(*(_QWORD *)(*v2 + 48LL) + 400LL) & 2) != 0 )
    Ipv6pUpdatePrefixBasedAddress(*v2, v2 + 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceRoute(*v2, v8);
  ExFreePoolWithTag(P, 0x676E7049u);
}
