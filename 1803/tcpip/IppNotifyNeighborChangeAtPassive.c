/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C0033840
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016DF28 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  __int64 v4; // rbx
  int *v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r12
  __int128 v8; // xmm0
  int v9; // ecx
  __int64 v10; // xmm1_8
  bool v11; // zf
  KIRQL NewIrql[2]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v13[4]; // [rsp+38h] [rbp-39h] BYREF
  int v14; // [rsp+78h] [rbp+7h] BYREF
  __int64 v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  _BYTE v17[16]; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = P[2];
  v2 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  v5 = *(int **)v4;
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v7 = *(_QWORD *)(v6 + 17440);
  *(_WORD *)NewIrql = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    memset(v13, 0, sizeof(v13));
    *(_QWORD *)&v13[0] = *(_QWORD *)v7;
    WORD4(v13[0]) = 11;
    HIDWORD(v13[0]) = *((_DWORD *)P + 6);
    v14 = *v5;
    v15 = *(_QWORD *)(v4 + 16);
    v16 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove(v17, (const void *)(v1 + 208), *(unsigned __int16 *)NewIrql);
    v8 = *((_OWORD *)P + 2);
    v9 = 40;
    v10 = P[6];
    *(_QWORD *)&v13[1] = &v14;
    v11 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
    v13[2] = v8;
    *(_QWORD *)&v13[3] = v10;
    if ( v11 )
      v9 = 32;
    DWORD2(v13[1]) = v9;
    DWORD2(v13[3]) = *v5;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v7 + 8) + 8LL))(v13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v7 + 152), 0, 0);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 17448), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v6 + 17440) + 16LL));
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 288), NewIrql);
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v2 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
    KeLowerIrql(NewIrql[0]);
    IppInspectNeighborDiscoveryComplete(v1, v2);
    IppDiscoverPhysicalInterfaceRequestComplete(v2, v1);
  }
  IppDereferenceNeighbor(v1);
  ExFreePoolWithTag(P, 0);
}
