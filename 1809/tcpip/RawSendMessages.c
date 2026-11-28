/*
 * XREFs of RawSendMessages @ 0x1C00AF064
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C00AF050 (RawTlProviderSendMessages.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005E234 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00AF294 (RawSendMessagesOnPathCreation.c)
 *     InetJoinPathAf @ 0x1C00AFA64 (InetJoinPathAf.c)
 *     InetInspectAncillaryData @ 0x1C00AFB34 (InetInspectAncillaryData.c)
 *     InetValidateLocalAddressAf @ 0x1C00CD504 (InetValidateLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C0150080 (RawSendFilterUnderprivilegedMessages.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C0150150 (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C0150210 (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // r12
  __int64 v6; // r14
  int v7; // edi
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r15
  __int16 v11; // cx
  int v12; // r13d
  __int64 v13; // rdx
  int *v14; // rdx
  int v15; // r8d
  __int64 v16; // r14
  int v17; // r9d
  __int64 v18; // rcx
  ADDRESS_FAMILY v19; // cx
  UCHAR v20; // al
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // r8d
  ADDRESS_FAMILY v25; // cx
  UCHAR v26; // al
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r9
  int v31; // edx
  int v32; // eax
  int v33; // r8d
  ADDRESS_FAMILY v34; // cx
  UCHAR v35; // al
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // r8d
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  __int128 v42; // [rsp+80h] [rbp-80h] BYREF
  __int128 v43; // [rsp+90h] [rbp-70h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v45; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v48[120]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+158h] [rbp+58h]
  KIRQL NewIrql; // [rsp+1C8h] [rbp+C8h] BYREF
  int v51; // [rsp+1D0h] [rbp+D0h]
  __int64 v52; // [rsp+1D8h] [rbp+D8h] BYREF

  result = 0LL;
  v52 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
    v9 = *(_DWORD *)(a1 + 24);
    if ( (v9 & 2) == 0 )
      goto LABEL_29;
    if ( (v9 & 0x800) == 0 )
    {
      v7 = RawSendFilterUnderprivilegedMessages(a1, a2);
      if ( v7 < 0 )
        goto LABEL_30;
    }
    v10 = *(_QWORD *)(a2 + 32);
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      v11 = *(_WORD *)v10;
      v41 = 0LL;
      if ( v11 == 23 )
      {
        v12 = *(_DWORD *)(v10 + 24);
      }
      else
      {
        v12 = 0;
        v51 = 0;
      }
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 || v11 == 23 || *(_DWORD *)(v10 + 4) != -1 )
      {
        v7 = InetResolveSockAddrToRemoteAddressAndAf(
               (__int64)&RawInetTransport,
               *(_QWORD *)(a1 + 96),
               *(_WORD *)(a1 + 104),
               *(_QWORD *)(a1 + 120),
               (*(_DWORD *)(a1 + 24) & 0x10) != 0,
               (__int16 *)v10,
               &v52,
               &v40);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 56) == v52 )
          {
            v6 = *(_QWORD *)(a1 + 168);
          }
          else if ( v52 == *(_QWORD *)(a1 + 192) )
          {
            v6 = *(_QWORD *)(a1 + 184);
          }
          v13 = *(_QWORD *)(a1 + 112);
          if ( v13
            && *(_DWORD *)(v13 + 24) == 1
            && (v5 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v13, v8, 0LL)) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v25 = *(_WORD *)v10;
              *(_QWORD *)&v40 = v10;
              v26 = SOCKADDR_SIZE(v25);
              v27 = *(_QWORD *)(a1 + 112);
              v28 = *(_QWORD *)(a1 + 56);
              WORD4(v40) = v26;
              v29 = *(_DWORD *)(a1 + 24) >> 4;
              LOBYTE(v29) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
              v44 = v40;
              *(_QWORD *)&v40 = InetFormatLocalSockAddrAtDispatchLevel(v28, v29, v27, v30);
              v31 = SOCKADDR_SIZE(*(_WORD *)v40);
              v32 = *(_DWORD *)(a1 + 64);
              WORD4(v40) = v31;
              v45 = v40;
              WPP_SF_qD_SOCKADDR__SOCKADDR_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v31,
                v33,
                a1,
                v32,
                (__int64)&v45,
                (__int64)&v44);
            }
            v7 = -1073741503;
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            if ( !*(_DWORD *)(a2 + 56)
              || (v7 = InetInspectAncillaryData(
                         *(_QWORD *)(a1 + 88),
                         *(unsigned __int16 *)(v52 + 24),
                         *(_QWORD *)(a2 + 48)),
                  v7 >= 0) )
            {
              v14 = *(int **)(a1 + 96);
              v15 = *v14;
              if ( v52 != *(_QWORD *)(a1 + 56) )
                LODWORD(v14) = 0;
              v7 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64))InetJoinPathAf)(
                     v52,
                     (_DWORD)v14,
                     v15,
                     v5,
                     0LL,
                     scopeid_unspecified.0,
                     v40,
                     v12,
                     v6,
                     *(_QWORD *)(a2 + 48),
                     *(_DWORD *)(a2 + 56),
                     (__int64)&v41);
              if ( v7 < 0
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                v34 = *(_WORD *)v10;
                *(_QWORD *)&v40 = v10;
                v35 = SOCKADDR_SIZE(v34);
                v36 = *(_QWORD *)(a1 + 112);
                v37 = *(_QWORD *)(a1 + 56);
                WORD4(v40) = v35;
                v38 = *(_DWORD *)(a1 + 24) >> 4;
                LOBYTE(v38) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
                v46 = v40;
                *(_QWORD *)&v40 = InetFormatLocalSockAddrAtDispatchLevel(v37, v38, v36, 0LL);
                WORD4(v40) = SOCKADDR_SIZE(*(_WORD *)v40);
                v47 = v40;
                WPP_SF_qD_SOCKADDR__SOCKADDR_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  12,
                  v39,
                  a1,
                  *(_DWORD *)(a1 + 64),
                  (__int64)&v47,
                  (__int64)&v46,
                  v7);
              }
            }
          }
          goto LABEL_17;
        }
      }
      else
      {
        v7 = -1073741790;
        v52 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v19 = *(_WORD *)v10;
        *(_QWORD *)&v40 = v10;
        v20 = SOCKADDR_SIZE(v19);
        v21 = *(_QWORD *)(a1 + 112);
        v22 = *(_QWORD *)(a1 + 56);
        WORD4(v40) = v20;
        v23 = *(_DWORD *)(a1 + 24) >> 4;
        LOBYTE(v23) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
        v42 = v40;
        *(_QWORD *)&v40 = InetFormatLocalSockAddrAtDispatchLevel(v22, v23, v21, 0LL);
        WORD4(v40) = SOCKADDR_SIZE(*(_WORD *)v40);
        v43 = v40;
        WPP_SF_qD_SOCKADDR__SOCKADDR_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          v24,
          a1,
          *(_DWORD *)(a1 + 64),
          (__int64)&v43,
          (__int64)&v42,
          v7);
      }
LABEL_17:
      LOBYTE(v8) = v10 == 0;
      v7 = RawSendMessagesOnPathCreation(
             (unsigned int)v7,
             a1,
             v8,
             v52,
             v41,
             v5,
             *(_QWORD *)(a2 + 48),
             *(_DWORD *)(a2 + 56),
             v6,
             *(_QWORD *)(a2 + 40),
             *(_QWORD *)a2,
             *(_QWORD *)(a2 + 8));
LABEL_18:
      KeLowerIrql(NewIrql);
      return (unsigned int)v7;
    }
    if ( *(_QWORD *)(a1 + 208) )
    {
      v16 = *(_QWORD *)(a1 + 216);
      v17 = *(_DWORD *)(a2 + 56);
      v52 = v16;
      if ( !v17
        || (v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v16 + 24), *(_QWORD *)(a2 + 48)),
            v7 >= 0) )
      {
        if ( v16 != *(_QWORD *)(a1 + 120) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 16), 1);
        v18 = *(_QWORD *)(v16 + 40);
        v49 = *(_QWORD *)(a1 + 208);
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v16 + 48) + 72LL))(v18, v48);
        v41 = v49;
        if ( *(_QWORD *)(a1 + 56) == v16 )
        {
          v6 = *(_QWORD *)(a1 + 168);
        }
        else if ( v16 == *(_QWORD *)(a1 + 192) )
        {
          v6 = *(_QWORD *)(a1 + 184);
        }
        else
        {
          v6 = 0LL;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
        goto LABEL_17;
      }
    }
    else
    {
LABEL_29:
      v7 = -1073741811;
    }
LABEL_30:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_18;
  }
  return result;
}
