/*
 * XREFs of TcpIoControlTcb @ 0x1C004B2A4
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00497C0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0045FAC (TcpStopTimerTcbAndTraceInternal.c)
 *     Ipv6UnicastAddressScope @ 0x1C0048B08 (Ipv6UnicastAddressScope.c)
 *     TcpFlushTcbDelivery @ 0x1C0048B74 (TcpFlushTcbDelivery.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0096520 (TcpTotalInOrderTcbInput.c)
 *     TcpComputeBacklogTcbSend @ 0x1C00983D0 (TcpComputeBacklogTcbSend.c)
 *     InetSetSockAddr @ 0x1C009A64C (InetSetSockAddr.c)
 *     TcpComputeRtoTcb @ 0x1C009A9E0 (TcpComputeRtoTcb.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     TcpQuerySecurityTcb @ 0x1C013A098 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C013EEB8 (TcpValidateSetSilentModeRequest.c)
 */

__int64 __fastcall TcpIoControlTcb(
        _DWORD *SpinLock,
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
  KIRQL v16; // r12
  unsigned __int16 v17; // r15
  UCHAR v18; // cl
  IN6_ADDR *v19; // r10
  __int16 v20; // r8
  int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // ebp
  IN6_ADDR *v24; // rcx
  int v25; // eax
  unsigned int v26; // ecx
  UCHAR v27; // cl
  KIRQL v28; // dl
  KIRQL v29; // di
  KSPIN_LOCK *v30; // rdx
  IN6_ADDR v31; // xmm0
  int v32; // r8d
  KIRQL v33; // bp
  ADDRESS_FAMILY v34; // r11
  unsigned int v35; // edx
  size_t v36; // rsi
  unsigned __int16 v37; // r11
  unsigned int v38; // edx
  __int64 v39; // rdx
  KIRQL v40; // dl
  KSPIN_LOCK *v41; // rcx
  int v42; // ecx
  KIRQL v43; // r11
  __int16 v44; // cx
  char v45; // cl
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r8
  KIRQL v49; // r9
  _QWORD v50[2]; // [rsp+38h] [rbp-40h] BYREF

  if ( a4 <= 44 )
  {
    if ( a4 == 44 )
    {
      if ( a8 < 8 )
        return (unsigned int)-1073741306;
      *(_QWORD *)a7 = 0LL;
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock);
      v41 = (KSPIN_LOCK *)SpinLock;
LABEL_78:
      KeReleaseSpinLock(v41, v40);
      *a9 = 8LL;
      return 0;
    }
    v15 = 4;
    if ( a4 == 4 )
    {
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      if ( (SpinLock[30] & 2) == 0 )
      {
        TcpFlushTcbDelivery(SpinLock, (KSPIN_LOCK *)SpinLock + 55, 0xC0000120);
        v30 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 68);
        if ( v30 )
          TcpFlushTcbDelivery(SpinLock, v30, 0xC0000120);
      }
      v12 = v29;
      goto LABEL_7;
    }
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
      v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      if ( (SpinLock[29] & 0x10) != 0 )
        v34 = 23;
      else
        v34 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v36 = SOCKADDR_SIZE(v34);
      if ( a8 < v36 )
      {
        v13 = -1073741306;
      }
      else
      {
        v38 = v35 >> 4;
        LOBYTE(v38) = v38 & 1;
        InetSetSockAddr(
          v37,
          v38,
          (_DWORD)a7,
          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
          *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
          *((_WORD *)SpinLock + 57));
        if ( (SpinLock[173] & 0x4000000) != 0 )
        {
          v39 = *(_QWORD *)(*((_QWORD *)SpinLock + 93) + 432LL);
          if ( v39 )
            memmove(a7, (const void *)(v39 + 72), v36);
        }
        *a9 = v36;
        v13 = 0;
      }
      goto LABEL_56;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 0x10) != 0 )
    {
      v17 = 23;
    }
    else
    {
      v17 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( v17 >= 0x23u )
      {
        v18 = 0;
LABEL_16:
        if ( a8 < v18 )
        {
          v13 = -1073741789;
          goto LABEL_30;
        }
        v19 = (IN6_ADDR *)(a7 + 8);
        v20 = *((_WORD *)SpinLock + 56);
        v21 = SpinLock[29] & 0x10;
        v22 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
        v23 = *(_DWORD *)(v22 + 8);
        v24 = *(IN6_ADDR **)v22;
        if ( v17 != 23 )
        {
          *((_DWORD *)a7 + 1) = *(_DWORD *)v24->u.Byte;
          *(_WORD *)a7 = 2;
          *((_WORD *)a7 + 1) = v20;
          *(_QWORD *)v19->u.Byte = 0LL;
          if ( v17 >= 0x23u )
          {
            v27 = 0;
            goto LABEL_29;
          }
LABEL_28:
          v27 = sockaddr_size[v17];
LABEL_29:
          v13 = 0;
          *a9 = v27;
LABEL_30:
          v28 = v16;
LABEL_31:
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v28);
          return (unsigned int)v13;
        }
        *(_WORD *)a7 = 23;
        *((_WORD *)a7 + 1) = v20;
        *((_DWORD *)a7 + 1) = 0;
        if ( !v21 )
        {
          v31 = *v24;
          *((_DWORD *)a7 + 6) = v23;
          *v19 = v31;
          if ( v19->u.Byte[0] != 0xFF )
            Ipv6UnicastAddressScope((const IN6_ADDR *)(a7 + 8));
          if ( IN6_IS_ADDR_LOOPBACK(v19) || v32 == 14 )
          {
            *((_DWORD *)a7 + 6) = 0;
            v23 = 0;
          }
          if ( v23 >> 28 == v32 )
            *((_DWORD *)a7 + 6) = v23 & 0xFFFFFFF;
          goto LABEL_28;
        }
        *v19 = in6addr_v4mappedprefix;
        a7[20] = v24->u.Byte[0];
        a7[21] = v24->u.Byte[1];
        a7[22] = v24->u.Byte[2];
        a7[23] = v24->u.Byte[3];
        *((_DWORD *)a7 + 6) = v23;
        v25 = *(_DWORD *)v24->u.Byte;
        if ( *(_DWORD *)v24->u.Byte != -1 )
        {
          if ( (v25 & 0xF0) == 0xE0 )
          {
            if ( (*(_DWORD *)v24->u.Byte & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v25 == 0xFFEF || (v15 = 5, (_BYTE)v25 == 0xEF) )
              {
LABEL_24:
                if ( v15 == 14 || (_BYTE)v25 == 127 )
                {
                  *((_DWORD *)a7 + 6) = 0;
                  v26 = 0;
                }
                else
                {
                  v26 = v23;
                }
                if ( v26 >> 28 == v15 )
                  *((_DWORD *)a7 + 6) = v26 & 0xFFFFFFF;
                goto LABEL_28;
              }
LABEL_23:
              v15 = 14;
              goto LABEL_24;
            }
          }
          else if ( (_WORD)v25 != 0xFEA9 && (_BYTE)v25 != 127 )
          {
            goto LABEL_23;
          }
        }
        v15 = 2;
        goto LABEL_24;
      }
    }
    v18 = sockaddr_size[v17];
    goto LABEL_16;
  }
  switch ( a4 )
  {
    case '4':
      if ( a6 >= 4 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v11 = SpinLock[173];
        if ( (v11 & 0x1000) == 0 )
          *((_BYTE *)SpinLock + 161) = 0;
        v12 = v10;
        SpinLock[173] = v11 & 0xFFFFEFFF | (*a5 != 0 ? 0x1000 : 0);
        goto LABEL_7;
      }
      return (unsigned int)-1073741306;
    case '0':
      if ( a8 < 8 )
        return (unsigned int)-1073741306;
      *(_QWORD *)a7 = 0LL;
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      TcpTotalInOrderTcbInput(SpinLock);
      v47 = TcpTotalAvailableTcbInput(v46);
      v40 = v49;
      *(_QWORD *)a7 = v47 + v48;
      goto LABEL_78;
    case '8':
      v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      v13 = TcpValidateSetSilentModeRequest(SpinLock);
      if ( v13 >= 0 )
      {
        v44 = *((_WORD *)SpinLock + 345) | 0x20;
        *((_WORD *)SpinLock + 345) = v44;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (v44 & 0x200) != 0)
          && (byte_1C0206F33 & 1) != 0 )
        {
          v50[0] = SpinLock;
          v50[1] = 0LL;
          McTemplateK0pqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)v50,
            (_DWORD)SpinLock,
            0,
            0);
        }
        v45 = *((_BYTE *)SpinLock + 682);
        if ( (v45 & 2) != 0 || (SpinLock[173] & 0x200) != 0 )
        {
          SpinLock[29] &= ~0x8000u;
          SpinLock[173] &= ~0x200u;
          *((_BYTE *)SpinLock + 682) = v45 & 0xFD;
          TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
        }
      }
LABEL_56:
      v28 = v33;
      goto LABEL_31;
  }
  if ( a4 != 60 )
  {
    if ( a4 == 400 )
    {
      if ( a8 >= 0x38 )
      {
        memset(a7, 0, 0x38uLL);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v42 = SpinLock[27];
        *((_QWORD *)a7 + 3) = -1LL;
        *(_DWORD *)a7 = v42;
        *((_QWORD *)a7 + 4) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb(SpinLock));
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v43);
        *a9 = 56LL;
        return 0;
      }
      return (unsigned int)-1073741306;
    }
    return (unsigned int)-1073741637;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  *((_WORD *)SpinLock + 61) |= 0x800u;
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
  *a9 = 0LL;
  return 0;
}
