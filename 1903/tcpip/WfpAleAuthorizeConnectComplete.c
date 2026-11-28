/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0035B00
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C0133088 (InetInspectConnectComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0035E50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00CCAE4 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015D070 (AleFindOriginalRedirectRecordInList.c)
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
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  struct _KEVENT *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v33; // [rsp+B4h] [rbp-7Ch]
  __int64 v34; // [rsp+B8h] [rbp-78h] BYREF
  unsigned int *v35; // [rsp+C0h] [rbp-70h]
  __int64 v36; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-60h]
  void *v38; // [rsp+D8h] [rbp-58h]
  _BYTE *v39; // [rsp+E0h] [rbp-50h]
  unsigned int *v40; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-28h] BYREF
  _DWORD v43[10]; // [rsp+120h] [rbp-10h] BYREF

  v40 = a4;
  v39 = a7;
  v36 = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  memset(v43, 0, sizeof(v43));
  *a7 = 0;
  v10 = *(_WORD *)(SpinLock + 40) == 2;
  v31 = *(_BYTE *)(a2 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 )
  {
    v33 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C020B8D0;
    v22 = *(unsigned int ***)(a2 + 16);
    v11 = 20;
    v38 = &unk_1C01CD8C8;
    v23 = *v22;
    v12 = 48;
    LODWORD(v36) = 3;
    LODWORD(v34) = 3;
    LODWORD(v37) = _byteswap_ulong(*v23);
    LODWORD(v35) = _byteswap_ulong(*a4);
  }
  else
  {
    v35 = a4;
    v33 = 54;
    v11 = 22;
    v12 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C020B8F4;
    LODWORD(v36) = 11;
    v38 = &unk_1C01CD922;
    v13 = *(__int64 **)(a2 + 16);
    LODWORD(v34) = 11;
    v37 = *v13;
  }
  v14 = *(_DWORD *)(SpinLock + 36);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    if ( !*(_QWORD *)(SpinLock + 432) )
    {
      v43[0] = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleAuthorizeConnectComplete", -1073741790);
    }
    v24 = ((__int64 (*)(void))AleFindOriginalRedirectRecordInList)();
    v25 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(v24 + 416));
    v26 = v25;
    if ( v25 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v25 + 432));
      if ( OriginalRedirectRecordInList )
      {
        memset(&v41, 0, sizeof(v41));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &v41);
        while ( *(_DWORD *)(v26 + 8) )
          ;
        v28 = *(struct _KEVENT **)(OriginalRedirectRecordInList + 448);
        *(_QWORD *)(OriginalRedirectRecordInList + 432) = *(_QWORD *)(SpinLock + 72);
        if ( v28 )
          KeSetEvent(v28, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v41);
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
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v11) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v30 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v30, !v30) )
    {
      *(_WORD *)(SpinLock + 400) = v12;
      KfdGetLayerCacheEpoch(v12, SpinLock + 376);
      v18 = v39;
      v19 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v33,
              (_DWORD)v38,
              6,
              a2,
              (__int64)&v36,
              a3,
              v31,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v40,
              (__int64)&v34,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v17,
              (__int64)v39,
              (__int64)v43);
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
    v29 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v29;
    if ( v29 )
      return v20;
  }
  *(_WORD *)(SpinLock + 400) = v12;
  KfdGetLayerCacheEpoch(v12, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
