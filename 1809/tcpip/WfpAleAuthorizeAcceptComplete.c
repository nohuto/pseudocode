/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C000B8A8
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C0097DF4 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        volatile signed __int32 *SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v12; // r12
  int IsLayerEmpty; // eax
  char v14; // r14
  unsigned __int16 *v15; // r13
  int v16; // edx
  bool v17; // zf
  __int64 v18; // rax
  unsigned int v19; // esi
  int v21; // eax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // [rsp+B0h] [rbp-80h]
  __int128 v29; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v30; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int *v31; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _BYTE v33[40]; // [rsp+100h] [rbp-30h] BYREF

  v31 = a4;
  v9 = a4;
  memset(v33, 0, sizeof(v33));
  *a7 = 0;
  v10 = *((unsigned __int16 *)SpinLock + 20);
  v27 = *(_BYTE *)(a2 + 24);
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[8] & 0x10) == 0 )
  {
    v11 = *(_QWORD *)(*((_QWORD *)SpinLock + 40) + 24LL);
    _InterlockedOr(SpinLock + 8, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
    if ( (SpinLock[9] & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v10);
  }
  if ( (_WORD)v10 == 2 )
  {
    v12 = 52;
    *((_QWORD *)SpinLock + 32) = &dword_1C0207A3C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v14 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      v17 = (SpinLock[8] & 0x200) == 0;
      *((_DWORD *)SpinLock + 7) = a6;
      if ( !v17 || (v24 = InitializeEndpointContextFromParentContext(SpinLock), v19 = v24, !v24) )
      {
        v23 = 44LL;
        goto LABEL_21;
      }
      return v19;
    }
    v15 = (unsigned __int16 *)&unk_1C01C97B8;
    v16 = 3;
    DWORD2(v30) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    DWORD2(v29) = _byteswap_ulong(*v9);
LABEL_8:
    v17 = (SpinLock[8] & 0x200) == 0;
    LODWORD(v29) = v16;
    LODWORD(v30) = v16;
    if ( v17 )
    {
      v26 = InitializeEndpointContextFromParentContext(SpinLock);
      v19 = v26;
      if ( v26 )
        return v19;
      v9 = v31;
    }
    v18 = WfpAlepFlowEstablishedNotification(
            (__int64)SpinLock,
            v12,
            v15,
            6,
            a2,
            &v30,
            a3,
            v27,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v9,
            &v29,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v14,
            a7,
            (__int64)v33);
    v19 = v18;
    if ( !v18 )
    {
      *((_DWORD *)SpinLock + 7) = a6;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      _InterlockedOr(SpinLock + 8, 0x20u);
      if ( *a7 )
        _InterlockedOr(SpinLock + 9, 0x100u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedIncrement(*((volatile signed __int32 **)SpinLock + 32));
    }
    return v19;
  }
  v12 = 54;
  *((_QWORD *)SpinLock + 32) = &dword_1C0207A60;
  v21 = KfdIsLayerEmpty(54LL);
  v14 = v21;
  if ( !v21 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v22 = *(_QWORD **)(a2 + 16);
    v15 = (unsigned __int16 *)&unk_1C01C9812;
    v16 = 11;
    *((_QWORD *)&v29 + 1) = v9;
    *((_QWORD *)&v30 + 1) = *v22;
    goto LABEL_8;
  }
  v17 = (SpinLock[8] & 0x200) == 0;
  *((_DWORD *)SpinLock + 7) = a6;
  if ( v17 )
  {
    v25 = InitializeEndpointContextFromParentContext(SpinLock);
    v19 = v25;
    if ( v25 )
      return v19;
  }
  v23 = 46LL;
LABEL_21:
  *((_WORD *)SpinLock + 200) = v23;
  KfdGetLayerCacheEpoch(v23, SpinLock + 94);
  _InterlockedOr(SpinLock + 8, 0x20u);
  _InterlockedIncrement(*((volatile signed __int32 **)SpinLock + 32));
  return 0LL;
}
