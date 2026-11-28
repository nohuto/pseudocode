/*
 * XREFs of TcpIoControlTcb @ 0x1C006BDF0
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C006A220 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     InetSetSockAddr @ 0x1C0006108 (InetSetSockAddr.c)
 *     TcpComputeRtoTcb @ 0x1C000A22C (TcpComputeRtoTcb.c)
 *     TcpFlushTcbDelivery @ 0x1C004F278 (TcpFlushTcbDelivery.c)
 *     Ipv6UnicastAddressScope @ 0x1C006A13C (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006A1DC (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0080988 (TcpTotalAvailableTcbInput.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00883C8 (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FE070 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpQuerySecurityTcb @ 0x1C0104B3C (TcpQuerySecurityTcb.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0107F6C (TcpTotalInOrderTcbInput.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C01097DC (TcpValidateSetSilentModeRequest.c)
 *     AleInspectQueryOriginalDestination @ 0x1C0130730 (AleInspectQueryOriginalDestination.c)
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  int v13; // edi
  KIRQL v15; // bp
  unsigned __int16 v16; // si
  UCHAR v17; // cl
  __int16 v18; // r8
  __int64 v19; // rax
  int v20; // r10d
  const IN_ADDR *v21; // rcx
  UCHAR v22; // cl
  KIRQL v23; // dl
  const IN6_ADDR *v24; // r9
  __int128 v25; // xmm0
  int v26; // r8d
  unsigned int v27; // r10d
  KIRQL v28; // di
  KSPIN_LOCK *v29; // rdx
  ADDRESS_FAMILY v30; // r11
  char v31; // dl
  unsigned __int64 v32; // rsi
  __int16 v33; // r11
  __int64 v34; // rdx
  KIRQL v35; // dl
  KSPIN_LOCK *v36; // rcx
  int v37; // ecx
  KIRQL v38; // r11
  KIRQL v39; // si
  __int16 v40; // cx
  char v41; // cl
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  KIRQL v50; // r9
  __int64 v51; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 <= 44 )
  {
    if ( a4 == 44 )
    {
      if ( a8 < 8 )
        return (unsigned int)-1073741306;
      *(_QWORD *)a7 = 0LL;
      KeAcquireSpinLockRaiseToDpc(SpinLock);
      *(_QWORD *)a7 = TcpComputeBacklogTcbSend((__int64)SpinLock);
      v36 = SpinLock;
      goto LABEL_60;
    }
    if ( a4 != 16 )
    {
      if ( a4 == 4 )
      {
        v28 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        if ( (SpinLock[15] & 2) == 0 )
        {
          TcpFlushTcbDelivery(SpinLock, SpinLock + 55, 0xC0000120);
          v29 = (KSPIN_LOCK *)SpinLock[68];
          if ( v29 )
            TcpFlushTcbDelivery(SpinLock, v29, 0xC0000120);
        }
        v12 = v28;
        goto LABEL_7;
      }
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
      v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
        v30 = 23;
      else
        v30 = *(_WORD *)(SpinLock[2] + 24);
      v32 = SOCKADDR_SIZE(v30);
      if ( a8 < v32 )
      {
        v13 = -1073741306;
        goto LABEL_21;
      }
      InetSetSockAddr(
        v33,
        (v31 & 0x10) != 0,
        a7,
        *(const IN_ADDR **)(SpinLock[3] + 16),
        *(_DWORD *)(SpinLock[3] + 8),
        *((_WORD *)SpinLock + 57));
      if ( (*((_DWORD *)SpinLock + 173) & 0x4000000) != 0 )
        AleInspectQueryOriginalDestination(SpinLock[95], v34, a7, v32);
      *a9 = v32;
LABEL_20:
      v13 = 0;
LABEL_21:
      v23 = v15;
      goto LABEL_22;
    }
    v15 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
    {
      v16 = 23;
    }
    else
    {
      v16 = *(_WORD *)(SpinLock[2] + 24);
      if ( v16 >= 0x23u )
      {
        v17 = 0;
LABEL_15:
        if ( a8 < v17 )
        {
          v13 = -1073741789;
          goto LABEL_21;
        }
        v18 = *((_WORD *)SpinLock + 56);
        v19 = *(_QWORD *)(*(_QWORD *)SpinLock[3] + 16LL);
        v20 = *(_DWORD *)(v19 + 8);
        v21 = *(const IN_ADDR **)v19;
        if ( v16 == 23 )
        {
          if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
          {
            IN6ADDR_SETV4MAPPED(a7, *(const IN_ADDR **)v19, v20, v18);
          }
          else
          {
            *(_DWORD *)(a7 + 4) = 0;
            v24 = (const IN6_ADDR *)(a7 + 8);
            *(_WORD *)a7 = 23;
            *(_WORD *)(a7 + 2) = v18;
            v25 = *(_OWORD *)&v21->S_un.S_un_b.s_b1;
            *(_DWORD *)(a7 + 24) = v20;
            *(_OWORD *)(a7 + 8) = v25;
            if ( *(_BYTE *)(a7 + 8) != 0xFF )
              Ipv6UnicastAddressScope((__int128 *)(a7 + 8));
            if ( IN6_IS_ADDR_LOOPBACK(v24) || v26 == 14 )
            {
              *(_DWORD *)(a7 + 24) = 0;
              v27 = 0;
            }
            if ( v27 >> 28 == v26 )
              *(_DWORD *)(a7 + 24) = v27 & 0xFFFFFFF;
          }
        }
        else
        {
          *(IN_ADDR *)(a7 + 4) = *v21;
          *(_WORD *)a7 = 2;
          *(_WORD *)(a7 + 2) = v18;
          *(_QWORD *)(a7 + 8) = 0LL;
          if ( v16 >= 0x23u )
          {
            v22 = 0;
            goto LABEL_19;
          }
        }
        v22 = sockaddr_size[v16];
LABEL_19:
        *a9 = v22;
        goto LABEL_20;
      }
    }
    v17 = sockaddr_size[v16];
    goto LABEL_15;
  }
  if ( a4 == 52 )
  {
    if ( a6 >= 4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v11 = *((_DWORD *)SpinLock + 173);
      if ( (v11 & 0x1000) == 0 )
        *((_BYTE *)SpinLock + 161) = 0;
      v12 = v10;
      *((_DWORD *)SpinLock + 173) = v11 & 0xFFFFEFFF | (*a5 != 0 ? 0x1000 : 0);
      goto LABEL_7;
    }
    return (unsigned int)-1073741306;
  }
  if ( a4 != 60 )
  {
    if ( a4 != 48 )
    {
      if ( a4 != 56 )
      {
        if ( a4 == 400 )
        {
          if ( a8 >= 0x38 )
          {
            *(_OWORD *)a7 = 0LL;
            *(_OWORD *)(a7 + 16) = 0LL;
            *(_OWORD *)(a7 + 32) = 0LL;
            *(_QWORD *)(a7 + 48) = 0LL;
            KeAcquireSpinLockRaiseToDpc(SpinLock);
            v37 = *((_DWORD *)SpinLock + 27);
            *(_QWORD *)(a7 + 24) = -1LL;
            *(_DWORD *)a7 = v37;
            *(_QWORD *)(a7 + 32) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb((__int64)SpinLock));
            KeReleaseSpinLock(SpinLock, v38);
            *a9 = 56LL;
            return 0;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v39 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = TcpValidateSetSilentModeRequest(SpinLock);
      if ( v13 >= 0 )
      {
        v40 = *((_WORD *)SpinLock + 345) | 0x20;
        *((_WORD *)SpinLock + 345) = v40;
        if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (v40 & 0x200) != 0) && (byte_1C0208D83 & 1) != 0 )
          McTemplateK0pqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)&v51,
            (_DWORD)SpinLock,
            0,
            0LL,
            SpinLock,
            0LL);
        v41 = *((_BYTE *)SpinLock + 682);
        if ( (v41 & 2) != 0 || (*((_DWORD *)SpinLock + 173) & 0x200) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x8000u;
          *((_DWORD *)SpinLock + 173) &= ~0x200u;
          *((_BYTE *)SpinLock + 682) = v41 & 0xFD;
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
      }
      v23 = v39;
LABEL_22:
      KeReleaseSpinLock(SpinLock, v23);
      return (unsigned int)v13;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    LOBYTE(v42) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v45 = TcpTotalInOrderTcbInput(SpinLock, v43, v44, v42);
    v48 = TcpTotalAvailableTcbInput(v47, v46, v45);
    v35 = v50;
    *(_QWORD *)a7 = v48 + v49;
LABEL_60:
    KeReleaseSpinLock(v36, v35);
    *a9 = 8LL;
    return 0;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_WORD *)SpinLock + 61) |= 0x800u;
LABEL_7:
  KeReleaseSpinLock(SpinLock, v12);
  *a9 = 0LL;
  return 0;
}
