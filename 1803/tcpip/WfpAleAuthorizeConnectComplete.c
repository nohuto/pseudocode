/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0041694
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C00E985C (InetInspectConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C0079BF8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcbDenyOffload @ 0x1C010AFF0 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C010B03C (TcbEnableOffload.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0128318 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  bool v9; // zf
  __int64 v10; // rdx
  unsigned __int16 v11; // r12
  unsigned int *v12; // rcx
  unsigned __int16 v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  int IsLayerEmpty; // eax
  char v17; // r14
  _BYTE *v18; // r15
  __int64 v19; // rax
  unsigned int v20; // esi
  int v21; // eax
  KSPIN_LOCK *v22; // rcx
  int v24; // eax
  KSPIN_LOCK *v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  struct _KEVENT *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  char v34; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v36; // [rsp+B4h] [rbp-7Ch]
  void *v37; // [rsp+B8h] [rbp-78h]
  int v38; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int *v39; // [rsp+C8h] [rbp-68h]
  int v40; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-58h]
  _BYTE *v42; // [rsp+E0h] [rbp-50h]
  unsigned int *v43; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-28h] BYREF
  int v46[10]; // [rsp+120h] [rbp-10h] BYREF

  v43 = a4;
  *a7 = 0;
  v9 = *((_WORD *)SpinLock + 20) == 2;
  v34 = *(_BYTE *)(a2 + 24);
  v42 = a7;
  if ( v9 )
  {
    v36 = 20;
    SpinLock[32] = (KSPIN_LOCK)&dword_1C01EA420;
    v10 = (__int64)&unk_1C01B1C48;
    v11 = 52;
    v37 = &unk_1C01B1C48;
    v12 = **(unsigned int ***)(a2 + 16);
    v13 = 48;
    v40 = 3;
    v38 = 3;
    LODWORD(v41) = _byteswap_ulong(*v12);
    LODWORD(v39) = _byteswap_ulong(*a4);
  }
  else
  {
    v39 = a4;
    v36 = 22;
    v11 = 54;
    v13 = 50;
    SpinLock[32] = (KSPIN_LOCK)&dword_1C01EA444;
    v10 = 11LL;
    v40 = 11;
    v37 = &unk_1C01B1CA2;
    v26 = *(__int64 **)(a2 + 16);
    v38 = 11;
    v41 = *v26;
  }
  v14 = *((_DWORD *)SpinLock + 9);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (SpinLock[4] & 0x1000000) == 0) )
  {
    if ( !SpinLock[54] )
    {
      v46[0] = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    v27 = ((__int64 (*)(void))AleFindOriginalRedirectRecordInList)();
    v28 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(v27 + 368));
    v29 = v28;
    if ( v28 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v28 + 432));
      if ( OriginalRedirectRecordInList )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v29, &v44);
        while ( *(_DWORD *)(v29 + 8) )
          ;
        v31 = *(struct _KEVENT **)(OriginalRedirectRecordInList + 400);
        *(_QWORD *)(OriginalRedirectRecordInList + 384) = SpinLock[9];
        if ( v31 )
          KeSetEvent(v31, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v44);
      }
      KfdAleReleaseFlowHandleForFlow(v29);
    }
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(SpinLock[40] + 24);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*((_DWORD *)SpinLock + 9) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v10);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v11);
  v17 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v36) )
  {
    if ( (SpinLock[4] & 0x200) != 0 || (v33 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v33, !v33) )
    {
      *((_WORD *)SpinLock + 200) = v13;
      KfdGetLayerCacheEpoch(v13, SpinLock + 47);
      v18 = v42;
      v19 = WfpAlepFlowEstablishedNotification(
              (_DWORD)SpinLock,
              v11,
              (_DWORD)v37,
              6,
              a2,
              (__int64)&v40,
              a3,
              v34,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v43,
              (__int64)&v38,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v17,
              (__int64)v42,
              (__int64)v46);
      v20 = v19;
      if ( !v19 )
      {
        v21 = *((_DWORD *)SpinLock + 8);
        v22 = (KSPIN_LOCK *)SpinLock[40];
        if ( (v21 & 0x40000) != 0 )
        {
          TcbDenyOffload(v22);
        }
        else if ( (v21 & 0x80000) != 0 )
        {
          TcbEnableOffload(v22);
        }
        *((_DWORD *)SpinLock + 7) = a6;
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
        if ( *v18 )
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x100u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)SpinLock[32]);
      }
    }
    return v20;
  }
  v24 = *((_DWORD *)SpinLock + 8);
  v25 = (KSPIN_LOCK *)SpinLock[40];
  if ( (v24 & 0x40000) != 0 )
  {
    TcbDenyOffload(v25);
  }
  else if ( (v24 & 0x80000) != 0 )
  {
    TcbEnableOffload(v25);
  }
  v9 = (SpinLock[4] & 0x200) == 0;
  *((_DWORD *)SpinLock + 7) = a6;
  if ( v9 )
  {
    v32 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v32;
    if ( v32 )
      return v20;
  }
  *((_WORD *)SpinLock + 200) = v13;
  KfdGetLayerCacheEpoch(v13, SpinLock + 47);
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
  _InterlockedIncrement((volatile signed __int32 *)SpinLock[32]);
  return 0LL;
}
