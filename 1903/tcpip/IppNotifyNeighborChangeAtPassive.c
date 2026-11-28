/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C007C950
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x1C007CADC (IppDereferenceNsiClientContext.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0159C34 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0197118 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // r12
  int v6; // r13d
  unsigned int v7; // edi
  unsigned __int16 v8; // dx
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  bool v11; // zf
  __int64 v12; // r8
  __int64 v13; // r9
  KIRQL NewIrql; // [rsp+28h] [rbp-49h]
  _DWORD *v15; // [rsp+30h] [rbp-41h]
  _OWORD v16[4]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v17[5]; // [rsp+78h] [rbp+7h] BYREF

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v15 = *(_DWORD **)v3;
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v5 = *(_QWORD *)(v4 + 17424);
  memset(v16, 0, sizeof(v16));
  v6 = 40;
  memset(v17, 0, sizeof(v17));
  v7 = 0;
  v8 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    HIDWORD(v16[1]) = 0;
    *((_QWORD *)&v16[3] + 1) = 0LL;
    *(_QWORD *)&v16[0] = *(_QWORD *)v5;
    DWORD2(v16[0]) = 11;
    HIDWORD(v16[0]) = *((_DWORD *)P + 6);
    LODWORD(v17[0]) = *v15;
    v17[1] = *(_QWORD *)(v3 + 16);
    v17[2] = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove(&v17[3], (const void *)(v1 + 136), v8);
    v9 = *((_OWORD *)P + 2);
    v10 = P[6];
    *(_QWORD *)&v16[1] = v17;
    v11 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) == 2;
    v16[2] = v9;
    *(_QWORD *)&v16[3] = v10;
    if ( v11 )
      v6 = 32;
    DWORD2(v16[1]) = v6;
    DWORD2(v16[3]) = *v15;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v5 + 152), 0, 0);
    IppDereferenceNsiClientContext(v4);
  }
  else
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(v3 + 288));
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v7 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 296));
    KeLowerIrql(NewIrql);
    IppInspectNeighborDiscoveryComplete(v1, v7, v12, v13);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  IppDereferenceNeighbor(v1);
  ExFreePoolWithTag(P, 0);
}
