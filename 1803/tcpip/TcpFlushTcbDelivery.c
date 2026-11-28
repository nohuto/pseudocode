/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C0068B74
 * Callers:
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0069E88 (TcpFlushRequestReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     OlmCanNotify @ 0x1C009323C (OlmCanNotify.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     OlmNotifyReceiveComplete @ 0x1C0101EF0 (OlmNotifyReceiveComplete.c)
 */

char __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  KSPIN_LOCK *v3; // rdi
  PKSPIN_LOCK v4; // rdx
  unsigned int v5; // r15d
  int v7; // ecx
  KSPIN_LOCK v8; // rax
  int v9; // eax
  KSPIN_LOCK v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rsi
  KSPIN_LOCK v13; // r12
  KSPIN_LOCK v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rax
  void (__fastcall *v18)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v19; // r8
  __int16 v20; // r9
  char *v21; // r13
  char **v22; // rcx
  __int64 v23; // rax
  char *v24; // r15
  struct _KPROCESS *v25; // rcx
  int v26; // ecx
  unsigned int v27; // r15d
  _DWORD *v28; // rcx
  __int64 v29; // rdx
  signed __int64 v30; // rdi
  signed __int64 v31; // r13
  __int64 v33; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int16 v35; // [rsp+70h] [rbp-90h]
  __int16 v36; // [rsp+72h] [rbp-8Eh]
  __int64 v38; // [rsp+78h] [rbp-88h]
  int v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  _DWORD v41[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v42; // [rsp+A0h] [rbp-60h]
  __int16 v43; // [rsp+A2h] [rbp-5Eh]
  int v44; // [rsp+A4h] [rbp-5Ch]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  char *v46; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK *v47; // [rsp+B8h] [rbp-48h]
  _DWORD v48[6]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v49[16]; // [rsp+D8h] [rbp-28h] BYREF
  __int16 v50; // [rsp+E8h] [rbp-18h]
  __int16 v51; // [rsp+EAh] [rbp-16h]
  int v52; // [rsp+ECh] [rbp-14h]
  __int64 v53; // [rsp+F0h] [rbp-10h]
  _QWORD v54[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v55[2]; // [rsp+108h] [rbp+8h] BYREF
  char v56; // [rsp+118h] [rbp+18h] BYREF

  v3 = a2;
  v47 = a2;
  v4 = (PKSPIN_LOCK)(SpinLock + 94);
  v5 = a3;
  v7 = SpinLock[29];
  if ( v3 == v4 )
  {
    LOBYTE(v8) = (v7 & 0x800000) != 0;
  }
  else
  {
    if ( (v7 & 0x1000000) != 0 )
      goto LABEL_39;
    LOBYTE(v8) = 0;
  }
  if ( (_BYTE)v8 != 1 )
  {
    if ( v3[1] )
    {
      v9 = 0x800000;
      if ( v3 != v4 )
        v9 = 0x1000000;
      SpinLock[29] = v7 | v9;
      v10 = v3[1];
      *v3 = (KSPIN_LOCK)&v56;
      v56 = 0;
      do
      {
        v3[1] = 0LL;
        v3[2] = 0LL;
        if ( v3 == v4 )
        {
          SpinLock[206] = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            LODWORD(v33) = 0;
            v54[1] = 0LL;
            v54[0] = SpinLock;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STOP_TIMER,
              (unsigned int)v54,
              (_DWORD)SpinLock,
              3,
              v33);
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        v11 = 0LL;
        v12 = 0LL;
        v38 = 0LL;
        do
        {
          v13 = v10;
          v14 = v10;
          v10 = *(_QWORD *)(v10 + 64);
          v15 = *(_QWORD *)(v13 + 40);
          v16 = v15;
          if ( v15 )
          {
            v5 = 0;
            v12 += v15;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
          {
            v16 = *(_QWORD *)(v13 + 40);
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
            {
              v55[1] = 0LL;
              v34 = *(_QWORD *)(v13 + 32);
              v55[0] = SpinLock;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FLUSH,
                (unsigned int)v55,
                (_DWORD)SpinLock,
                (char)v3,
                v13,
                v15,
                0,
                v34,
                v5,
                0,
                0,
                0);
              v16 = *(_QWORD *)(v14 + 40);
              v11 = v38;
            }
          }
          v38 = *(_QWORD *)(v13 + 32) + v11;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))v13)(
            *(_QWORD *)(v13 + 8),
            v5,
            v16,
            *(_QWORD *)(v13 + 48));
          v17 = (_QWORD *)*((_QWORD *)SpinLock + 3);
          v18 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E9D00;
          v19 = *((_WORD *)SpinLock + 57);
          v20 = *((_WORD *)SpinLock + 56);
          v21 = (char *)v17[2];
          v35 = v19;
          v36 = v20;
          v40 = qword_1C01E9D00;
          v22 = *(char ***)(*v17 + 16LL);
          v23 = *(_QWORD *)(v13 + 40);
          v39 = v23;
          v24 = *v22;
          v25 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 80);
          v46 = v24;
          if ( qword_1C01E9D00 )
          {
            if ( *((_WORD *)SpinLock + 313) == 2 )
            {
              if ( v25 )
              {
                LODWORD(v23) = (unsigned int)PsGetProcessId(v25);
                v18 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v40;
                v19 = v35;
                v20 = v36;
                v41[0] = v23;
                LODWORD(v23) = v39;
              }
              else
              {
                v41[0] = 0;
              }
              v41[3] = *(_DWORD *)v24;
              v26 = *(_DWORD *)v21;
              v41[1] = v23;
              v41[2] = v26;
              v43 = v20;
              v42 = v19;
              v45 = 0LL;
              v44 = 0;
              v18(1547LL, v41, 32LL, 0LL);
            }
            else
            {
              v27 = 1547;
              if ( dword_1C01E99B0 == 6 )
                v27 = 1563;
              if ( v25 )
              {
                LODWORD(v23) = (unsigned int)PsGetProcessId(v25);
                v18 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v40;
                v19 = v35;
                v20 = v36;
                v48[0] = v23;
                LODWORD(v23) = v39;
              }
              else
              {
                v48[0] = 0;
              }
              v28 = v49;
              v48[1] = v23;
              v29 = 4LL;
              v30 = v46 - v49;
              v31 = v21 - v49;
              do
              {
                *v28 = *(_DWORD *)((char *)v28 + v30);
                *(v28 - 4) = *(_DWORD *)((char *)v28 + v31);
                ++v28;
                --v29;
              }
              while ( v29 );
              v50 = v19;
              v51 = v20;
              v53 = 0LL;
              v52 = 0;
              v18(v27, v48, 56LL, 0LL);
              v3 = v47;
            }
          }
          FsbFree(v13);
          v11 = v38;
          v5 = a3;
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( v12 && (unsigned __int8)OlmCanNotify(SpinLock) )
        {
          OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        v10 = v3[1];
        v4 = (PKSPIN_LOCK)(SpinLock + 94);
      }
      while ( v10 );
      LOBYTE(v8) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v3);
    }
    return v8;
  }
LABEL_39:
  LOBYTE(v8) = *(_BYTE *)*v3;
  if ( (v8 & 4) == 0 )
  {
    *(_BYTE *)*v3 = v8 | 4;
    v8 = *v3;
    *(_DWORD *)(*v3 + 12) = a3;
  }
  return v8;
}
