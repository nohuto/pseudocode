/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00BFDD0 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00BFE54 (TlShimCacheMatchedFilterList.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00BFFA0 (TlShimSetOutTransportMetadata.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00C02D8 (TlShimMarshalOutTransportFields.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00C05A4 (WfpShimGetStorageForClassifyValues.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 *     TlShimPurgeLayerCache @ 0x1C00CE6A8 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE724 (TlShimReleaseLayerCache.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpBufferCopy @ 0x1C01750CC (WfpBufferCopy.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        unsigned int *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        int a6,
        int *a7)
{
  unsigned __int16 v7; // si
  unsigned __int16 v9; // r15
  char v10; // r13
  bool v11; // zf
  int ProfileIdFromInterface; // edi
  KIRQL v13; // di
  KSPIN_LOCK v14; // rcx
  KSPIN_LOCK v15; // rax
  KSPIN_LOCK v16; // rsi
  unsigned int *v17; // rcx
  unsigned int v18; // edi
  unsigned int v19; // r10d
  int v20; // eax
  __int64 v22; // r15
  unsigned __int16 v23; // r12
  _QWORD *v24; // r13
  void *v25; // r8
  int v26; // edi
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  _BYTE v39[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v40; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v41[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v42; // [rsp+6Ah] [rbp-96h]
  unsigned __int16 v43; // [rsp+6Ch] [rbp-94h]
  int v44; // [rsp+70h] [rbp-90h]
  __int16 v45; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v48; // [rsp+88h] [rbp-78h] BYREF
  int v49; // [rsp+90h] [rbp-70h] BYREF
  void *v50; // [rsp+98h] [rbp-68h] BYREF
  __int64 v51[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK v53; // [rsp+B8h] [rbp-48h] BYREF
  _WORD v54[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v55; // [rsp+C4h] [rbp-3Ch]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  KSPIN_LOCK v57; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v60[6]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v61[5]; // [rsp+138h] [rbp+38h] BYREF

  v7 = a2;
  v42 = a4;
  v9 = 16;
  v43 = a3;
  if ( a2 != 2 )
    v9 = 18;
  v10 = (SpinLock[9] & 0x20000) != 0;
  v46 = 0LL;
  P = 0LL;
  v39[0] = 0;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_5;
LABEL_59:
    v40 = 1;
    v18 = 0;
    goto LABEL_24;
  }
  if ( (unsigned int)KfdIsLayerEmpty(18LL) )
    goto LABEL_59;
LABEL_5:
  if ( (SpinLock[8] & 0x40000800) != 0 )
    return 1LL;
  if ( a7 )
  {
    v11 = (SpinLock[42] & 0x4000) == 0;
    ProfileIdFromInterface = *a7;
    v44 = *a7;
    P = 0LL;
    LODWORD(v46) = 0;
    if ( !v11 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( SpinLock[2] )
        ;
      v28 = WfpBufferCopy(*((void **)SpinLock + 30), SpinLock[58], 0x52537049u);
      LODWORD(v46) = SpinLock[58];
      v52 = v28;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v52 )
      {
        WfpNamedPoolFree(0x52537049u, &P);
        P = 0LL;
        LODWORD(v46) = 0;
        WfpReportError(v52, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
      }
    }
  }
  else
  {
    v27 = *(_QWORD *)(a5 + 32);
    if ( *(_DWORD *)(*(_QWORD *)(v27 + 40) + 20LL) == 131 )
    {
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(SpinLock, v7, 6LL, a5) == 259 )
        goto LABEL_65;
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                 *(_QWORD *)(a5 + 32),
                                 v29,
                                 *(_QWORD *)a5,
                                 *(_QWORD *)(a5 + 24),
                                 0LL);
      v44 = ProfileIdFromInterface;
    }
    else
    {
      ProfileIdFromInterface = *(_DWORD *)(v27 + 48);
      v44 = ProfileIdFromInterface;
    }
  }
  if ( *((_QWORD *)SpinLock + 39) )
  {
    v13 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v59);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59);
    }
    v14 = *((_QWORD *)SpinLock + 39);
    if ( !v14 )
      goto LABEL_66;
    v15 = *((_QWORD *)SpinLock + 39);
    do
    {
      v16 = v15;
      if ( *(_WORD *)(v15 + 48) == v9 )
        break;
      v15 = *(_QWORD *)v15;
      v16 = 0LL;
    }
    while ( v15 != v14 );
    if ( *(_DWORD *)(v15 + 40) == v44 )
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 52));
    else
LABEL_66:
      v16 = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v13);
    v53 = v16;
    if ( v16 )
    {
      KfdGetLayerCacheEpoch(v9, SpinLock + 82);
      v17 = SpinLock;
      if ( SpinLock[82] == *(_DWORD *)(v16 + 44) )
      {
        if ( (unsigned __int8)TlShimDirectClassify((PKSPIN_LOCK)SpinLock, v43, v42, 0LL, a5, a6, 0, v10, (__int64)&v40) )
        {
          switch ( v40 )
          {
            case 1:
              v18 = 0;
              break;
            case 0:
              goto LABEL_71;
            case 2:
              v18 = 3;
              break;
            case 3:
              v18 = 2;
              break;
            default:
LABEL_71:
              v18 = 1;
              break;
          }
          v57 = v16;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 52), 0xFFFFFFFF) == 1 )
          {
            KfdReleaseCachedFilters(v16 + 16);
            WfpPoolFree((void **)(v16 + 32));
            WfpPoolFree((void **)&v57);
          }
          v7 = a2;
          goto LABEL_24;
        }
        v17 = SpinLock;
      }
      TlShimPurgeLayerCache(v17, v16);
      TlShimReleaseLayerCache(&v53);
    }
    v7 = a2;
    ProfileIdFromInterface = v44;
  }
  if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v48, &v50, v39, v41) )
    goto LABEL_99;
  v55 = TlShimMarshalOutTransportFields(
          v7,
          6,
          v43,
          v42,
          a5,
          ProfileIdFromInterface,
          *(_BYTE *)(a5 + 44) != 0,
          (__int64)&v46,
          v48);
  v56 = v48;
  v54[0] = v9;
  TlShimSetOutTransportMetadata(v7, (int)SpinLock, a5, a6, v10, (__int64)v60, v50);
  v24 = v50;
  v51[1] = (__int64)v51;
  v25 = v50;
  v51[0] = (__int64)v51;
  *((_QWORD *)v50 + 64) = v51;
  v40 = KfdClassify(v9, v54, v25, *(_QWORD *)(a5 + 48), 0LL, v61);
  if ( qword_1C0204390 && (unsigned int)qword_1C0204390(SpinLock, *(_QWORD *)(a5 + 48), &v45, &v49) )
  {
    v30 = v48;
    *(_DWORD *)(v48 + 168) = v49;
    *(_WORD *)(v30 + 88) = __ROR2__(v45, 8);
    v24[64] = 0LL;
    v26 = KfdClassify(v9, v54, v24, *(_QWORD *)(a5 + 48), 0LL, v61);
  }
  else
  {
    if ( *((_DWORD *)v24 + 134) )
    {
      if ( (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, (__int64)v51, v37) < 0 )
        KfdReleaseCachedFilters(v51);
      v26 = v40;
      goto LABEL_49;
    }
    v26 = v40;
  }
  if ( *((_DWORD *)v24 + 134) )
    KfdReleaseCachedFilters(v51);
LABEL_49:
  if ( v26 )
  {
    memset(v61, 0, sizeof(v61));
    LODWORD(v61[0]) = 4097;
LABEL_80:
    v31 = BYTE4(v61[3]) & 1;
    v18 = 2 * v31 + 1;
    v40 = 2 * v31;
    if ( !(2 * v31) )
    {
      v24[64] = 0LL;
      WfpShimIndicateDiscardGeneral(v9, (unsigned int)v54, (_DWORD)v24, *(_QWORD *)(a5 + 48), 0, (__int64)v61);
    }
    goto LABEL_52;
  }
  if ( LODWORD(v61[0]) == 4097 )
    goto LABEL_80;
  v18 = 0;
  v40 = 1;
LABEL_52:
  WfpShimReturnStorageForClassifyValues(&v48, &v50, v39, v41);
LABEL_24:
  if ( !qword_1C0204398 )
  {
    if ( v18 )
      goto LABEL_30;
    goto LABEL_29;
  }
  v19 = 0;
  if ( v7 != 2 )
    v19 = 41;
  LOWORD(v37) = v42;
  LOWORD(v36) = v43;
  v20 = qword_1C0204398(v19, *(_QWORD *)a5, *(_QWORD *)(a5 + 8), 6LL, v36, v37, *(_QWORD *)(a5 + 48), v40, SpinLock);
  if ( v20 == 1 )
  {
    v18 = 0;
LABEL_29:
    if ( !*(_BYTE *)(a5 + 44) )
      goto LABEL_30;
    v22 = *(_QWORD *)(a5 + 48);
    if ( (SpinLock[8] & 0x200000) != 0 )
      goto LABEL_30;
    v23 = 16;
    if ( (SpinLock[9] & 0x2000) == 0 )
      goto LABEL_98;
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)SpinLock + 54) + 360LL));
    v33 = 16LL;
    if ( v7 != 2 )
      LOWORD(v33) = 18;
    v34 = FwppNetBufferListAssociateContext(1LL, v22, v33);
    if ( !v34 || !(_DWORD)v34 )
    {
LABEL_98:
      if ( (SpinLock[8] & 0x2000000) == 0 || (SpinLock[9] & 0x2000) != 0 && SpinLock[6] != 17 )
        goto LABEL_30;
      if ( !*((_QWORD *)SpinLock + 68) )
        WfpAleQueryEndpointHandle((__int64)SpinLock);
      if ( v7 != 2 )
        v23 = 18;
      v35 = FwppNetBufferListAssociateContext(1LL, v22, v23);
      if ( !v35 || !(_DWORD)v35 )
        goto LABEL_30;
    }
    goto LABEL_99;
  }
  if ( !v20 )
    goto LABEL_99;
  v32 = v20 - 2;
  if ( v32 )
  {
    if ( v32 == 1 )
    {
      v18 = 2;
      goto LABEL_30;
    }
LABEL_99:
    v18 = 1;
    goto LABEL_30;
  }
LABEL_65:
  v18 = 3;
LABEL_30:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v18;
}
