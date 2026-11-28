/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C00B00FC
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00CF434 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  bool v10; // zf
  __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 v13; // r15
  int IsLayerEmpty; // eax
  char v15; // r14
  unsigned __int16 *v16; // r12
  int v17; // edx
  __int64 v18; // rax
  unsigned int v19; // esi
  int v21; // eax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // [rsp+B0h] [rbp-80h]
  __int128 v29; // [rsp+B8h] [rbp-78h] BYREF
  __int128 v30; // [rsp+C8h] [rbp-68h] BYREF
  _BYTE *v31; // [rsp+D8h] [rbp-58h]
  unsigned int *v32; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _BYTE v34[40]; // [rsp+100h] [rbp-30h] BYREF

  v32 = a4;
  v31 = a7;
  v30 = 0uLL;
  v9 = a4;
  v29 = 0uLL;
  memset(v34, 0, sizeof(v34));
  *a7 = 0;
  v10 = *(_DWORD *)(SpinLock + 24) == 6;
  v11 = *(_WORD *)(SpinLock + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = *(_BYTE *)(a2 + 24);
  if ( v10 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  if ( v11 == 2 )
  {
    v13 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C020B90C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v15 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      v10 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
      *(_DWORD *)(SpinLock + 28) = a6;
      if ( !v10 || (v24 = InitializeEndpointContextFromParentContext(SpinLock), v19 = v24, !v24) )
      {
        v23 = 44LL;
        goto LABEL_21;
      }
      return v19;
    }
    v16 = (unsigned __int16 *)&unk_1C01CD5D8;
    v17 = 3;
    DWORD2(v30) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    DWORD2(v29) = _byteswap_ulong(*v9);
LABEL_8:
    v10 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
    LODWORD(v29) = v17;
    LODWORD(v30) = v17;
    if ( v10 )
    {
      v26 = InitializeEndpointContextFromParentContext(SpinLock);
      v19 = v26;
      if ( v26 )
        return v19;
      v9 = v32;
    }
    v18 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v13,
            v16,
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
            v15,
            v31,
            (__int64)v34);
    v19 = v18;
    if ( !v18 )
    {
      *(_DWORD *)(SpinLock + 28) = a6;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
      if ( *v31 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x100u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
    }
    return v19;
  }
  v13 = 54;
  *(_QWORD *)(SpinLock + 256) = &dword_1C020B930;
  v21 = KfdIsLayerEmpty(54LL);
  v15 = v21;
  if ( !v21 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v22 = *(_QWORD **)(a2 + 16);
    v16 = (unsigned __int16 *)&unk_1C01CD632;
    v17 = 11;
    *((_QWORD *)&v29 + 1) = v9;
    *((_QWORD *)&v30 + 1) = *v22;
    goto LABEL_8;
  }
  v10 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v10 )
  {
    v25 = InitializeEndpointContextFromParentContext(SpinLock);
    v19 = v25;
    if ( v25 )
      return v19;
  }
  v23 = 46LL;
LABEL_21:
  *(_WORD *)(SpinLock + 400) = v23;
  KfdGetLayerCacheEpoch(v23, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
