/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0064FDC
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0064B78 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C00F09E8 (InetInspectConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C0064A78 (WfpTlShimInspectTcpConfirmReachability.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0130008 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  bool v9; // zf
  unsigned __int16 v10; // r12
  __int64 v11; // rdx
  unsigned int **v12; // rax
  unsigned __int16 v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  int IsLayerEmpty; // eax
  char v17; // r14
  _BYTE *v18; // r15
  __int64 v19; // rax
  unsigned int v20; // esi
  KSPIN_LOCK v22; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 v28; // r14
  struct _KEVENT *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v33; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v34; // [rsp+B8h] [rbp-78h]
  unsigned __int16 *v35; // [rsp+C0h] [rbp-70h]
  __int128 v36; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v37; // [rsp+D8h] [rbp-58h] BYREF
  _BYTE *v38; // [rsp+E8h] [rbp-48h]
  unsigned int *v39; // [rsp+F0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+F8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v42[2]; // [rsp+128h] [rbp-8h] BYREF
  __int64 v43; // [rsp+148h] [rbp+18h]

  v43 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v39 = a4;
  *a7 = 0;
  v9 = *(_WORD *)(SpinLock + 40) == 2;
  v32 = *(_BYTE *)(a2 + 24);
  v33 = a3;
  v38 = a7;
  v37 = 0LL;
  v36 = 0LL;
  memset(v42, 0, sizeof(v42));
  LockHandle.LockQueue = 0LL;
  if ( v9 )
  {
    v10 = 20;
    v34 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C02094E0;
    v11 = (__int64)&unk_1C01CAD28;
    v12 = *(unsigned int ***)(a2 + 16);
    a3 = 3LL;
    v35 = (unsigned __int16 *)&unk_1C01CAD28;
    LODWORD(v37) = 3;
    v13 = 48;
    DWORD2(v37) = _byteswap_ulong(**v12);
    DWORD2(v36) = _byteswap_ulong(*a4);
    LODWORD(v36) = 3;
  }
  else
  {
    v34 = 54;
    v10 = 22;
    v13 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0209504;
    v11 = 11LL;
    LODWORD(v37) = 11;
    v35 = (unsigned __int16 *)&unk_1C01CAD82;
    *((_QWORD *)&v37 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v36) = 11;
    *((_QWORD *)&v36 + 1) = a4;
  }
  v14 = *(_DWORD *)(SpinLock + 36);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v22 = *(_QWORD *)(SpinLock + 432);
    if ( !v22 )
    {
      LODWORD(v42[0]) = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v22, v11, a3);
    v24 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v27 = v24;
    if ( v24 )
    {
      v28 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v24 + 432), v25, v26);
      if ( v28 )
      {
        memset(&v40, 0, sizeof(v40));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27, &v40);
        while ( *(_DWORD *)(v27 + 8) )
          ;
        v29 = *(struct _KEVENT **)(v28 + 448);
        *(_QWORD *)(v28 + 432) = *(_QWORD *)(SpinLock + 72);
        if ( v29 )
          KeSetEvent(v29, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v40);
      }
      KfdAleReleaseFlowHandleForFlow(v27);
    }
  }
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v34);
  v17 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v10) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v31 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v31, !v31) )
    {
      *(_WORD *)(SpinLock + 400) = v13;
      KfdGetLayerCacheEpoch(v13, SpinLock + 376);
      v18 = v38;
      v19 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v34,
              v35,
              6,
              a2,
              &v37,
              v33,
              v32,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v39,
              &v36,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v17,
              v38,
              (__int64)v42);
      v20 = v19;
      if ( !v19 )
      {
        *(_DWORD *)(SpinLock + 28) = a6;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
        if ( *v18 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x100u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
      }
    }
    return v20;
  }
  v9 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v9 )
  {
    v30 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v30;
    if ( v30 )
      return v20;
  }
  *(_WORD *)(SpinLock + 400) = v13;
  KfdGetLayerCacheEpoch(v13, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
