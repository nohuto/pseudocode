/*
 * XREFs of TcpInspectReceive @ 0x1C00965A4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x1C0149FC8 (TcpTcbEarlyReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     TcpExpectedReceiveNext @ 0x1C0027160 (TcpExpectedReceiveNext.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 */

void __fastcall TcpInspectReceive(
        _DWORD *SpinLock,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  _QWORD *v7; // rdi
  PKSPIN_LOCK v8; // rsi
  _QWORD *v10; // r13
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 *v13; // rcx
  void (__fastcall *v14)(__int64, _DWORD *, __int64); // r10
  __int16 v15; // r8
  __int16 v16; // r9
  char *v17; // r12
  __int64 v18; // rcx
  char *v19; // r15
  int v20; // eax
  struct _KPROCESS *v21; // rcx
  unsigned int v22; // edx
  unsigned int LockArray_high; // r15d
  char *v24; // rcx
  bool v25; // zf
  KSPIN_LOCK v26; // r15
  int v27; // r12d
  int v28; // r14d
  _QWORD *v29; // r8
  unsigned int ProcessId; // eax
  int v31; // ecx
  int v32; // ecx
  unsigned int v33; // r15d
  unsigned int v34; // eax
  _DWORD *v35; // rcx
  __int64 v36; // rdx
  signed __int64 v37; // rsi
  signed __int64 v38; // r12
  unsigned __int64 MicrosecondCount; // rax
  __int64 v40; // rcx
  __int16 v41; // ax
  char v42; // [rsp+40h] [rbp-91h] BYREF
  char v43; // [rsp+41h] [rbp-90h] BYREF
  __int16 v44; // [rsp+42h] [rbp-8Fh]
  __int16 v45; // [rsp+44h] [rbp-8Dh]
  int v46; // [rsp+48h] [rbp-89h]
  _QWORD *v47; // [rsp+50h] [rbp-81h] BYREF
  __int64 v48; // [rsp+58h] [rbp-79h]
  char *v49; // [rsp+60h] [rbp-71h]
  KSPIN_LOCK *v50; // [rsp+68h] [rbp-69h]
  _DWORD v51[4]; // [rsp+70h] [rbp-61h] BYREF
  __int16 v52; // [rsp+80h] [rbp-51h]
  __int16 v53; // [rsp+82h] [rbp-4Fh]
  int v54; // [rsp+84h] [rbp-4Dh]
  int v55; // [rsp+88h] [rbp-49h]
  _QWORD v56[2]; // [rsp+90h] [rbp-41h] BYREF
  _DWORD v57[6]; // [rsp+A0h] [rbp-31h] BYREF
  _BYTE v58[16]; // [rsp+B8h] [rbp-19h] BYREF
  __int16 v59; // [rsp+C8h] [rbp-9h]
  __int16 v60; // [rsp+CAh] [rbp-7h]
  int v61; // [rsp+CCh] [rbp-5h]
  int v62; // [rsp+D0h] [rbp-1h]

  v7 = a3;
  v50 = (KSPIN_LOCK *)a2;
  v8 = (PKSPIN_LOCK)a2;
  v47 = a3;
  v42 = 0;
  v43 = 0;
  v10 = &v47;
  do
  {
    if ( (v7[17] & 0x10000000) != 0 )
    {
      v10 = v7;
    }
    else
    {
      v11 = NetioAllocateAndReferenceCopyNetBufferListEx(v7, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
      v12 = v11;
      if ( !v11 )
        return;
      NetioCopyNetBufferListInformation(v11, v7);
      v13 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v14 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C0206D20;
      v15 = *((_WORD *)SpinLock + 57);
      v16 = *((_WORD *)SpinLock + 56);
      v17 = (char *)v13[2];
      v18 = *v13;
      v44 = v15;
      v45 = v16;
      v48 = qword_1C0206D20;
      v19 = **(char ***)(v18 + 16);
      v20 = *(_DWORD *)(v7[1] + 24LL);
      v21 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 89);
      v49 = v19;
      v46 = v20;
      if ( qword_1C0206D20 )
      {
        if ( *((_WORD *)SpinLock + 349) == 2 )
        {
          if ( v21 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v21);
            v14 = (void (__fastcall *)(__int64, _DWORD *, __int64))v48;
            v15 = v44;
            v16 = v45;
            v51[0] = ProcessId;
            v20 = v46;
          }
          else
          {
            v51[0] = 0;
          }
          v31 = *(_DWORD *)v19;
          v55 = 0;
          v54 = 0;
          v51[3] = v31;
          v32 = *(_DWORD *)v17;
          v53 = v16;
          v51[1] = v20;
          v51[2] = v32;
          v52 = v15;
          v14(1554LL, v51, 28LL);
        }
        else
        {
          v33 = 1554;
          if ( dword_1C02069D0 == 6 )
            v33 = 1570;
          if ( v21 )
          {
            v34 = (unsigned int)PsGetProcessId(v21);
            v14 = (void (__fastcall *)(__int64, _DWORD *, __int64))v48;
            v15 = v44;
            v16 = v45;
            v57[0] = v34;
            v20 = v46;
          }
          else
          {
            v57[0] = 0;
          }
          v35 = v58;
          v57[1] = v20;
          v36 = 4LL;
          v37 = v49 - v58;
          v38 = v17 - v58;
          do
          {
            *v35 = *(_DWORD *)((char *)v35 + v37);
            *(v35 - 4) = *(_DWORD *)((char *)v35 + v38);
            ++v35;
            --v36;
          }
          while ( v36 );
          v62 = 0;
          v61 = 0;
          v59 = v15;
          v60 = v16;
          ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v14)(v33, v57, 52LL, 0LL);
          v8 = v50;
        }
      }
      v22 = *(_DWORD *)(v12 + 136) | 0x80000000;
      if ( *((int *)v7 + 34) >= 0 )
        v22 = *(_DWORD *)(v12 + 136) & 0x7FFFFFFF;
      *(_DWORD *)(v12 + 136) = v22;
      *v10 = v12;
      *(_QWORD *)v12 = *v7;
      *v7 = 0LL;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      a2 = (unsigned __int64)LockArray_high << 6;
      v24 = (char *)qword_1C0207420 + a2;
      if ( *(_QWORD *)((char *)qword_1C0207420 + a2 + 40) )
      {
        **((_QWORD **)v24 + 6) = v7;
        v24 = (char *)qword_1C0207420 + a2;
      }
      else
      {
        *((_QWORD *)v24 + 5) = v7;
      }
      v25 = *(_DWORD *)v24 == 0;
      *((_QWORD *)v24 + 6) = v7;
      if ( v25 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
      v10 = (_QWORD *)v12;
    }
    v7 = (_QWORD *)*v10;
  }
  while ( *v10 );
  v8[10] += a5;
  _InterlockedIncrement(SpinLock + 26);
  v26 = *((_QWORD *)SpinLock + 93);
  v27 = 0;
  if ( (*(_DWORD *)(v26 + 32) & 0x200) == 0 )
    v27 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 93));
  if ( v27 < 0 )
  {
    v28 = 0;
  }
  else
  {
    LOBYTE(a2) = v8 != (PKSPIN_LOCK)(SpinLock + 110);
    v28 = WfpStreamInspectReceive(v26, a2, v47, v10, a5, &v42, &v43);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    v56[1] = 0LL;
    v56[0] = SpinLock;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v56,
      (_DWORD)SpinLock,
      v26,
      3,
      v28,
      v27);
  }
  if ( v42 )
    SpinLock[173] &= ~0x800u;
  if ( v28 == 1 )
  {
    v29 = v47;
    v8[10] -= a5;
    TcpDeliverReceive(SpinLock, v8, v29, v10, a5, a6, a7);
    if ( !SpinLock[26] )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb((__int64)SpinLock);
  }
  else if ( v28 )
  {
    if ( v43 )
    {
      if ( a5 )
      {
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)a5);
        SpinLock[29] |= 0x800u;
        v8[11] += a5;
        if ( !TcpExpectedReceiveNext(SpinLock) )
          TcpDelayOrScheduleAck(v40, a6, a7, 1);
      }
    }
    else
    {
      v41 = *((_WORD *)v8 + 48);
      if ( v41 != -1 )
        *((_WORD *)v8 + 48) = v41 + 1;
    }
  }
  else
  {
    v8[10] -= a5;
    SpinLock[29] |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
    TcpDereferenceTcb((__int64)SpinLock);
  }
}
