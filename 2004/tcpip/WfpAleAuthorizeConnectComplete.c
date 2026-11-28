/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0046D2C
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C00F01D8 (InetInspectConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0019C50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00467C8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012F540 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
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
  __int64 v26; // rsi
  __int64 v27; // r14
  struct _KEVENT *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v33; // [rsp+B8h] [rbp-78h]
  unsigned __int16 *v34; // [rsp+C0h] [rbp-70h]
  __int128 v35; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v36; // [rsp+D8h] [rbp-58h] BYREF
  _BYTE *v37; // [rsp+E8h] [rbp-48h]
  unsigned int *v38; // [rsp+F0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+F8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v41[2]; // [rsp+128h] [rbp-8h] BYREF
  __int64 v42; // [rsp+148h] [rbp+18h]

  v42 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v38 = a4;
  *a7 = 0;
  v9 = *(_WORD *)(SpinLock + 40) == 2;
  v31 = *(_BYTE *)(a2 + 24);
  v37 = a7;
  v36 = 0LL;
  v35 = 0LL;
  memset(v41, 0, sizeof(v41));
  LockHandle.LockQueue = 0LL;
  if ( v9 )
  {
    v10 = 20;
    v33 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0207470;
    v11 = (__int64)&unk_1C01C9BB8;
    v12 = *(unsigned int ***)(a2 + 16);
    v34 = (unsigned __int16 *)&unk_1C01C9BB8;
    LODWORD(v36) = 3;
    v13 = 48;
    DWORD2(v36) = _byteswap_ulong(**v12);
    DWORD2(v35) = _byteswap_ulong(*a4);
    LODWORD(v35) = 3;
  }
  else
  {
    v33 = 54;
    v10 = 22;
    v13 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0207494;
    v11 = 11LL;
    LODWORD(v36) = 11;
    v34 = (unsigned __int16 *)&unk_1C01C9C12;
    *((_QWORD *)&v36 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v35) = 11;
    *((_QWORD *)&v35 + 1) = a4;
  }
  v14 = *(_DWORD *)(SpinLock + 36);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v22 = *(_QWORD *)(SpinLock + 432);
    if ( !v22 )
    {
      LODWORD(v41[0]) = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v22, v11);
    v24 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v26 = v24;
    if ( v24 )
    {
      v27 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v24 + 432), v25);
      if ( v27 )
      {
        memset(&v39, 0, sizeof(v39));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &v39);
        while ( *(_DWORD *)(v26 + 8) )
          ;
        v28 = *(struct _KEVENT **)(v27 + 448);
        *(_QWORD *)(v27 + 432) = *(_QWORD *)(SpinLock + 72);
        if ( v28 )
          KeSetEvent(v28, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v39);
      }
      KfdAleReleaseFlowHandleForFlow(v26);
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
  IsLayerEmpty = KfdIsLayerEmpty(v33);
  v17 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v10) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v30 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v30, !v30) )
    {
      *(_WORD *)(SpinLock + 400) = v13;
      KfdGetLayerCacheEpoch(v13, SpinLock + 376);
      v18 = v37;
      v19 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v33,
              v34,
              6,
              a2,
              &v36,
              a3,
              v31,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v38,
              &v35,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v17,
              v37,
              (__int64)v41);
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
    v29 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v29;
    if ( v29 )
      return v20;
  }
  *(_WORD *)(SpinLock + 400) = v13;
  KfdGetLayerCacheEpoch(v13, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
