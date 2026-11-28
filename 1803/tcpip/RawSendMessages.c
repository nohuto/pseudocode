/*
 * XREFs of RawSendMessages @ 0x1C0085054
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C0085040 (RawTlProviderSendMessages.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     InetJoinPathAf @ 0x1C006C174 (InetJoinPathAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C006C258 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0085320 (RawSendMessagesOnPathCreation.c)
 *     InetInspectAncillaryData @ 0x1C008563C (InetInspectAncillaryData.c)
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C01181D4 (RawSendFilterUnderprivilegedMessages.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C01184FC (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C01185BC (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 *     InetCreateSendContext @ 0x1C01A40A8 (InetCreateSendContext.c)
 *     InetValidateLocalAddressAf @ 0x1C01A4910 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSendMessages(PVOID P, __int64 a2)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // r13
  __int16 v9; // cx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int *v14; // rdi
  void *v15; // rax
  __int64 v16; // r9
  int v17; // r8d
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v21; // r14
  int v22; // r9d
  __int64 v23; // rcx
  ADDRESS_FAMILY v24; // cx
  UCHAR v25; // al
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // r8d
  ADDRESS_FAMILY v30; // cx
  UCHAR v31; // al
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // r8d
  __int64 v36; // rax
  ADDRESS_FAMILY v37; // cx
  UCHAR v38; // al
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdx
  int v42; // edx
  int v43; // eax
  int v44; // r8d
  __int64 SendContext; // rcx
  __int64 v46; // rax
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h]
  __int64 v51; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-50h]
  __int128 v54; // [rsp+C0h] [rbp-40h]
  __int128 v55; // [rsp+D0h] [rbp-30h]
  __int128 v56; // [rsp+E0h] [rbp-20h]
  __int128 v57; // [rsp+F0h] [rbp-10h]
  __int128 v58; // [rsp+100h] [rbp+0h]
  __int128 v59; // [rsp+110h] [rbp+10h] BYREF
  __int128 v60; // [rsp+120h] [rbp+20h] BYREF
  __int128 v61; // [rsp+130h] [rbp+30h] BYREF
  __int128 v62; // [rsp+140h] [rbp+40h] BYREF
  __int128 v63; // [rsp+150h] [rbp+50h] BYREF
  __int128 v64; // [rsp+160h] [rbp+60h] BYREF
  char v65[120]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v66; // [rsp+1E8h] [rbp+E8h]
  KIRQL NewIrql; // [rsp+258h] [rbp+158h] BYREF
  int v68; // [rsp+260h] [rbp+160h]
  int v69; // [rsp+268h] [rbp+168h]

  v47 = 0LL;
  v4 = 0LL;
  v48 = 0LL;
  v5 = 0;
  v6 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)P, &NewIrql);
  v7 = *((_DWORD *)P + 6);
  if ( (v7 & 2) == 0 )
    goto LABEL_36;
  if ( (v7 & 0x1000) == 0 )
  {
    v5 = RawSendFilterUnderprivilegedMessages(P, a2);
    if ( v5 < 0 )
      goto LABEL_37;
  }
  v8 = *(_QWORD *)(a2 + 32);
  if ( !v8 )
  {
    if ( *((_QWORD *)P + 26) )
    {
      v21 = *((_QWORD *)P + 27);
      v22 = *(_DWORD *)(a2 + 56);
      v47 = v21;
      if ( !v22
        || (v5 = InetInspectAncillaryData(*((_QWORD *)P + 11), *(unsigned __int16 *)(v21 + 24), *(_QWORD *)(a2 + 48)),
            v5 >= 0) )
      {
        if ( v21 != *((_QWORD *)P + 15) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v21 + 16), 1);
        v23 = *(_QWORD *)(v21 + 40);
        v66 = *((_QWORD *)P + 26);
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v21 + 48) + 72LL))(v23, v65);
        v49 = v66;
        v48 = 0LL;
        if ( *((_QWORD *)P + 7) == v21 )
        {
          v4 = *((_QWORD *)P + 21);
        }
        else if ( v21 == *((_QWORD *)P + 24) )
        {
          v4 = *((_QWORD *)P + 23);
        }
        else
        {
          v4 = 0LL;
        }
        _InterlockedAdd((volatile signed __int32 *)P + 4, 1u);
        _InterlockedDecrement((volatile signed __int32 *)P + 2);
LABEL_22:
        if ( v5 != 259 )
          goto LABEL_23;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)P, &LockHandle);
        while ( *((_DWORD *)P + 2) )
          ;
        v5 = *(_DWORD *)(v6 + 16);
        if ( v5 != 259 )
        {
          v49 = *(_QWORD *)v6;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_23;
        }
        *(_BYTE *)(v6 + 64) |= 1u;
        if ( *((_DWORD *)P + 64) == 1 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v6 = 0LL;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_54db9e134acb3ae9b80a8e5b2c11562b_Traceguids, P);
          }
          goto LABEL_60;
        }
        SendContext = InetCreateSendContext(a2, 0xFFFFFFFFLL);
        if ( !SendContext )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v6 = 0LL;
LABEL_60:
          v5 = -1073741670;
          goto LABEL_23;
        }
        *(_QWORD *)(v6 + 40) = v47;
        v46 = v48;
        *(_QWORD *)(v6 + 72) = SendContext;
        *(_QWORD *)(v6 + 56) = v46;
        ++*((_DWORD *)P + 64);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v5 = 259;
LABEL_75:
        KeLowerIrql(NewIrql);
        return (unsigned int)v5;
      }
LABEL_37:
      _InterlockedDecrement((volatile signed __int32 *)P + 2);
      goto LABEL_75;
    }
LABEL_36:
    v5 = -1073741811;
    goto LABEL_37;
  }
  _InterlockedAdd((volatile signed __int32 *)P + 4, 1u);
  v9 = *(_WORD *)v8;
  v10 = 0LL;
  v49 = 0LL;
  if ( v9 == 23 )
  {
    v50 = *(unsigned int *)(v8 + 24);
  }
  else
  {
    v50 = 0LL;
    v69 = 0;
  }
  if ( (*((_DWORD *)P + 6) & 0x20) == 0 && v9 != 23 && *(_DWORD *)(v8 + 4) == -1 )
  {
    v5 = -1073741790;
    v47 = 0LL;
    goto LABEL_46;
  }
  v11 = InetResolveSockAddrToRemoteAddressAndAf(
          (__int64)&RawInetTransport,
          *((_QWORD *)P + 12),
          *((_WORD *)P + 52),
          *((_QWORD *)P + 15),
          (*((_DWORD *)P + 6) & 0x10) != 0,
          (__int16 *)v8,
          &v47,
          &v51);
  v10 = 0LL;
  v5 = v11;
  if ( v11 < 0 )
  {
LABEL_46:
    _InterlockedDecrement((volatile signed __int32 *)P + 2);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v24 = *(_WORD *)v8;
      *(_QWORD *)&v53 = v8;
      v25 = SOCKADDR_SIZE(v24);
      v26 = *((_QWORD *)P + 14);
      v27 = *((_QWORD *)P + 7);
      WORD4(v53) = v25;
      v28 = *((_DWORD *)P + 6) >> 4;
      LOBYTE(v28) = (*((_DWORD *)P + 6) & 0x10) != 0;
      v59 = v53;
      *(_QWORD *)&v54 = InetFormatLocalSockAddrAtDispatchLevel(v27, v28, v26, 0LL);
      WORD4(v54) = SOCKADDR_SIZE(*(_WORD *)v54);
      v60 = v54;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        v29,
        (_DWORD)P,
        *((_DWORD *)P + 16),
        (__int64)&v60,
        (__int64)&v59,
        v5);
    }
    goto LABEL_23;
  }
  if ( *((_QWORD *)P + 7) == v47 )
  {
    v4 = *((_QWORD *)P + 21);
  }
  else if ( v47 == *((_QWORD *)P + 24) )
  {
    v4 = *((_QWORD *)P + 23);
  }
  v12 = *((_QWORD *)P + 14);
  if ( v12 && *(_DWORD *)(v12 + 24) == 1 )
  {
    v36 = InetValidateLocalAddressAf(*((_QWORD *)P + 15));
    v10 = 0LL;
    v48 = v36;
    if ( !v36 )
    {
      _InterlockedDecrement((volatile signed __int32 *)P + 2);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v37 = *(_WORD *)v8;
        *(_QWORD *)&v55 = v8;
        v38 = SOCKADDR_SIZE(v37);
        v39 = *((_QWORD *)P + 14);
        v40 = *((_QWORD *)P + 7);
        WORD4(v55) = v38;
        v41 = *((_DWORD *)P + 6) >> 4;
        LOBYTE(v41) = (*((_DWORD *)P + 6) & 0x10) != 0;
        v61 = v55;
        *(_QWORD *)&v56 = InetFormatLocalSockAddrAtDispatchLevel(v40, v41, v39, 0LL);
        v42 = SOCKADDR_SIZE(*(_WORD *)v56);
        v43 = *((_DWORD *)P + 16);
        WORD4(v56) = v42;
        v62 = v56;
        WPP_SF_qD_SOCKADDR__SOCKADDR_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v42,
          v44,
          (_DWORD)P,
          v43,
          (__int64)&v62,
          (__int64)&v61);
      }
      v5 = -1073741503;
      goto LABEL_23;
    }
  }
  else
  {
    v48 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)P + 2);
  if ( !*(_DWORD *)(a2 + 56)
    || (v13 = InetInspectAncillaryData(*((_QWORD *)P + 11), *(unsigned __int16 *)(v47 + 24), *(_QWORD *)(a2 + 48)),
        v10 = 0LL,
        v5 = v13,
        v13 >= 0) )
  {
    v14 = (int *)*((_QWORD *)P + 12);
    v68 = *v14;
    if ( v47 != *((_QWORD *)P + 7) )
      v14 = 0LL;
    v15 = (void *)FsbAllocate(RawJoinPathContextPool);
    v6 = (__int64)v15;
    if ( !v15 )
      goto LABEL_60;
    memset(v15, 0, 0x50uLL);
    _InterlockedAdd((volatile signed __int32 *)P + 4, 1u);
    v16 = v48;
    v17 = v68;
    v18 = v47;
    *(_QWORD *)(v6 + 8) = P;
    *(_DWORD *)(v6 + 16) = 259;
    v5 = InetJoinPathAf(
           v18,
           (__int64)v14,
           v17,
           v16,
           0LL,
           scopeid_unspecified.Value,
           v51,
           v50,
           v4,
           *(_QWORD *)(a2 + 48),
           *(_DWORD *)(a2 + 56),
           *((_QWORD *)P + 11),
           v6,
           &v49);
    if ( v5 != 259 && _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint(P);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v30 = *(_WORD *)v8;
        *(_QWORD *)&v57 = v8;
        v31 = SOCKADDR_SIZE(v30);
        v32 = *((_QWORD *)P + 14);
        v33 = *((_QWORD *)P + 7);
        WORD4(v57) = v31;
        v34 = *((_DWORD *)P + 6) >> 4;
        LOBYTE(v34) = (*((_DWORD *)P + 6) & 0x10) != 0;
        v63 = v57;
        *(_QWORD *)&v58 = InetFormatLocalSockAddrAtDispatchLevel(v33, v34, v32, 0LL);
        WORD4(v58) = SOCKADDR_SIZE(*(_WORD *)v58);
        v64 = v58;
        WPP_SF_qD_SOCKADDR__SOCKADDR_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          v35,
          (_DWORD)P,
          *((_DWORD *)P + 16),
          (__int64)&v64,
          (__int64)&v63,
          v5);
      }
      goto LABEL_23;
    }
    goto LABEL_22;
  }
LABEL_23:
  LOBYTE(v10) = v8 == 0;
  v19 = RawSendMessagesOnPathCreation(
          (unsigned int)v5,
          P,
          v10,
          v47,
          v49,
          v48,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          v4,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8));
  KeLowerIrql(NewIrql);
  if ( v6 )
    FsbFree(v6);
  return v19;
}
