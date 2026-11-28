/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C0057370
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x1C00584A4 (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C012BA80 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017A898 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  _DWORD *v4; // r13
  __int64 v5; // r15
  __int64 v6; // r12
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // edx
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  int v12; // ecx
  bool v13; // zf
  __int64 v14; // rdx
  KIRQL NewIrql[16]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v16[4]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v17; // [rsp+78h] [rbp+7h] BYREF
  __int128 v18; // [rsp+88h] [rbp+17h] BYREF
  __int64 v19; // [rsp+98h] [rbp+27h]

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD *)(v5 + 17424);
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  v19 = 0LL;
  v7 = 0;
  v18 = 0LL;
  v8 = *(_QWORD *)(v5 + 16);
  NewIrql[0] = 0;
  v9 = *(unsigned __int16 *)(v8 + 6);
  if ( *((_BYTE *)P + 28) )
  {
    HIDWORD(v16[1]) = 0;
    HIDWORD(v16[3]) = 0;
    *(_QWORD *)&v16[0] = *(_QWORD *)v6;
    DWORD2(v16[0]) = 11;
    HIDWORD(v16[0]) = *((_DWORD *)P + 6);
    LODWORD(v17) = *v4;
    *((_QWORD *)&v17 + 1) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)&v18 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove((char *)&v18 + 8, (const void *)(v1 + 136), v9);
    v10 = *((_OWORD *)P + 2);
    v11 = P[6];
    v12 = 40;
    *(_QWORD *)&v16[1] = &v17;
    v13 = *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) == 2;
    v16[2] = v10;
    *(_QWORD *)&v16[3] = v11;
    if ( v13 )
      v12 = 32;
    DWORD2(v16[1]) = v12;
    DWORD2(v16[3]) = *v4;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v6 + 152), 0, 0);
    IppDereferenceNsiClientContext(v5, v14);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 296), NewIrql);
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v7 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 304));
    KeLowerIrql(NewIrql[0]);
    IppInspectNeighborDiscoveryComplete(v1, v7);
    IppDiscoverPhysicalInterfaceRequestComplete(v7, v1);
  }
  IppDereferenceNeighbor(v1);
  ExFreePoolWithTag(P, 0);
}
