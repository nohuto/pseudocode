/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C002DFA8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0135184 (TcpGetTcbConnectionParameters.c)
 *     McTemplateK0ppqqj @ 0x1C013906C (McTemplateK0ppqqj.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqqqqqqbr5qqbr5hh @ 0x1C0139314 (McTemplateK0pqqqqqqbr5qqbr5hh.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  __int64 v4; // r15
  int v6; // esi
  char v7; // r13
  char v8; // r14
  bool v9; // r12
  unsigned int v10; // r15d
  int TcbConnectionParameters; // edi
  char v12; // r8
  KIRQL v13; // r14
  _OWORD *v14; // rax
  char ProcessId; // cl
  int v17; // eax
  int v18; // eax
  NTSTATUS v19; // eax
  KSPIN_LOCK v20; // rdx
  int v21; // eax
  __int64 v22; // r8
  KSPIN_LOCK v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r8
  KSPIN_LOCK v26; // rdx
  KSPIN_LOCK v27; // rdx
  int v28; // eax
  char v29; // r10
  char *v30; // r9
  char *v31; // r11
  KSPIN_LOCK v32; // rdx
  _DWORD **v33; // rcx
  __int64 v34; // r9
  __int64 v35; // r11
  int v36; // r10d
  _QWORD *v37; // rax
  char v38; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  char v41; // [rsp+28h] [rbp-D8h]
  int v42; // [rsp+40h] [rbp-C0h]
  char v43; // [rsp+70h] [rbp-90h]
  char v44; // [rsp+78h] [rbp-88h]
  int v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  _OWORD v49[4]; // [rsp+A0h] [rbp-60h] BYREF
  _KEVENT Event; // [rsp+E0h] [rbp-20h] BYREF
  SOCKADDR_IN6 v51[2]; // [rsp+F8h] [rbp-8h] BYREF
  LARGE_INTEGER v52; // [rsp+130h] [rbp+30h] BYREF
  struct _KEVENT Object; // [rsp+138h] [rbp+38h] BYREF
  __int64 v54; // [rsp+150h] [rbp+50h] BYREF
  __int128 v55; // [rsp+158h] [rbp+58h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int64 v57; // [rsp+170h] [rbp+70h]
  PKSPIN_LOCK v58; // [rsp+178h] [rbp+78h] BYREF
  __int64 v59; // [rsp+180h] [rbp+80h]
  PKSPIN_LOCK v60; // [rsp+188h] [rbp+88h] BYREF
  __int64 v61; // [rsp+190h] [rbp+90h]
  PKSPIN_LOCK v62; // [rsp+198h] [rbp+98h] BYREF
  __int64 v63; // [rsp+1A0h] [rbp+A0h]
  _QWORD v64[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  v48 = a2;
  memset(&Object, 0, sizeof(Object));
  v4 = a2;
  v6 = 0;
  memset(&Event, 0, sizeof(Event));
  v45 = 0;
  v7 = 0;
  v46 = 0LL;
  v47 = 0LL;
  memset(v49, 0, sizeof(v49));
  v8 = 0;
  v9 = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v58 = 0LL;
    v59 = 0LL;
    if ( (byte_1C020AC97 & 4) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[84]);
      v17 = (*((_DWORD *)SpinLock + 161) >> 6) & 1;
      v59 = 0LL;
      v41 = *((_DWORD *)SpinLock + 27);
      Timeout = (PLARGE_INTEGER)SpinLock[4];
      v58 = SpinLock;
      McTemplateK0ppqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        (unsigned int)&v58,
        (_DWORD)SpinLock,
        (char)Timeout,
        v41,
        ProcessId,
        v17,
        0,
        0);
    }
  }
  if ( SpinLock[4] || (*((_BYTE *)SpinLock + 642) & 2) != 0 )
    goto LABEL_99;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
    goto LABEL_24;
  *((_DWORD *)SpinLock + 161) |= 4u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SpinLock[114] = (KSPIN_LOCK)&Event;
  *((_WORD *)SpinLock + 321) |= 0x40u;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  KeReleaseSpinLock(SpinLock, a3);
  LOBYTE(v10) = 0;
  v6 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[88], &v45);
  if ( TcbConnectionParameters < 0 )
  {
    v45 = 0;
    v8 = 1;
    v12 = 0;
    goto LABEL_10;
  }
  v12 = v45;
  if ( !v45 )
    goto LABEL_10;
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[88], &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v45 = 0;
    v8 = 2;
    v12 = 0;
LABEL_10:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v63 = 0LL;
      if ( (byte_1C020AC97 & 4) != 0 )
      {
        v32 = SpinLock[2];
        if ( *(_WORD *)(v32 + 24) == 2 )
        {
          v33 = (_DWORD **)SpinLock[3];
          v34 = 0LL;
          v35 = 0LL;
          v36 = *v33[2];
          v10 = ***((_DWORD ***)*v33 + 2);
        }
        else
        {
          v37 = (_QWORD *)SpinLock[3];
          LOBYTE(v36) = 0;
          v34 = v37[2];
          v35 = **(_QWORD **)(*v37 + 16LL);
        }
        v63 = 0LL;
        v44 = __ROR2__(*((_WORD *)SpinLock + 57), 8);
        v43 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
        v62 = SpinLock;
        McTemplateK0pqqqqqqbr5qqbr5hh(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(unsigned __int16 *)(v32 + 24),
          (unsigned int)&v62,
          (_DWORD)SpinLock,
          v12,
          v8,
          TcbConnectionParameters,
          v7,
          v42,
          v10,
          v35,
          *(_WORD *)(v32 + 24),
          v36,
          v34,
          v43,
          v44);
      }
    }
    goto LABEL_13;
  }
  v18 = FwpsProxiedEndpointMetadataValueGet(1LL, SpinLock[88], 0x200000000LL, &v46);
  TcbConnectionParameters = v18;
  if ( v18 >= 0 )
  {
    if ( v18 == 259 )
    {
      v52.QuadPart = -189000000LL;
      v19 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v52);
      v7 = v19;
      if ( v19 == 258 )
      {
        TcbConnectionParameters = -1073741504;
        goto LABEL_42;
      }
      v20 = SpinLock[88];
      v46 = 0LL;
      v47 = 0LL;
      v21 = FwpsProxiedEndpointMetadataValueGet(1LL, v20, 0x200000000LL, &v46);
      TcbConnectionParameters = v21;
      if ( v21 < 0 || v21 == 259 )
      {
        v8 = 4;
        if ( v21 == 259 )
          TcbConnectionParameters = -1073741504;
      }
    }
  }
  else
  {
    v8 = 3;
  }
  if ( TcbConnectionParameters >= 0 )
  {
    if ( (_DWORD)v47 == 2 )
    {
      LOWORD(v49[0]) = 2;
    }
    else
    {
      if ( (_DWORD)v47 != 23 )
      {
        v8 = 4;
        TcbConnectionParameters = -1073741504;
        goto LABEL_42;
      }
      LOWORD(v49[0]) = 23;
    }
    v10 = 48;
    v46 = 0LL;
    v22 = 48LL;
    v47 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v22 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[88], v22, 4LL, &v46);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 5;
LABEL_60:
      LOBYTE(v10) = 0;
      goto LABEL_42;
    }
    v23 = SpinLock[88];
    v24 = 48LL;
    WORD2(v49[2]) = (_WORD)v47;
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v24 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v23, v24, 7LL, &v46);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 6;
      goto LABEL_60;
    }
    v25 = 48LL;
    v26 = SpinLock[88];
    WORD3(v49[2]) = (_WORD)v47;
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v25 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v26, v25, 2LL, &v46);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 7;
      goto LABEL_60;
    }
    if ( LOWORD(v49[0]) == 2 )
      DWORD1(v49[0]) = (_DWORD)v47;
    else
      *(_OWORD *)((char *)v49 + 4) = *v47;
    v27 = SpinLock[88];
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v10 = 50;
    v28 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v10, 6LL, &v46);
    LOBYTE(v10) = 0;
    TcbConnectionParameters = v28;
    if ( v28 >= 0 )
    {
      if ( LOWORD(v49[0]) == 2 )
        DWORD1(v49[1]) = (_DWORD)v47;
      else
        *(_OWORD *)((char *)&v49[1] + 4) = *v47;
    }
    else
    {
      v8 = 8;
    }
  }
LABEL_42:
  v12 = v45;
  if ( !v45 )
    goto LABEL_10;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[88], &Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(v51, 0, sizeof(v51));
    if ( LOWORD(v49[0]) == 2 )
    {
      v51[0].sin6_flowinfo = DWORD1(v49[0]);
      v51[0].sin6_port = WORD2(v49[2]);
      v51[1].sin6_flowinfo = DWORD1(v49[1]);
      v51[0].sin6_family = 2;
      v51[1].sin6_family = 2;
    }
    else
    {
      v51[0].sin6_port = WORD2(v49[2]);
      v51[0].sin6_addr = *(IN6_ADDR *)((char *)v49 + 4);
      v51[0].sin6_family = v49[0];
      v51[0].sin6_scope_id = 0;
      v51[1].sin6_family = v49[0];
      v51[1].sin6_addr = *(IN6_ADDR *)((char *)&v49[1] + 4);
      v51[1].sin6_scope_id = 0;
    }
    v51[1].sin6_port = WORD3(v49[2]);
    v49[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(v51);
    v9 = TcbConnectionParameters >= 0;
  }
  v12 = v45;
  if ( !v45 )
    goto LABEL_10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
    && (byte_1C020AC97 & 4) != 0 )
  {
    if ( LOWORD(v49[0]) == 2 )
    {
      v29 = BYTE4(v49[1]);
      v30 = 0LL;
      v31 = 0LL;
      LOBYTE(v10) = BYTE4(v49[0]);
    }
    else
    {
      v30 = (char *)&v49[1] + 4;
      v29 = 0;
      v31 = (char *)v49 + 4;
    }
    v64[1] = 0LL;
    v64[0] = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v49[0]),
      (unsigned int)v64,
      (_DWORD)SpinLock,
      v45,
      v8,
      TcbConnectionParameters,
      v7,
      v42,
      v10,
      (__int64)v31,
      v49[0],
      v29,
      (__int64)v30,
      __ROR2__(WORD2(v49[2]), 8),
      __ROR2__(WORD3(v49[2]), 8));
  }
LABEL_13:
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb(SpinLock);
  *((_WORD *)SpinLock + 321) &= ~0x40u;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v6 = 0;
    goto LABEL_97;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_97:
    v4 = v48;
    goto LABEL_24;
  }
  if ( !v45 && (*((_DWORD *)SpinLock + 161) & 0x40) != 0 )
  {
    v4 = v48;
LABEL_99:
    v6 = -1073741637;
    goto LABEL_24;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v14 = v49;
  if ( v45 != 1 )
    v14 = 0LL;
  v4 = v48;
  v6 = TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, v48, 0, (unsigned int)&Object, (__int64)v14);
  if ( v6 == 259 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    KeReleaseSpinLock(SpinLock, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb(SpinLock);
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v9 = 0;
    if ( !SpinLock[4] )
      v6 = -1073741637;
  }
LABEL_24:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v60 = 0LL;
    v61 = 0LL;
    if ( (byte_1C020AC97 & 4) != 0 )
    {
      v38 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[84]);
      Timeouta = (PLARGE_INTEGER)SpinLock[4];
      v61 = 0LL;
      v60 = SpinLock;
      McTemplateK0ppqqj(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        (unsigned int)&v60,
        (_DWORD)SpinLock,
        (char)Timeouta,
        v38,
        v6,
        v4);
    }
  }
  if ( v9 )
  {
    v55 = 0LL;
    v57 = 0LL;
    v54 = *(_QWORD *)(*(_QWORD *)&v49[3] + 40LL);
    v56 = *((_QWORD *)&v49[3] + 1);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)&v49[3] + 48LL) + 216LL))(&v54);
    InetDereferenceAf(*(_QWORD *)&v49[3]);
  }
  return (unsigned int)v6;
}
