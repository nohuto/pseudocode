/*
 * XREFs of TcpIoControlTcb @ 0x1C0008C84
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0006ED0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0006828 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpFlushRequestReceive @ 0x1C002B0DC (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C002B324 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTotalAvailableTcbInput @ 0x1C002C8D8 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeBacklogTcbSend @ 0x1C003D9F8 (TcpComputeBacklogTcbSend.c)
 *     TcpTotalInOrderTcbInput @ 0x1C003DD34 (TcpTotalInOrderTcbInput.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C008D0A0 (InetSetSockAddr.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A111C (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpComputeRtoTcb @ 0x1C01344E8 (TcpComputeRtoTcb.c)
 *     McTemplateK0pqp @ 0x1C013674C (McTemplateK0pqp.c)
 *     TcpQuerySecurityTcb @ 0x1C013CA2C (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0140D54 (TcpValidateSetSilentModeRequest.c)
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
  KSPIN_LOCK *v13; // rcx
  int v14; // edi
  KIRQL v16; // bp
  unsigned __int16 v17; // si
  UCHAR v18; // cl
  __int64 v19; // r9
  _QWORD *v20; // rdx
  unsigned int v21; // eax
  __int128 *v22; // r11
  __int128 v23; // xmm0
  UCHAR v24; // cl
  KIRQL v25; // dl
  ADDRESS_FAMILY v26; // r10
  unsigned int v27; // edx
  size_t v28; // rsi
  unsigned __int16 v29; // r10
  unsigned int v30; // edx
  KIRQL v31; // al
  KIRQL v32; // di
  __int64 v33; // rdx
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
      LOBYTE(v34) = KeAcquireSpinLockRaiseToDpc(SpinLock);
      *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock, v34);
      v36 = SpinLock;
LABEL_56:
      KeReleaseSpinLock(v36, v35);
      *a9 = 8LL;
      return 0;
    }
    if ( a4 != 16 )
    {
      if ( a4 != 20 )
      {
        switch ( a4 )
        {
          case 4:
            v31 = KeAcquireSpinLockRaiseToDpc(SpinLock);
            v13 = SpinLock;
            v32 = v31;
            if ( (SpinLock[15] & 2) == 0 )
            {
              TcpFlushRequestReceive(SpinLock);
              v13 = SpinLock;
            }
            v12 = v32;
            goto LABEL_8;
          case 8:
            return (unsigned int)-1073741253;
          case 32:
            if ( a8 >= 8 )
            {
              *a9 = 0LL;
              return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
            }
            return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741637;
      }
      v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
        v26 = 23;
      else
        v26 = *(_WORD *)(SpinLock[2] + 24);
      v28 = SOCKADDR_SIZE(v26);
      if ( a8 < v28 )
      {
        v14 = -1073741306;
        goto LABEL_27;
      }
      v30 = v27 >> 4;
      LOBYTE(v30) = v30 & 1;
      InetSetSockAddr(
        v29,
        v30,
        (_DWORD)a7,
        *(_QWORD *)(SpinLock[3] + 16),
        *(_DWORD *)(SpinLock[3] + 8),
        *((_WORD *)SpinLock + 57));
      if ( (*((_DWORD *)SpinLock + 161) & 0x4000000) != 0 )
      {
        v33 = *(_QWORD *)(SpinLock[88] + 432);
        if ( v33 )
          memmove(a7, (const void *)(v33 + 72), v28);
      }
      *a9 = v28;
LABEL_26:
      v14 = 0;
LABEL_27:
      v25 = v16;
LABEL_28:
      KeReleaseSpinLock(SpinLock, v25);
      return (unsigned int)v14;
    }
    v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
    {
      v17 = 23;
    }
    else
    {
      v17 = *(_WORD *)(SpinLock[2] + 24);
      if ( v17 >= 0x23u )
      {
        v18 = 0;
LABEL_20:
        if ( a8 < v18 )
        {
          v14 = -1073741789;
          goto LABEL_27;
        }
        v19 = *((unsigned __int16 *)SpinLock + 56);
        v20 = *(_QWORD **)(*(_QWORD *)SpinLock[3] + 16LL);
        v21 = *((_DWORD *)v20 + 2);
        v22 = (__int128 *)*v20;
        if ( v17 == 23 )
        {
          if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
          {
            IN6ADDR_SETV4MAPPED(a7, *v20, v21, v19);
          }
          else
          {
            *((_DWORD *)a7 + 1) = 0;
            *(_WORD *)a7 = 23;
            *((_WORD *)a7 + 1) = v19;
            v23 = *v22;
            *((_DWORD *)a7 + 6) = v21;
            *(_OWORD *)(a7 + 8) = v23;
            IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)(a7 + 8), (int *)a7 + 6);
          }
        }
        else
        {
          INETADDR_SETSOCKADDR(v17, (_DWORD)a7, (_DWORD)v22, v21, v19);
          if ( v17 >= 0x23u )
          {
            v24 = 0;
            goto LABEL_25;
          }
        }
        v24 = sockaddr_size[v17];
LABEL_25:
        *a9 = v24;
        goto LABEL_26;
      }
    }
    v18 = sockaddr_size[v17];
    goto LABEL_20;
  }
  switch ( a4 )
  {
    case '4':
      if ( a6 >= 4 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v11 = *((_DWORD *)SpinLock + 161);
        if ( (v11 & 0x1000) == 0 )
          *((_BYTE *)SpinLock + 161) = 0;
        v12 = v10;
        *((_DWORD *)SpinLock + 161) = v11 & 0xFFFFEFFF | (*a5 != 0 ? 0x1000 : 0);
        goto LABEL_7;
      }
      return (unsigned int)-1073741306;
    case '0':
      if ( a8 < 8 )
        return (unsigned int)-1073741306;
      *(_QWORD *)a7 = 0LL;
      LOBYTE(v42) = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v45 = TcpTotalInOrderTcbInput(SpinLock, v43, v44, v42);
      v48 = TcpTotalAvailableTcbInput(v47, v46, v45);
      v35 = v50;
      *(_QWORD *)a7 = v48 + v49;
      goto LABEL_56;
    case '8':
      v39 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v14 = TcpValidateSetSilentModeRequest(SpinLock);
      if ( v14 >= 0 )
      {
        v40 = *((_WORD *)SpinLock + 321) | 0x20;
        *((_WORD *)SpinLock + 321) = v40;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (v40 & 0x200) != 0)
          && (byte_1C020AC93 & 1) != 0 )
        {
          McTemplateK0pqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SILENTMODE,
            (unsigned int)&v51,
            (_DWORD)SpinLock,
            0,
            0LL,
            SpinLock,
            0LL);
        }
        v41 = *((_BYTE *)SpinLock + 634);
        if ( (v41 & 2) != 0 || (*((_DWORD *)SpinLock + 161) & 0x200) != 0 )
        {
          *((_DWORD *)SpinLock + 29) &= ~0x8000u;
          *((_DWORD *)SpinLock + 161) &= ~0x200u;
          *((_BYTE *)SpinLock + 634) = v41 & 0xFD;
          TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
        }
      }
      v25 = v39;
      goto LABEL_28;
  }
  if ( a4 != 60 )
  {
    if ( a4 == 400 )
    {
      if ( a8 >= 0x38 )
      {
        memset(a7, 0, 0x38uLL);
        KeAcquireSpinLockRaiseToDpc(SpinLock);
        v37 = *((_DWORD *)SpinLock + 27);
        *((_QWORD *)a7 + 3) = -1LL;
        *(_DWORD *)a7 = v37;
        *((_QWORD *)a7 + 4) = -(__int64)(10000 * (unsigned int)TcpComputeRtoTcb(SpinLock));
        KeReleaseSpinLock(SpinLock, v38);
        *a9 = 56LL;
        return 0;
      }
      return (unsigned int)-1073741306;
    }
    return (unsigned int)-1073741637;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_WORD *)SpinLock + 61) |= 0x800u;
LABEL_7:
  v13 = SpinLock;
LABEL_8:
  KeReleaseSpinLock(v13, v12);
  *a9 = 0LL;
  return 0;
}
