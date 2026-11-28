/*
 * XREFs of RawSendMessages @ 0x1C008DE94
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C008DE80 (RawTlProviderSendMessages.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008E0C0 (RawSendMessagesOnPathCreation.c)
 *     InetJoinPathAf @ 0x1C008E8B0 (InetJoinPathAf.c)
 *     InetInspectAncillaryData @ 0x1C008E980 (InetInspectAncillaryData.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C008EA08 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetValidateLocalAddressAf @ 0x1C00C0B40 (InetValidateLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C0151C90 (RawSendFilterUnderprivilegedMessages.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C0151D70 (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C0151E30 (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
  int v7; // esi
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r12
  ADDRESS_FAMILY v11; // cx
  __int64 v12; // rdx
  int *v13; // rdx
  int v14; // r8d
  __int64 v16; // rbx
  int v17; // r9d
  __int64 v18; // rcx
  UCHAR v19; // al
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  ADDRESS_FAMILY *v23; // rax
  int v24; // r8d
  UCHAR v25; // al
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  ADDRESS_FAMILY *v29; // rax
  int v30; // edx
  int v31; // eax
  int v32; // r8d
  UCHAR v33; // al
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  ADDRESS_FAMILY *v37; // rax
  int v38; // r8d
  __int128 v39; // [rsp+60h] [rbp-A0h]
  __int128 v40; // [rsp+70h] [rbp-90h]
  __int128 v41; // [rsp+80h] [rbp-80h]
  __int128 v42; // [rsp+90h] [rbp-70h]
  __int128 v43; // [rsp+A0h] [rbp-60h]
  __int128 v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v47; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v49; // [rsp+100h] [rbp+0h] BYREF
  __int128 v50; // [rsp+110h] [rbp+10h] BYREF
  __int128 v51; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v52[26]; // [rsp+130h] [rbp+30h] BYREF
  KIRQL NewIrql; // [rsp+218h] [rbp+118h] BYREF
  __int64 v54; // [rsp+220h] [rbp+120h] BYREF
  __int64 v55; // [rsp+228h] [rbp+128h] BYREF

  v2 = 0;
  v54 = 0LL;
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
      v55 = 0LL;
      if ( v11 == 23 )
        v2 = *(_DWORD *)(v10 + 24);
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 || v11 == 23 || *(_DWORD *)(v10 + 4) != -1 )
      {
        v7 = InetResolveSockAddrToRemoteAddressAndAf(
               (unsigned int)&RawInetTransport,
               *(_QWORD *)(a1 + 96),
               *(unsigned __int16 *)(a1 + 104),
               *(_QWORD *)(a1 + 120),
               (*(_DWORD *)(a1 + 24) & 0x10) != 0,
               v10,
               (__int64)&v54,
               (__int64)&v45);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 56) == v54 )
          {
            v6 = *(_QWORD *)(a1 + 168);
          }
          else if ( v54 == *(_QWORD *)(a1 + 192) )
          {
            v6 = *(_QWORD *)(a1 + 184);
          }
          v12 = *(_QWORD *)(a1 + 112);
          if ( v12 && *(_DWORD *)(v12 + 24) == 1 && (v5 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120))) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v41 = (unsigned __int64)v10;
              v25 = SOCKADDR_SIZE(*(_WORD *)v10);
              v26 = *(_QWORD *)(a1 + 112);
              v27 = *(_QWORD *)(a1 + 56);
              WORD4(v41) = v25;
              v28 = *(_DWORD *)(a1 + 24) >> 4;
              LOBYTE(v28) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
              v48 = v41;
              v29 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v27, v28, v26, 0LL);
              v42 = (unsigned __int64)v29;
              v30 = SOCKADDR_SIZE(*v29);
              v31 = *(_DWORD *)(a1 + 64);
              WORD4(v42) = v30;
              v49 = v42;
              WPP_SF_qD_SOCKADDR__SOCKADDR_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v30,
                v32,
                a1,
                v31,
                (__int64)&v49,
                (__int64)&v48);
            }
            v7 = -1073741503;
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            if ( !*(_DWORD *)(a2 + 56)
              || (v7 = InetInspectAncillaryData(
                         *(_QWORD *)(a1 + 88),
                         *(unsigned __int16 *)(v54 + 24),
                         *(_QWORD *)(a2 + 48)),
                  v7 >= 0) )
            {
              v13 = *(int **)(a1 + 96);
              v14 = *v13;
              if ( v54 != *(_QWORD *)(a1 + 56) )
                LODWORD(v13) = 0;
              v7 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64))InetJoinPathAf)(
                     v54,
                     (_DWORD)v13,
                     v14,
                     v5,
                     0LL,
                     scopeid_unspecified.0,
                     v45,
                     v2,
                     v6,
                     *(_QWORD *)(a2 + 48),
                     *(_DWORD *)(a2 + 56),
                     (__int64)&v55);
              if ( v7 < 0
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                v43 = (unsigned __int64)v10;
                v33 = SOCKADDR_SIZE(*(_WORD *)v10);
                v34 = *(_QWORD *)(a1 + 112);
                v35 = *(_QWORD *)(a1 + 56);
                WORD4(v43) = v33;
                v36 = *(_DWORD *)(a1 + 24) >> 4;
                LOBYTE(v36) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
                v50 = v43;
                v37 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v35, v36, v34, 0LL);
                v44 = (unsigned __int64)v37;
                WORD4(v44) = SOCKADDR_SIZE(*v37);
                v51 = v44;
                WPP_SF_qD_SOCKADDR__SOCKADDR_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  12,
                  v38,
                  a1,
                  *(_DWORD *)(a1 + 64),
                  (__int64)&v51,
                  (__int64)&v50,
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
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v39 = (unsigned __int64)v10;
        v19 = SOCKADDR_SIZE(*(_WORD *)v10);
        v20 = *(_QWORD *)(a1 + 112);
        v21 = *(_QWORD *)(a1 + 56);
        WORD4(v39) = v19;
        v22 = *(_DWORD *)(a1 + 24) >> 4;
        LOBYTE(v22) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
        v46 = v39;
        v23 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v21, v22, v20, 0LL);
        v40 = (unsigned __int64)v23;
        WORD4(v40) = SOCKADDR_SIZE(*v23);
        v47 = v40;
        WPP_SF_qD_SOCKADDR__SOCKADDR_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          v24,
          a1,
          *(_DWORD *)(a1 + 64),
          (__int64)&v47,
          (__int64)&v46,
          v7);
      }
LABEL_17:
      LOBYTE(v8) = v10 == 0;
      v7 = RawSendMessagesOnPathCreation(
             (unsigned int)v7,
             a1,
             v8,
             v54,
             v55,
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
      v54 = v16;
      if ( !v17
        || (v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v16 + 24), *(_QWORD *)(a2 + 48)),
            v7 >= 0) )
      {
        if ( v16 != *(_QWORD *)(a1 + 120) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 16), 1);
        memset(v52, 0, 0x98uLL);
        v18 = *(_QWORD *)(v16 + 40);
        v52[15] = *(_QWORD *)(a1 + 208);
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v16 + 48) + 72LL))(v18, v52);
        v55 = v52[15];
        if ( *(_QWORD *)(a1 + 56) == v16 )
        {
          v6 = *(_QWORD *)(a1 + 168);
        }
        else if ( v16 == *(_QWORD *)(a1 + 192) )
        {
          v6 = *(_QWORD *)(a1 + 184);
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
  return 0LL;
}
