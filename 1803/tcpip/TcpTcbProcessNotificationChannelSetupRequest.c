/*
 * XREFs of TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001C50
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001EE8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00EC284 (TcpGetTcbConnectionParameters.c)
 *     McTemplateK0ppqqj @ 0x1C00F1370 (McTemplateK0ppqqj.c)
 *     McTemplateK0ppqqqqq @ 0x1C00F1410 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqqqqqqbqqbhh @ 0x1C00F16B0 (McTemplateK0pqqqqqqbqqbhh.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelSetupRequest(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  int v3; // esi
  __int64 v5; // r15
  char v7; // r13
  char v8; // r14
  bool v9; // r12
  unsigned int v10; // r15d
  int TcbConnectionParameters; // edi
  char v12; // r8
  KIRQL v13; // r14
  _OWORD *v14; // rax
  char ProcessId; // al
  KSPIN_LOCK v17; // rdx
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
  __int16 v38; // cx
  KSPIN_LOCK v39; // rax
  char v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+40h] [rbp-C0h]
  char v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  _OWORD v47[4]; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v48[7]; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER Timeout; // [rsp+118h] [rbp+18h] BYREF
  _KEVENT Event; // [rsp+120h] [rbp+20h] BYREF
  struct _KEVENT Object; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v52[5]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v53[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v54[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v55[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v56[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  v3 = 0;
  v46 = a2;
  v43 = 0;
  v5 = a2;
  v7 = 0;
  memset(v47, 0, sizeof(v47));
  v8 = 0;
  v9 = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (dword_1C01E9F14 & 0x4000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[80]);
    v53[0] = SpinLock;
    v53[1] = 0LL;
    McTemplateK0ppqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      (unsigned int)v53,
      (_DWORD)SpinLock,
      SpinLock[4],
      *((_DWORD *)SpinLock + 27),
      ProcessId,
      (*((_DWORD *)SpinLock + 155) & 0x80) != 0,
      0,
      0);
  }
  if ( SpinLock[4] || (*((_BYTE *)SpinLock + 618) & 2) != 0 )
    goto LABEL_100;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
    goto LABEL_24;
  *((_DWORD *)SpinLock + 155) |= 8u;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SpinLock[92] = (KSPIN_LOCK)&Event;
  *((_WORD *)SpinLock + 309) |= 0x40u;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  KeReleaseSpinLock(SpinLock, a3);
  LOBYTE(v10) = 0;
  v3 = -1073741504;
  TcbConnectionParameters = FwpsProxiedEndpointWasRedirectedToProxy(SpinLock[84], &v43);
  if ( TcbConnectionParameters < 0 )
  {
    v43 = 0;
    v8 = 1;
    v12 = 0;
    goto LABEL_10;
  }
  v12 = v43;
  if ( !v43 )
    goto LABEL_10;
  TcbConnectionParameters = FwpsProxiedEndpointRegisterForExitingEndpoint(SpinLock[84], &Event);
  if ( TcbConnectionParameters < 0 )
  {
    v43 = 0;
    v8 = 2;
    v12 = 0;
LABEL_10:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x4000000) != 0 )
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
      v38 = *((_WORD *)SpinLock + 57);
      v55[1] = 0LL;
      v42 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
      v55[0] = SpinLock;
      McTemplateK0pqqqqqqbqqbhh(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v32 + 24),
        (unsigned int)v55,
        (_DWORD)SpinLock,
        v12,
        v8,
        TcbConnectionParameters,
        v7,
        v41,
        v10,
        v35,
        *(_WORD *)(v32 + 24),
        v36,
        v34,
        v42,
        __ROR2__(v38, 8));
    }
    goto LABEL_13;
  }
  v17 = SpinLock[84];
  v44 = 0LL;
  v45 = 0LL;
  v18 = FwpsProxiedEndpointMetadataValueGet(1LL, v17, 0x200000000LL, &v44);
  TcbConnectionParameters = v18;
  if ( v18 >= 0 )
  {
    if ( v18 == 259 )
    {
      Timeout.QuadPart = -189000000LL;
      v19 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
      v7 = v19;
      if ( v19 == 258 )
      {
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      v20 = SpinLock[84];
      v44 = 0LL;
      v45 = 0LL;
      v21 = FwpsProxiedEndpointMetadataValueGet(1LL, v20, 0x200000000LL, &v44);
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
    if ( (_DWORD)v45 == 2 )
    {
      LOWORD(v47[0]) = 2;
    }
    else
    {
      if ( (_DWORD)v45 != 23 )
      {
        v8 = 4;
        TcbConnectionParameters = -1073741504;
        goto LABEL_43;
      }
      LOWORD(v47[0]) = 23;
    }
    v10 = 48;
    v44 = 0LL;
    v22 = 48LL;
    v45 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v22 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, SpinLock[84], v22, 4LL, &v44);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 5;
LABEL_61:
      LOBYTE(v10) = 0;
      goto LABEL_43;
    }
    v23 = SpinLock[84];
    v24 = 48LL;
    WORD2(v47[2]) = (_WORD)v45;
    v44 = 0LL;
    v45 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v24 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v23, v24, 7LL, &v44);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 6;
      goto LABEL_61;
    }
    v25 = 48LL;
    v26 = SpinLock[84];
    WORD3(v47[2]) = (_WORD)v45;
    v44 = 0LL;
    v45 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v25 = 50LL;
    TcbConnectionParameters = FwpsProxiedEndpointClassifiableFieldGet(1LL, v26, v25, 2LL, &v44);
    if ( TcbConnectionParameters < 0 )
    {
      v8 = 7;
      goto LABEL_61;
    }
    if ( LOWORD(v47[0]) == 2 )
      DWORD1(v47[0]) = (_DWORD)v45;
    else
      *(_OWORD *)((char *)v47 + 4) = *v45;
    v27 = SpinLock[84];
    v44 = 0LL;
    v45 = 0LL;
    if ( *(_WORD *)(SpinLock[2] + 24) != 2 )
      v10 = 50;
    v28 = FwpsProxiedEndpointClassifiableFieldGet(1LL, v27, v10, 6LL, &v44);
    LOBYTE(v10) = 0;
    TcbConnectionParameters = v28;
    if ( v28 >= 0 )
    {
      if ( LOWORD(v47[0]) == 2 )
        DWORD1(v47[1]) = (_DWORD)v45;
      else
        *(_OWORD *)((char *)&v47[1] + 4) = *v45;
    }
    else
    {
      v8 = 8;
    }
  }
LABEL_43:
  v12 = v43;
  if ( !v43 )
    goto LABEL_10;
  FwpsProxiedEndpointUnRegisterForExitingEndpoint(SpinLock[84], &Event);
  if ( TcbConnectionParameters >= 0 )
  {
    memset(v48, 0, sizeof(v48));
    if ( LOWORD(v47[0]) == 2 )
    {
      v48[0].HighPart = DWORD1(v47[0]);
      HIWORD(v48[0].u.LowPart) = WORD2(v47[2]);
      v48[4].LowPart = DWORD1(v47[1]);
      LOWORD(v48[0].LowPart) = 2;
      WORD2(v48[3].QuadPart) = 2;
    }
    else
    {
      HIWORD(v48[0].u.LowPart) = WORD2(v47[2]);
      *(_OWORD *)&v48[1].LowPart = *(_OWORD *)((char *)v47 + 4);
      LOWORD(v48[0].LowPart) = v47[0];
      v48[3].LowPart = 0;
      WORD2(v48[3].QuadPart) = v47[0];
      *(_OWORD *)((char *)&v48[4].QuadPart + 4) = *(_OWORD *)((char *)&v47[1] + 4);
      v48[6].HighPart = 0;
    }
    HIWORD(v48[3].QuadPart) = WORD3(v47[2]);
    v47[3] = 0LL;
    TcbConnectionParameters = TcpGetTcbConnectionParameters(v48, (char *)&v47[3] + 8, &v47[3]);
    v9 = TcbConnectionParameters >= 0;
  }
  v12 = v43;
  if ( !v43 )
    goto LABEL_10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (dword_1C01E9F14 & 0x4000000) != 0 )
  {
    if ( LOWORD(v47[0]) == 2 )
    {
      v29 = BYTE4(v47[1]);
      v30 = 0LL;
      v31 = 0LL;
      LOBYTE(v10) = BYTE4(v47[0]);
    }
    else
    {
      v30 = (char *)&v47[1] + 4;
      v29 = 0;
      v31 = (char *)v47 + 4;
    }
    v54[1] = 0LL;
    v54[0] = SpinLock;
    McTemplateK0pqqqqqqbqqbhh(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      LOWORD(v47[0]),
      (unsigned int)v54,
      (_DWORD)SpinLock,
      v43,
      v8,
      TcbConnectionParameters,
      v7,
      v41,
      v10,
      (__int64)v31,
      v47[0],
      v29,
      (__int64)v30,
      __ROR2__(WORD2(v47[2]), 8),
      __ROR2__(WORD3(v47[2]), 8));
  }
LABEL_13:
  v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  TcpDereferenceTcb(SpinLock);
  *((_WORD *)SpinLock + 309) &= ~0x40u;
  if ( *((_DWORD *)SpinLock + 27) != 4 )
  {
    v3 = 0;
    goto LABEL_98;
  }
  if ( TcbConnectionParameters < 0 )
  {
LABEL_98:
    v5 = v46;
    goto LABEL_24;
  }
  if ( !v43 && (*((_DWORD *)SpinLock + 155) & 0x80u) != 0 )
  {
    v5 = v46;
LABEL_100:
    v3 = -1073741637;
    goto LABEL_24;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v14 = v47;
  if ( v43 != 1 )
    v14 = 0LL;
  v5 = v46;
  v3 = TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, v46, 0, (unsigned int)&Object, (__int64)v14);
  if ( v3 == 259 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    KeReleaseSpinLock(SpinLock, v13);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpDereferenceTcb(SpinLock);
    v3 = 0;
  }
  if ( v3 >= 0 )
  {
    v9 = 0;
    if ( !SpinLock[4] )
      v3 = -1073741637;
  }
LABEL_24:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (dword_1C01E9F14 & 0x4000000) != 0 )
  {
    v40 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[80]);
    v39 = SpinLock[4];
    v56[1] = 0LL;
    v56[0] = SpinLock;
    McTemplateK0ppqqj(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      (unsigned int)v56,
      (_DWORD)SpinLock,
      v39,
      v40,
      v3,
      v5);
  }
  if ( v9 )
  {
    memset(v52, 0, sizeof(v52));
    v52[0] = *(_QWORD *)(*(_QWORD *)&v47[3] + 40LL);
    v52[3] = *((_QWORD *)&v47[3] + 1);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)&v47[3] + 48LL) + 240LL))(v52);
    InetDereferenceAf(*(_QWORD *)&v47[3]);
  }
  return (unsigned int)v3;
}
