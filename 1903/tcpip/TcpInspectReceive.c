/*
 * XREFs of TcpInspectReceive @ 0x1C003D424
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x1C014BAF4 (TcpTcbEarlyReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0026F70 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpDelayOrScheduleAck @ 0x1C005539C (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C0061BF4 (TcpExpectedReceiveNext.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     TcpDeferExecution @ 0x1C00CC554 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 */

__int16 __fastcall TcpInspectReceive(
        PKSPIN_LOCK SpinLock,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  KSPIN_LOCK v7; // rdi
  PKSPIN_LOCK v8; // rsi
  KSPIN_LOCK *v10; // r12
  __int64 v11; // rax
  KSPIN_LOCK v12; // r14
  __int64 *v13; // rcx
  struct _KPROCESS *v14; // r15
  char *v15; // r13
  __int64 v16; // rcx
  char **v17; // rdx
  __int64 v18; // rcx
  void (__fastcall *v19)(__int64, __int64 *, __int64); // r10
  unsigned int v20; // edx
  unsigned int LockArray_high; // r15d
  char *v22; // rcx
  bool v23; // zf
  KSPIN_LOCK v24; // r15
  int v25; // r13d
  int v26; // r14d
  _QWORD *v27; // r8
  unsigned int ProcessId; // eax
  int v29; // ecx
  unsigned int v30; // r13d
  unsigned int v31; // eax
  _DWORD *v32; // rcx
  __int64 v33; // rdx
  signed __int64 v34; // rsi
  signed __int64 v35; // r8
  unsigned __int64 MicrosecondCount; // rax
  __int16 v38; // [rsp+42h] [rbp-9Fh]
  __int16 v39; // [rsp+44h] [rbp-9Dh]
  int v40; // [rsp+48h] [rbp-99h]
  __int64 v41; // [rsp+50h] [rbp-91h]
  _QWORD *v42; // [rsp+58h] [rbp-89h] BYREF
  char *v43; // [rsp+60h] [rbp-81h]
  char *v44; // [rsp+68h] [rbp-79h]
  KSPIN_LOCK *v45; // [rsp+70h] [rbp-71h]
  __int64 v46; // [rsp+78h] [rbp-69h] BYREF
  __int64 v47; // [rsp+80h] [rbp-61h]
  __int64 v48; // [rsp+88h] [rbp-59h]
  int v49; // [rsp+90h] [rbp-51h]
  _DWORD v50[14]; // [rsp+98h] [rbp-49h] BYREF
  _QWORD v51[2]; // [rsp+D0h] [rbp-11h] BYREF

  v7 = (KSPIN_LOCK)a3;
  v45 = (KSPIN_LOCK *)a2;
  v8 = (PKSPIN_LOCK)a2;
  v42 = a3;
  v10 = (KSPIN_LOCK *)&v42;
  do
  {
    if ( (*(_DWORD *)(v7 + 136) & 0x10000000) != 0 )
    {
      v10 = (KSPIN_LOCK *)v7;
    }
    else
    {
      v11 = NetioAllocateAndReferenceCopyNetBufferListEx(v7, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
      v12 = v11;
      if ( !v11 )
        return v11;
      NetioCopyNetBufferListInformation(v11, v7);
      v13 = (__int64 *)SpinLock[3];
      v14 = (struct _KPROCESS *)SpinLock[84];
      v39 = *((_WORD *)SpinLock + 57);
      v15 = (char *)v13[2];
      v16 = *v13;
      v38 = *((_WORD *)SpinLock + 56);
      v44 = v15;
      v17 = *(char ***)(v16 + 16);
      v18 = *(_QWORD *)(v7 + 8);
      v43 = *v17;
      v40 = *(_DWORD *)(v18 + 24);
      v46 = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0;
      v41 = qword_1C020AA60;
      memset(v50, 0, 0x34uLL);
      v19 = (void (__fastcall *)(__int64, __int64 *, __int64))qword_1C020AA60;
      if ( qword_1C020AA60 )
      {
        if ( *((_WORD *)SpinLock + 325) == 2 )
        {
          if ( v14 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v14);
            v19 = (void (__fastcall *)(__int64, __int64 *, __int64))v41;
            LODWORD(v46) = ProcessId;
          }
          v49 = 0;
          HIDWORD(v48) = 0;
          HIDWORD(v46) = v40;
          v29 = *(_DWORD *)v43;
          WORD1(v48) = v38;
          HIDWORD(v47) = v29;
          LODWORD(v47) = *(_DWORD *)v15;
          LOWORD(v48) = v39;
          v19(1554LL, &v46, 28LL);
        }
        else
        {
          v30 = 1554;
          if ( dword_1C020A710 == 6 )
            v30 = 1570;
          if ( v14 )
          {
            v31 = (unsigned int)PsGetProcessId(v14);
            v19 = (void (__fastcall *)(__int64, __int64 *, __int64))v41;
            v50[0] = v31;
          }
          v32 = &v50[6];
          v33 = 4LL;
          v50[1] = v40;
          v34 = v43 - (char *)&v50[6];
          v35 = v44 - (char *)&v50[6];
          do
          {
            *v32 = *(_DWORD *)((char *)v32 + v34);
            *(v32 - 4) = *(_DWORD *)((char *)v32 + v35);
            ++v32;
            --v33;
          }
          while ( v33 );
          v50[12] = 0;
          v50[11] = 0;
          HIWORD(v50[10]) = v38;
          LOWORD(v50[10]) = v39;
          ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v19)(v30, v50, 52LL, 0LL);
          v8 = v45;
        }
      }
      v20 = *(_DWORD *)(v12 + 136) | 0x80000000;
      if ( *(int *)(v7 + 136) >= 0 )
        v20 = *(_DWORD *)(v12 + 136) & 0x7FFFFFFF;
      *(_DWORD *)(v12 + 136) = v20;
      *v10 = v12;
      *(_QWORD *)v12 = *(_QWORD *)v7;
      *(_QWORD *)v7 = 0LL;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      a2 = (unsigned __int64)LockArray_high << 6;
      v22 = (char *)qword_1C020B1A0 + a2;
      if ( *(_QWORD *)((char *)qword_1C020B1A0 + a2 + 40) )
      {
        **((_QWORD **)v22 + 6) = v7;
        v22 = (char *)qword_1C020B1A0 + a2;
      }
      else
      {
        *((_QWORD *)v22 + 5) = v7;
      }
      v23 = *(_DWORD *)v22 == 0;
      *((_QWORD *)v22 + 6) = v7;
      if ( v23 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
      v10 = (KSPIN_LOCK *)v12;
    }
    v7 = *v10;
  }
  while ( *v10 );
  v8[10] += a5;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  v24 = SpinLock[88];
  v25 = 0;
  if ( (*(_DWORD *)(v24 + 32) & 0x200) == 0 )
    v25 = InitializeEndpointContextFromParentContext(SpinLock[88]);
  if ( v25 < 0 )
  {
    v26 = 0;
  }
  else
  {
    LOBYTE(a2) = v8 != SpinLock + 49;
    v26 = WfpStreamInspectReceive(v24, a2, v42);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
  {
    v51[1] = 0LL;
    v51[0] = SpinLock;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v51,
      (_DWORD)SpinLock,
      v24,
      3,
      v26,
      v25);
  }
  if ( v26 == 1 )
  {
    v27 = v42;
    v8[10] -= a5;
    TcpDeliverReceive(SpinLock, v8, v27, v10, a5, a6, a7);
    if ( !*((_DWORD *)SpinLock + 26) )
      KeBugCheck(0x1Cu);
    LODWORD(v11) = _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
    if ( (_DWORD)v11 == 1 )
      LOWORD(v11) = TcpCleanupTcb(SpinLock);
  }
  else if ( v26 )
  {
    LOWORD(v11) = *((_WORD *)v8 + 48);
    if ( (_WORD)v11 != 0xFFFF )
    {
      LOWORD(v11) = v11 + 1;
      *((_WORD *)v8 + 48) = v11;
    }
  }
  else
  {
    v8[10] -= a5;
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    TcpAbortTcbDelivery(SpinLock);
    LOWORD(v11) = TcpDereferenceTcb(SpinLock);
  }
  return v11;
}
