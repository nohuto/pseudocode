/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C013C904
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0132708 (TcpGetTcbConnectionParameters.c)
 *     McTemplateK0ppqqj @ 0x1C01364C4 (McTemplateK0ppqqj.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqqqqqqbr5qqbr5hh @ 0x1C013676C (McTemplateK0pqqqqqqbr5qqbr5hh.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C013B368 (TcpScheduleNotificationChannelWorkItemTcb.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, _OWORD *a2, KIRQL a3)
{
  int v3; // esi
  _OWORD *v5; // r15
  NTSTATUS v7; // r13d
  int v8; // r14d
  bool v9; // r12
  char ProcessId; // al
  int TcbConnectionParameters; // edi
  int v12; // r8d
  KSPIN_LOCK v13; // rdx
  int v14; // eax
  KSPIN_LOCK v15; // rdx
  int v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // r8
  KSPIN_LOCK v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r8
  KSPIN_LOCK v22; // rdx
  KSPIN_LOCK v23; // rdx
  KSPIN_LOCK v24; // rdx
  KIRQL v25; // r14
  KSPIN_LOCK v26; // rax
  _OWORD *v28; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-C8h]
  int v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v35; // [rsp+90h] [rbp-70h]
  _OWORD *v36; // [rsp+98h] [rbp-68h]
  _OWORD v37[4]; // [rsp+A0h] [rbp-60h] BYREF
  SOCKADDR_IN6 v38[2]; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER v39; // [rsp+118h] [rbp+18h] BYREF
  struct _KEVENT Event; // [rsp+120h] [rbp+20h] BYREF
  struct _KEVENT Object; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v42[5]; // [rsp+150h] [rbp+50h] BYREF
  GUID v43; // [rsp+178h] [rbp+78h] BYREF
  GUID v44; // [rsp+188h] [rbp+88h] BYREF
  GUID v45; // [rsp+198h] [rbp+98h] BYREF
  GUID v46; // [rsp+1A8h] [rbp+A8h] BYREF

  v3 = 0;
  v36 = a2;
  v33 = 0;
  v5 = a2;
  v7 = 0;
  memset(v37, 0, sizeof(v37));
  v8 = 0;
  v9 = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F37 & 4) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[89]);
    *(_QWORD *)&v43.Data1 = SpinLock;
    *(_QWORD *)v43.Data4 = 0LL;
    McTemplateK0ppqqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      &v43,
      (__int64)SpinLock,
      SpinLock[4],
      *((_DWORD *)SpinLock + 27),
      ProcessId,
      (*((_DWORD *)SpinLock + 173) & 0x40) != 0,
      0,
      0);
  }
  if ( SpinLock[4] || (*((_BYTE *)SpinLock + 690) & 2) != 0 )
    goto LABEL_75;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
    goto LABEL_76;
  *((_DWORD *)SpinLock + 173) |= 4u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SpinLock[119] = (KSPIN_LOCK)&Event;
  *((_WORD *)SpinLock + 345) |= 0x40u;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  KeReleaseSpinLock(SpinLock, a3);
  v3 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[93], &v33);
  if ( TcbConnectionParameters < 0 )
  {
    v33 = 0;
    v8 = 1;
    v12 = 0;
    goto LABEL_63;
  }
  v12 = v33;
  if ( !v33 )
  {
LABEL_63:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F37 & 4) != 0 )
    {
      v24 = SpinLock[2];
      *(_QWORD *)v45.Data4 = 0LL;
      *(_QWORD *)&v45.Data1 = SpinLock;
      LODWORD(v32) = v7;
      LODWORD(v31) = TcbConnectionParameters;
      LODWORD(v30) = v8;
      LODWORD(Timeout) = v12;
      McTemplateK0pqqqqqqbr5qqbr5hh(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v24 + 24),
        &v45,
        SpinLock,
        Timeout,
        v30,
        v31,
        v32);
    }
    goto LABEL_68;
  }
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[93], &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v33 = 0;
    v8 = 2;
    v12 = 0;
    goto LABEL_63;
  }
  v13 = SpinLock[93];
  v34 = 0LL;
  v35 = 0LL;
  v14 = FwpsProxiedEndpointMetadataValueGet(1LL, v13, 0x200000000LL, &v34);
  TcbConnectionParameters = v14;
  if ( v14 >= 0 )
  {
    if ( v14 == 259 )
    {
      v39.QuadPart = -189000000LL;
      v7 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v39);
      if ( v7 == 258 )
      {
        TcbConnectionParameters = -1073741504;
        goto LABEL_19;
      }
      v15 = SpinLock[93];
      v34 = 0LL;
      v35 = 0LL;
      v16 = FwpsProxiedEndpointMetadataValueGet(1LL, v15, 0x200000000LL, &v34);
      TcbConnectionParameters = v16;
      if ( v16 < 0 || v16 == 259 )
      {
        v8 = 4;
        if ( v16 == 259 )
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
    if ( (_DWORD)v35 == 2 )
    {
      LOWORD(v37[0]) = 2;
    }
    else
    {
      if ( (_DWORD)v35 != 23 )
      {
        v8 = 4;
        TcbConnectionParameters = -1073741504;
        goto LABEL_19;
      }
      LOWORD(v37[0]) = 23;
    }
    v17 = 48;
    v34 = 0LL;
    v18 = 48LL;
    v35 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v18 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[93], v18, 4LL, &v34);
    if ( TcbConnectionParameters >= 0 )
    {
      v19 = SpinLock[93];
      v20 = 48LL;
      WORD2(v37[2]) = (_WORD)v35;
      v34 = 0LL;
      v35 = 0LL;
      if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
        v20 = 50LL;
      TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v19, v20, 7LL, &v34);
      if ( TcbConnectionParameters >= 0 )
      {
        v21 = 48LL;
        v22 = SpinLock[93];
        WORD3(v37[2]) = (_WORD)v35;
        v34 = 0LL;
        v35 = 0LL;
        if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
          v21 = 50LL;
        TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v22, v21, 2LL, &v34);
        if ( TcbConnectionParameters >= 0 )
        {
          if ( LOWORD(v37[0]) == 2 )
            DWORD1(v37[0]) = (_DWORD)v35;
          else
            *(_OWORD *)((char *)v37 + 4) = *v35;
          v23 = SpinLock[93];
          v34 = 0LL;
          v35 = 0LL;
          if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
            v17 = 50;
          TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v23, v17, 6LL, &v34);
          if ( TcbConnectionParameters >= 0 )
          {
            if ( LOWORD(v37[0]) == 2 )
              DWORD1(v37[1]) = (_DWORD)v35;
            else
              *(_OWORD *)((char *)&v37[1] + 4) = *v35;
          }
          else
          {
            v8 = 8;
          }
        }
        else
        {
          v8 = 7;
        }
      }
      else
      {
        v8 = 6;
      }
    }
    else
    {
      v8 = 5;
    }
  }
LABEL_19:
  v12 = v33;
  if ( !v33 )
    goto LABEL_63;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[93], &Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(v38, 0, sizeof(v38));
    if ( LOWORD(v37[0]) == 2 )
    {
      v38[0].sin6_flowinfo = DWORD1(v37[0]);
      v38[0].sin6_port = WORD2(v37[2]);
      v38[1].sin6_flowinfo = DWORD1(v37[1]);
      v38[0].sin6_family = 2;
      v38[1].sin6_family = 2;
    }
    else
    {
      v38[0].sin6_port = WORD2(v37[2]);
      v38[0].sin6_addr = *(IN6_ADDR *)((char *)v37 + 4);
      v38[0].sin6_family = v37[0];
      v38[0].sin6_scope_id = 0;
      v38[1].sin6_family = v37[0];
      v38[1].sin6_addr = *(IN6_ADDR *)((char *)&v37[1] + 4);
      v38[1].sin6_scope_id = 0;
    }
    v38[1].sin6_port = WORD3(v37[2]);
    v37[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(v38, (_QWORD *)&v37[3] + 1, &v37[3]);
    v9 = TcbConnectionParameters >= 0;
  }
  v12 = v33;
  if ( !v33 )
    goto LABEL_63;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F37 & 4) != 0 )
  {
    *(_QWORD *)v44.Data4 = 0LL;
    LODWORD(v32) = v7;
    LODWORD(v31) = TcbConnectionParameters;
    LODWORD(v30) = v8;
    LODWORD(Timeout) = v33;
    *(_QWORD *)&v44.Data1 = SpinLock;
    McTemplateK0pqqqqqqbr5qqbr5hh(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v37[0]),
      &v44,
      SpinLock,
      Timeout,
      v30,
      v31,
      v32);
  }
LABEL_68:
  v25 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb((__int64)SpinLock);
  *((_WORD *)SpinLock + 345) &= ~0x40u;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v3 = 0;
LABEL_70:
    v5 = v36;
    goto LABEL_76;
  }
  if ( TcbConnectionParameters < 0 )
    goto LABEL_70;
  if ( !v33 && (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
  {
    v5 = v36;
LABEL_75:
    v3 = -1073741637;
    goto LABEL_76;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v28 = v37;
  if ( v33 != 1 )
    v28 = 0LL;
  v5 = v36;
  v3 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, v36, 0, (__int64)&Object, v28);
  if ( v3 == 259 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    KeReleaseSpinLock(SpinLock, v25);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb((__int64)SpinLock);
    v3 = 0;
  }
  if ( v3 >= 0 )
  {
    v9 = 0;
    if ( !SpinLock[4] )
      v3 = -1073741637;
  }
LABEL_76:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F37 & 4) != 0 )
  {
    LODWORD(v31) = v3;
    LODWORD(v30) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[89]);
    v26 = SpinLock[4];
    *(_QWORD *)v46.Data4 = 0LL;
    *(_QWORD *)&v46.Data1 = SpinLock;
    McTemplateK0ppqqj(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v46,
      SpinLock,
      v26,
      v30,
      v31,
      v5);
  }
  if ( v9 )
  {
    memset(v42, 0, sizeof(v42));
    v42[0] = *(_QWORD *)(*(_QWORD *)&v37[3] + 40LL);
    v42[3] = *((_QWORD *)&v37[3] + 1);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)&v37[3] + 48LL) + 216LL))(v42);
    InetDereferenceAf(*(__int64 *)&v37[3]);
  }
  return (unsigned int)v3;
}
