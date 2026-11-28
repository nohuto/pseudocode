/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C005A800
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C01329F8 (InetInspectConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00CF434 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015CA40 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  bool v10; // zf
  unsigned __int16 v11; // r12
  unsigned __int16 v12; // r15
  __int64 *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int IsLayerEmpty; // eax
  char v17; // r14
  _BYTE *v18; // r15
  __int64 v19; // rax
  unsigned int v20; // esi
  unsigned int **v22; // rax
  unsigned int *v23; // rcx
  KSPIN_LOCK v24; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // r14
  struct _KEVENT *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v34; // [rsp+B4h] [rbp-7Ch]
  __int64 v35; // [rsp+B8h] [rbp-78h] BYREF
  unsigned int *v36; // [rsp+C0h] [rbp-70h]
  __int64 v37; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-60h]
  void *v39; // [rsp+D8h] [rbp-58h]
  _BYTE *v40; // [rsp+E0h] [rbp-50h]
  unsigned int *v41; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-28h] BYREF
  _DWORD v44[10]; // [rsp+120h] [rbp-10h] BYREF

  v41 = a4;
  v40 = a7;
  v37 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  memset(v44, 0, sizeof(v44));
  *a7 = 0;
  v10 = *(_WORD *)(SpinLock + 40) == 2;
  v32 = *(_BYTE *)(a2 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 )
  {
    v34 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C020B910;
    v22 = *(unsigned int ***)(a2 + 16);
    v11 = 20;
    v39 = &unk_1C01CD5D8;
    v23 = *v22;
    v12 = 48;
    LODWORD(v37) = 3;
    LODWORD(v35) = 3;
    LODWORD(v38) = _byteswap_ulong(*v23);
    LODWORD(v36) = _byteswap_ulong(*a4);
  }
  else
  {
    v36 = a4;
    v34 = 54;
    v11 = 22;
    v12 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C020B934;
    LODWORD(v37) = 11;
    v39 = &unk_1C01CD632;
    v13 = *(__int64 **)(a2 + 16);
    LODWORD(v35) = 11;
    v38 = *v13;
  }
  v14 = *(_DWORD *)(SpinLock + 36);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v24 = *(_QWORD *)(SpinLock + 432);
    if ( !v24 )
    {
      v44[0] = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v24);
    v26 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v27 = v26;
    if ( v26 )
    {
      v28 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v26 + 432));
      if ( v28 )
      {
        memset(&v42, 0, sizeof(v42));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27, &v42);
        while ( *(_DWORD *)(v27 + 8) )
          ;
        v29 = *(struct _KEVENT **)(v28 + 448);
        *(_QWORD *)(v28 + 432) = *(_QWORD *)(SpinLock + 72);
        if ( v29 )
          KeSetEvent(v29, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v42);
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
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v11) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v31 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v31, !v31) )
    {
      *(_WORD *)(SpinLock + 400) = v12;
      KfdGetLayerCacheEpoch(v12, SpinLock + 376);
      v18 = v40;
      v19 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v34,
              (_DWORD)v39,
              6,
              a2,
              (__int64)&v37,
              a3,
              v32,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v41,
              (__int64)&v35,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v17,
              (__int64)v40,
              (__int64)v44);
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
  v10 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v10 )
  {
    v30 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v30;
    if ( v30 )
      return v20;
  }
  *(_WORD *)(SpinLock + 400) = v12;
  KfdGetLayerCacheEpoch(v12, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
