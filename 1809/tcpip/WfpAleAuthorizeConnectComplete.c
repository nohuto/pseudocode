/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0097AE8
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C0130748 (InetInspectConnectComplete.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C0097DF4 (WfpTlShimInspectTcpConfirmReachability.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C015B5C8 (AleFindOriginalRedirectRecordInList.c)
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
  __int64 v9; // rdx
  unsigned __int16 v10; // r15
  unsigned int *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int IsLayerEmpty; // eax
  char v15; // r14
  __int64 v16; // rax
  unsigned int v17; // esi
  _QWORD *v19; // rax
  bool v20; // zf
  KSPIN_LOCK v21; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rsi
  __int64 v26; // r14
  struct _KEVENT *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  char v30; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v31; // [rsp+B2h] [rbp-7Eh]
  unsigned __int16 v32; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v33; // [rsp+B8h] [rbp-78h]
  unsigned __int16 *v34; // [rsp+C0h] [rbp-70h]
  __int128 v35; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v36; // [rsp+D8h] [rbp-58h] BYREF
  unsigned int *v37; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-28h] BYREF
  int v40[10]; // [rsp+120h] [rbp-10h] BYREF

  v37 = a4;
  v31 = a3;
  *a7 = 0;
  v30 = *(_BYTE *)(a2 + 24);
  if ( *(_WORD *)(SpinLock + 40) == 2 )
  {
    v32 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0207A40;
    v9 = (__int64)&unk_1C01C97B8;
    v10 = 48;
    v33 = 20;
    v34 = (unsigned __int16 *)&unk_1C01C97B8;
    v11 = **(unsigned int ***)(a2 + 16);
    a3 = 3LL;
    LODWORD(v36) = 3;
    LODWORD(v35) = 3;
    DWORD2(v36) = _byteswap_ulong(*v11);
    DWORD2(v35) = _byteswap_ulong(*a4);
  }
  else
  {
    *((_QWORD *)&v35 + 1) = a4;
    v32 = 54;
    v33 = 22;
    v10 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0207A64;
    v9 = 11LL;
    LODWORD(v36) = 11;
    v34 = (unsigned __int16 *)&unk_1C01C9812;
    v19 = *(_QWORD **)(a2 + 16);
    LODWORD(v35) = 11;
    *((_QWORD *)&v36 + 1) = *v19;
  }
  v12 = *(_DWORD *)(SpinLock + 36);
  if ( (v12 & 0x10000) != 0 && ((v12 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v21 = *(_QWORD *)(SpinLock + 432);
    if ( !v21 )
    {
      v40[0] = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v21, v9, a3);
    v23 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v25 = v23;
    if ( v23 )
    {
      v26 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v23 + 432), v9, v24);
      if ( v26 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25, &v38);
        while ( *(_DWORD *)(v25 + 8) )
          ;
        v27 = *(struct _KEVENT **)(v26 + 448);
        *(_QWORD *)(v26 + 432) = *(_QWORD *)(SpinLock + 72);
        if ( v27 )
          KeSetEvent(v27, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v38);
      }
      KfdAleReleaseFlowHandleForFlow(v25);
    }
  }
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v9);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v32);
  v15 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v33) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v29 = InitializeEndpointContextFromParentContext(SpinLock), v17 = v29, !v29) )
    {
      *(_WORD *)(SpinLock + 400) = v10;
      KfdGetLayerCacheEpoch(v10, SpinLock + 376);
      v16 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v32,
              v34,
              6,
              a2,
              &v36,
              v31,
              v30,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v37,
              &v35,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v15,
              a7,
              (__int64)v40);
      v17 = v16;
      if ( !v16 )
      {
        *(_DWORD *)(SpinLock + 28) = a6;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
        if ( *a7 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x100u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
      }
    }
    return v17;
  }
  v20 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v20 )
  {
    v28 = InitializeEndpointContextFromParentContext(SpinLock);
    v17 = v28;
    if ( v28 )
      return v17;
  }
  *(_WORD *)(SpinLock + 400) = v10;
  KfdGetLayerCacheEpoch(v10, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
