/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C00020E8 (WfpGetProfileIdFromInterface.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0088678 (WfpAleQueryEndpointHandle.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A641C (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00A64B4 (TlShimCacheMatchedFilterList.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00A666C (TlShimSetOutTransportMetadata.c)
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00A7EA0 (TlShimMarshalOutTransportFields.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A8170 (WfpShimGetStorageForClassifyValues.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BC254 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimPurgeLayerCache @ 0x1C00C5A9C (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00C5B24 (TlShimReleaseLayerCache.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpBufferCopy @ 0x1C0176B3C (WfpBufferCopy.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        unsigned int *SpinLock,
        unsigned __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        int a6,
        int *a7)
{
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // si
  unsigned __int16 v10; // r15
  unsigned __int16 v11; // r13
  unsigned int v12; // eax
  __int64 v13; // rcx
  int ProfileIdFromInterface; // r15d
  KIRQL v15; // bl
  KSPIN_LOCK v16; // rcx
  KSPIN_LOCK v17; // rax
  KSPIN_LOCK v18; // rsi
  unsigned int v19; // ebx
  int v20; // ecx
  int v21; // ecx
  __int64 v23; // rsi
  __int64 v24; // rbx
  int v25; // eax
  _QWORD *v26; // rsi
  int v27; // r12d
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  char v40; // [rsp+64h] [rbp-9Ch] BYREF
  char v41; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int16 v42; // [rsp+66h] [rbp-9Ah]
  int v43; // [rsp+68h] [rbp-98h] BYREF
  __int16 v44; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-90h]
  __int64 v46; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  int v50; // [rsp+98h] [rbp-68h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-58h]
  void *v53; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v55; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v56; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v59[6]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v60[5]; // [rsp+130h] [rbp+30h] BYREF

  v8 = 16;
  v9 = a3;
  v10 = a2;
  v11 = 16;
  v42 = a4;
  if ( a2 != 2 )
    v11 = 18;
  v51 = 0LL;
  v52 = 0LL;
  v48 = 0LL;
  P = 0LL;
  v40 = 0;
  v12 = SpinLock[9] >> 17;
  LOBYTE(v12) = (SpinLock[9] & 0x20000) != 0;
  v45 = v12;
  memset(v59, 0, sizeof(v59));
  memset(v60, 0, sizeof(v60));
  v46 = 0LL;
  v47 = 0LL;
  if ( v10 == 2 )
    v13 = 16LL;
  else
    v13 = 18LL;
  if ( !(unsigned int)KfdIsLayerEmpty(v13) )
  {
    if ( (SpinLock[8] & 0x40000800) != 0 )
      return 1LL;
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      if ( (SpinLock[42] & 0x4000) != 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( SpinLock[2] )
          ;
        v29 = WfpBufferCopy(*((void **)SpinLock + 30), SpinLock[58], 0x52537049u);
        LODWORD(v48) = SpinLock[58];
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v29 )
        {
          WfpNamedPoolFree(0x52537049u);
          P = 0LL;
          LODWORD(v48) = 0;
          WfpReportError(v29, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
        }
      }
    }
    else
    {
      v30 = *(_QWORD *)(a5 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v30 + 40) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(SpinLock, v10, 6LL, a5) == 259 )
        {
LABEL_64:
          v19 = 3;
          goto LABEL_32;
        }
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a5 + 32),
                                   v31,
                                   *(_QWORD *)a5,
                                   *(_QWORD *)(a5 + 24),
                                   0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v30 + 48);
      }
    }
    if ( !*((_QWORD *)SpinLock + 39) )
      goto LABEL_43;
    v15 = KfRaiseIrql(2u);
    memset(&v58, 0, sizeof(v58));
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v58);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v58);
    }
    v16 = *((_QWORD *)SpinLock + 39);
    if ( !v16 )
      goto LABEL_66;
    v17 = *((_QWORD *)SpinLock + 39);
    do
    {
      v18 = v17;
      if ( *(_WORD *)(v17 + 48) == v11 )
        break;
      v17 = *(_QWORD *)v17;
      v18 = 0LL;
    }
    while ( v17 != v16 );
    if ( !v18 )
      goto LABEL_18;
    if ( *(_DWORD *)(v18 + 40) == ProfileIdFromInterface )
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 52));
    else
LABEL_66:
      v18 = 0LL;
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v15);
    v56 = v18;
    if ( v18 )
    {
      KfdGetLayerCacheEpoch(v11, SpinLock + 82);
      if ( SpinLock[82] == *(_DWORD *)(v18 + 44)
        && (unsigned __int8)TlShimDirectClassify((PKSPIN_LOCK)SpinLock, a3, v42, 0LL, a5, a6, 0, v45, (__int64)&v43) )
      {
        if ( v43 )
        {
          switch ( v43 )
          {
            case 1:
              v19 = 0;
              goto LABEL_24;
            case 2:
              v19 = 3;
              goto LABEL_24;
            case 3:
              v19 = 2;
              goto LABEL_24;
          }
        }
        v19 = 1;
LABEL_24:
        v55 = v18;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 52), 0xFFFFFFFF) == 1 )
        {
          KfdReleaseCachedFilters(v18 + 16);
          WfpPoolFree((void **)(v18 + 32));
          WfpPoolFree((void **)&v55);
        }
LABEL_26:
        v10 = a2;
        v8 = 16;
        v9 = a3;
        goto LABEL_27;
      }
      TlShimPurgeLayerCache(SpinLock, v18);
      TlShimReleaseLayerCache(&v56);
    }
    v9 = a3;
LABEL_43:
    if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v54, &v53, &v40, &v41) )
    {
LABEL_98:
      v19 = 1;
      goto LABEL_32;
    }
    v24 = v54;
    v25 = TlShimMarshalOutTransportFields(
            a2,
            6,
            v9,
            v42,
            a5,
            ProfileIdFromInterface,
            *(_BYTE *)(a5 + 44) != 0,
            (__int64)&v48,
            v54);
    v26 = v53;
    HIDWORD(v51) = v25;
    LOWORD(v51) = v11;
    v52 = v24;
    TlShimSetOutTransportMetadata(a2, (int)SpinLock, a5, a6, v45, (__int64)v59, v53);
    v47 = &v46;
    v46 = (__int64)&v46;
    v26[64] = &v46;
    v27 = KfdClassify(v11, &v51, v26, *(_QWORD *)(a5 + 48), 0LL, v60);
    if ( qword_1C0208310 && (unsigned int)qword_1C0208310(SpinLock, *(_QWORD *)(a5 + 48), &v44, &v50) )
    {
      *(_DWORD *)(v24 + 168) = v50;
      *(_WORD *)(v24 + 88) = __ROR2__(v44, 8);
      v26[64] = 0LL;
      v27 = KfdClassify(v11, &v51, v26, *(_QWORD *)(a5 + 48), 0LL, v60);
      if ( !*((_DWORD *)v26 + 134) )
        goto LABEL_48;
    }
    else if ( !*((_DWORD *)v26 + 134)
           || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, (__int64)&v46, v37) >= 0 )
    {
LABEL_48:
      if ( v27 )
      {
        memset(v60, 0, sizeof(v60));
        v28 = 4097;
        LODWORD(v60[0]) = 4097;
      }
      else
      {
        v28 = v60[0];
      }
      if ( v28 == 4097 )
      {
        v19 = 2 * (BYTE4(v60[3]) & 1) + 1;
        if ( (v60[3] & 0x100000000LL) != 0 )
          v43 = 2;
        else
          v43 = 0;
      }
      else
      {
        v19 = 0;
        v43 = 1;
      }
      if ( v19 == 1 )
      {
        v26[64] = 0LL;
        WfpShimIndicateDiscardGeneral(v11, (int)&v51, (int)v26, *(_QWORD *)(a5 + 48), 0, (__int64)v60);
      }
      WfpShimReturnStorageForClassifyValues(&v54, &v53, &v40, &v41);
      goto LABEL_26;
    }
    KfdReleaseCachedFilters(&v46);
    goto LABEL_48;
  }
  v19 = 0;
  v43 = 1;
LABEL_27:
  if ( qword_1C0208318 )
  {
    v19 = 2;
    LOWORD(v37) = v42;
    LOWORD(v36) = v9;
    v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, unsigned int *))qword_1C0208318)(
            v10 != 2 ? 0x29 : 0,
            *(_QWORD *)a5,
            *(_QWORD *)(a5 + 8),
            6LL,
            v36,
            v37,
            *(_QWORD *)(a5 + 48),
            v43,
            SpinLock);
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
      {
        v19 = 0;
        goto LABEL_31;
      }
      v32 = v21 - 1;
      if ( v32 )
      {
        if ( v32 == 1 )
          goto LABEL_32;
        goto LABEL_98;
      }
      goto LABEL_64;
    }
    v19 = 1;
  }
  if ( !v19 )
  {
LABEL_31:
    if ( !*(_BYTE *)(a5 + 44) )
      goto LABEL_32;
    v23 = *(_QWORD *)(a5 + 48);
    if ( (SpinLock[8] & 0x200000) != 0 )
      goto LABEL_32;
    if ( (SpinLock[9] & 0x2000) == 0 )
      goto LABEL_97;
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)SpinLock + 54) + 360LL));
    v33 = 16LL;
    if ( v10 != 2 )
      LOWORD(v33) = 18;
    v34 = FwppNetBufferListAssociateContext(1LL, v23, v33);
    if ( !v34 || !(_DWORD)v34 )
    {
LABEL_97:
      if ( (SpinLock[8] & 0x2000000) == 0 || (SpinLock[9] & 0x2000) != 0 && SpinLock[6] != 17 )
        goto LABEL_32;
      if ( !*((_QWORD *)SpinLock + 68) )
        WfpAleQueryEndpointHandle((__int64)SpinLock);
      if ( v10 != 2 )
        v8 = 18;
      v35 = FwppNetBufferListAssociateContext(1LL, v23, v8);
      if ( !v35 || !(_DWORD)v35 )
        goto LABEL_32;
    }
    goto LABEL_98;
  }
LABEL_32:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v19;
}
