/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C0048B74
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpIoControlTcb @ 0x1C004B2A4 (TcpIoControlTcb.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

char __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  PKSPIN_LOCK v4; // rdx
  unsigned int v5; // r14d
  int v7; // ecx
  KSPIN_LOCK v8; // rax
  int v9; // eax
  KSPIN_LOCK v10; // rsi
  KSPIN_LOCK v11; // r15
  KSPIN_LOCK v12; // r13
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rax
  void (__fastcall *v16)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v17; // r8
  __int16 v18; // r9
  char *v19; // r12
  __int64 v20; // r14
  char *v21; // r13
  struct _KPROCESS *v22; // rcx
  __int64 v23; // r9
  unsigned int ProcessId; // eax
  _DWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // r14d
  unsigned int v29; // eax
  _DWORD *v30; // rcx
  __int64 v31; // rdx
  signed __int64 v32; // r13
  signed __int64 v33; // r12
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int16 v37; // [rsp+70h] [rbp-90h]
  __int16 v38; // [rsp+72h] [rbp-8Eh]
  __int64 v40; // [rsp+78h] [rbp-88h]
  int v41; // [rsp+80h] [rbp-80h]
  _DWORD v42[4]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v43; // [rsp+98h] [rbp-68h]
  __int16 v44; // [rsp+9Ah] [rbp-66h]
  __int64 v45; // [rsp+9Ch] [rbp-64h]
  _QWORD v46[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v47[2]; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v48[6]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v49[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v50; // [rsp+F0h] [rbp-10h]
  __int16 v51; // [rsp+F2h] [rbp-Eh]
  __int64 v52; // [rsp+F4h] [rbp-Ch]
  char v53; // [rsp+100h] [rbp+0h] BYREF

  v4 = (PKSPIN_LOCK)(SpinLock + 110);
  v5 = a3;
  v7 = SpinLock[29];
  if ( a2 == v4 )
  {
    LOBYTE(v8) = (v7 & 0x200000) != 0;
  }
  else
  {
    if ( (v7 & 0x400000) != 0 )
      goto LABEL_45;
    LOBYTE(v8) = 0;
  }
  if ( (_BYTE)v8 != 1 )
  {
    if ( a2[1] )
    {
      v9 = 0x200000;
      if ( a2 != v4 )
        v9 = 0x400000;
      SpinLock[29] = v7 | v9;
      v10 = a2[1];
      *a2 = (KSPIN_LOCK)&v53;
      v53 = 0;
      do
      {
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v4 )
        {
          SpinLock[258] = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
            && byte_1C0206F31 < 0 )
          {
            LODWORD(v35) = 0;
            v46[1] = 0LL;
            v46[0] = SpinLock;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STOP_TIMER,
              (unsigned int)v46,
              (_DWORD)SpinLock,
              3,
              v35);
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        do
        {
          v11 = v10;
          v12 = v10;
          v10 = *(_QWORD *)(v10 + 56);
          v13 = *(_QWORD *)(v11 + 40);
          v14 = v13;
          if ( v13 )
            v5 = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v14 = *(_QWORD *)(v11 + 40);
            if ( byte_1C0206F32 < 0 )
            {
              v47[1] = 0LL;
              v36 = *(_QWORD *)(v11 + 32);
              v47[0] = SpinLock;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FLUSH,
                (unsigned int)v47,
                (_DWORD)SpinLock,
                (char)a2,
                v11,
                v13,
                0,
                v36,
                v5,
                0,
                0,
                0);
              v14 = *(_QWORD *)(v12 + 40);
            }
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))v11)(
            *(_QWORD *)(v11 + 8),
            v5,
            v14,
            *(_QWORD *)(v11 + 48));
          v15 = (_QWORD *)*((_QWORD *)SpinLock + 3);
          v16 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206D20;
          v17 = *((_WORD *)SpinLock + 57);
          v18 = *((_WORD *)SpinLock + 56);
          v19 = (char *)v15[2];
          v20 = *(_QWORD *)(v11 + 40);
          v37 = v17;
          v38 = v18;
          v41 = v20;
          v40 = qword_1C0206D20;
          v21 = **(char ***)(*v15 + 16LL);
          v22 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 89);
          if ( qword_1C0206D20 )
          {
            if ( *((_WORD *)SpinLock + 349) == 2 )
            {
              if ( v22 )
              {
                ProcessId = (unsigned int)PsGetProcessId(v22);
                v16 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v40;
                v17 = v37;
                v18 = v38;
                v42[0] = ProcessId;
              }
              else
              {
                v42[0] = 0;
              }
              v25 = v42;
              v42[3] = *(_DWORD *)v21;
              v42[2] = *(_DWORD *)v19;
              v26 = 1547LL;
              v43 = v17;
              v42[1] = v20;
              v27 = 28LL;
              v44 = v18;
              v45 = 0LL;
            }
            else
            {
              v28 = 1547;
              if ( dword_1C02069D0 == 6 )
                v28 = 1563;
              if ( v22 )
              {
                v29 = (unsigned int)PsGetProcessId(v22);
                v16 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v40;
                v17 = v37;
                v18 = v38;
                v48[0] = v29;
              }
              else
              {
                v48[0] = 0;
              }
              v30 = v49;
              v48[1] = v41;
              v31 = 4LL;
              v32 = v21 - v49;
              v33 = v19 - v49;
              do
              {
                *v30 = *(_DWORD *)((char *)v30 + v32);
                *(v30 - 4) = *(_DWORD *)((char *)v30 + v33);
                ++v30;
                --v31;
              }
              while ( v31 );
              v50 = v17;
              v51 = v18;
              v25 = v48;
              v52 = 0LL;
              v26 = v28;
              v27 = 52LL;
            }
            v16(v26, v25, v27, 0LL);
          }
          FsbFree(v11);
          v5 = a3;
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v10 = a2[1];
        v4 = (PKSPIN_LOCK)(SpinLock + 110);
      }
      while ( v10 );
      LOBYTE(v8) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, a2, 1, v23);
    }
    return v8;
  }
LABEL_45:
  LOBYTE(v8) = *(_BYTE *)*a2;
  if ( (v8 & 4) == 0 )
  {
    *(_BYTE *)*a2 = v8 | 4;
    v8 = *a2;
    *(_DWORD *)(*a2 + 12) = a3;
  }
  return v8;
}
