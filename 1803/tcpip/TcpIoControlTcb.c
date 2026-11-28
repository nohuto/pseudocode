/*
 * XREFs of TcpIoControlTcb @ 0x1C0043A98
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00430B0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C0032D94 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpFlushTcbDelivery @ 0x1C0068B74 (TcpFlushTcbDelivery.c)
 *     TcpComputeBacklogTcbSend @ 0x1C006A274 (TcpComputeBacklogTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C006E2B4 (TcpComputeRtoTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0079B4C (InetSetSockAddr.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqp @ 0x1C00EE69C (McTemplateK0pqp.c)
 *     TcpQuerySecurityTcb @ 0x1C00F5BF0 (TcpQuerySecurityTcb.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00F8E34 (TcpTotalInOrderTcbInput.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C00FA60C (TcpValidateSetSilentModeRequest.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        char *a7,
        unsigned __int64 a8,
        size_t *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  int v13; // edi
  int v15; // esi
  KIRQL v16; // al
  char v17; // dl
  const UCHAR *v18; // r11
  KIRQL v19; // r13
  unsigned __int16 v20; // r12
  UCHAR v21; // r8
  _QWORD *v22; // r14
  __int16 v23; // r8
  bool v24; // r9
  __int64 *v25; // rax
  unsigned int v26; // ebp
  __int128 *v27; // rcx
  int v28; // eax
  unsigned int v29; // ecx
  UCHAR v30; // cl
  KIRQL v31; // dl
  KIRQL v32; // di
  KSPIN_LOCK v33; // rax
  int v34; // ecx
  __int128 v35; // xmm0
  int v36; // r8d
  KIRQL v37; // bp
  ADDRESS_FAMILY v38; // r10
  int v39; // edx
  size_t v40; // rsi
  unsigned __int16 v41; // r10
  char v42; // r11
  __int64 v43; // rdx
  KIRQL v44; // dl
  KSPIN_LOCK *v45; // rcx
  int v46; // ecx
  KIRQL v47; // r11
  __int16 v48; // cx
  char v49; // cl
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r8
  KIRQL v56; // r9
  _QWORD v57[2]; // [rsp+38h] [rbp-40h] BYREF

  if ( a4 > 44 )
  {
    if ( a4 == 52 )
    {
      if ( a6 >= 4 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v11 = *((_DWORD *)SpinLock + 155);
        if ( (v11 & 0x2000) == 0 )
          *((_BYTE *)SpinLock + 161) = 0;
        v12 = v10;
        *((_DWORD *)SpinLock + 155) = v11 & 0xFFFFDFFF | (*a5 != 0 ? 0x2000 : 0);
        goto LABEL_7;
      }
      return (unsigned int)-1073741306;
    }
    if ( a4 != 48 )
    {
      if ( a4 != 56 )
      {
        if ( a4 == 60 )
        {
          v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          *((_WORD *)SpinLock + 61) |= 0x1000u;
          goto LABEL_7;
        }
        if ( a4 == 400 )
        {
          if ( a8 >= 0x38 )
          {
            memset(a7, 0, 0x38uLL);
            KeAcquireSpinLockRaiseToDpc(SpinLock);
            v46 = *((_DWORD *)SpinLock + 27);
            *((_QWORD *)a7 + 3) = -1LL;
            *(_DWORD *)a7 = v46;
            *((_QWORD *)a7 + 4) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb(SpinLock));
            KeReleaseSpinLock(SpinLock, v47);
            *a9 = 56LL;
            return 0;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v37 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = TcpValidateSetSilentModeRequest(SpinLock);
      if ( v13 >= 0 )
      {
        v48 = *((_WORD *)SpinLock + 309) | 0x20;
        *((_WORD *)SpinLock + 309) = v48;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (v48 & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        {
          v57[0] = SpinLock;
          v57[1] = 0LL;
          McTemplateK0pqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)v57,
            (_DWORD)SpinLock,
            0,
            0);
        }
        v49 = *((_BYTE *)SpinLock + 610);
        if ( (v49 & 8) != 0 || (*((_DWORD *)SpinLock + 155) & 0x400) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x20000u;
          *((_DWORD *)SpinLock + 155) &= ~0x400u;
          *((_BYTE *)SpinLock + 610) = v49 & 0xF7;
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
      }
LABEL_59:
      v31 = v37;
      goto LABEL_32;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    LOBYTE(v50) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock, v51, v52, v50);
    v54 = TcpTotalAvailableTcbInput(v53);
    v44 = v56;
    *(_QWORD *)a7 = v54 + v55;
LABEL_85:
    KeReleaseSpinLock(v45, v44);
    *a9 = 8LL;
    return 0;
  }
  if ( a4 == 44 )
  {
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock);
    v45 = SpinLock;
    goto LABEL_85;
  }
  v15 = 4;
  if ( a4 != 4 )
  {
    if ( a4 != 16 )
    {
      if ( a4 != 20 )
      {
        if ( a4 == 8 )
          return (unsigned int)-1073741253;
        if ( a4 == 32 )
        {
          if ( a8 >= 8 )
          {
            *a9 = 0LL;
            return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v37 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
        v38 = 23;
      else
        v38 = *(_WORD *)(SpinLock[2] + 24);
      v40 = SOCKADDR_SIZE(v38);
      if ( a8 < v40 )
      {
        v13 = -1073741306;
      }
      else
      {
        LOBYTE(v39) = v42;
        InetSetSockAddr(
          v41,
          v39,
          (_DWORD)a7,
          *(_QWORD *)(SpinLock[3] + 16),
          *(_DWORD *)(SpinLock[3] + 8),
          *((_WORD *)SpinLock + 57));
        if ( (*((_DWORD *)SpinLock + 155) & 0x8000000) != 0 )
        {
          v43 = *(_QWORD *)(SpinLock[84] + 432);
          if ( v43 )
            memmove(a7, (const void *)(v43 + 56), v40);
        }
        *a9 = v40;
        v13 = 0;
      }
      goto LABEL_59;
    }
    v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v17 = 1;
    v18 = sockaddr_size;
    v19 = v16;
    if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
    {
      v20 = 23;
    }
    else
    {
      v20 = *(_WORD *)(SpinLock[2] + 24);
      if ( v20 >= 0x23u )
      {
        v21 = 0;
LABEL_17:
        if ( a8 < v21 )
        {
          v13 = -1073741789;
          goto LABEL_31;
        }
        v22 = a7 + 8;
        v23 = *((_WORD *)SpinLock + 56);
        v24 = ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0;
        v25 = *(__int64 **)(*(_QWORD *)SpinLock[3] + 16LL);
        v26 = *((_DWORD *)v25 + 2);
        v27 = (__int128 *)*v25;
        if ( v20 != 23 )
        {
          *((_DWORD *)a7 + 1) = *(_DWORD *)v27;
          *(_WORD *)a7 = 2;
          *((_WORD *)a7 + 1) = v23;
          *v22 = 0LL;
          if ( v20 >= 0x23u )
          {
            v30 = 0;
            goto LABEL_30;
          }
LABEL_29:
          v30 = v18[v20];
LABEL_30:
          v13 = 0;
          *a9 = v30;
LABEL_31:
          v31 = v19;
LABEL_32:
          KeReleaseSpinLock(SpinLock, v31);
          return (unsigned int)v13;
        }
        *(_WORD *)a7 = 23;
        *((_WORD *)a7 + 1) = v23;
        *((_DWORD *)a7 + 1) = 0;
        if ( !v24 )
        {
          v35 = *v27;
          *((_DWORD *)a7 + 6) = v26;
          *(_OWORD *)v22 = v35;
          if ( *(_BYTE *)v22 != 0xFF )
            Ipv6UnicastAddressScope((__int128 *)(a7 + 8));
          if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(a7 + 8)) || v36 == 14 )
          {
            *((_DWORD *)a7 + 6) = 0;
            v26 = 0;
          }
          if ( v26 >> 28 == v36 )
            *((_DWORD *)a7 + 6) = v26 & 0xFFFFFFF;
          goto LABEL_29;
        }
        *(IN6_ADDR *)v22 = in6addr_v4mappedprefix;
        a7[20] = *(_BYTE *)v27;
        a7[21] = *((_BYTE *)v27 + 1);
        a7[22] = *((_BYTE *)v27 + 2);
        a7[23] = *((_BYTE *)v27 + 3);
        *((_DWORD *)a7 + 6) = v26;
        v28 = *(_DWORD *)v27;
        if ( *(_DWORD *)v27 != -1 )
        {
          if ( (v28 & 0xF0) == 0xE0 )
          {
            if ( (v28 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v28 == 0xFFEF )
                goto LABEL_25;
              if ( (_BYTE)v28 != 0xEF )
                v17 = 0;
              v15 = 5;
              if ( v17 )
                goto LABEL_25;
              goto LABEL_24;
            }
          }
          else if ( (_WORD)v28 != 0xFEA9 && (_BYTE)v28 != 127 )
          {
LABEL_24:
            v15 = 14;
LABEL_25:
            if ( v15 == 14 || (_BYTE)v28 == 127 )
            {
              *((_DWORD *)a7 + 6) = 0;
              v29 = 0;
            }
            else
            {
              v29 = v26;
            }
            if ( v29 >> 28 == v15 )
              *((_DWORD *)a7 + 6) = v29 & 0xFFFFFFF;
            goto LABEL_29;
          }
        }
        v15 = 2;
        goto LABEL_25;
      }
    }
    v21 = sockaddr_size[v20];
    goto LABEL_17;
  }
  v32 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (SpinLock[15] & 2) == 0 )
  {
    v33 = SpinLock[88];
    if ( v33 )
    {
      v34 = *(_DWORD *)(v33 + 80);
      if ( (v34 & 2) == 0 )
      {
        if ( *(_DWORD *)(v33 + 16) )
        {
          *(_DWORD *)(v33 + 80) = v34 | 0x4000;
          OlmNotifyUploadIndicate(SpinLock);
          goto LABEL_8;
        }
      }
    }
    TcpFlushTcbDelivery(SpinLock);
    if ( SpinLock[60] )
      TcpFlushTcbDelivery(SpinLock);
  }
  v12 = v32;
LABEL_7:
  KeReleaseSpinLock(SpinLock, v12);
LABEL_8:
  *a9 = 0LL;
  return 0;
}
