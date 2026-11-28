/*
 * XREFs of TcpDeliverInput @ 0x1C0005D70
 * Callers:
 *     TcpRequestReceive @ 0x1C0005BC0 (TcpRequestReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpDeliverFinToClient @ 0x1C002F060 (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C002F1B8 (TcpAcceptFin.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpTotalAvailableTcbInput @ 0x1C005C5C8 (TcpTotalAvailableTcbInput.c)
 *     TcpCovetNetBufferList @ 0x1C005C5F0 (TcpCovetNetBufferList.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0063780 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0065E50 (TcpAdvanceTcbRcvWnd.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C0094820 (TcpRtbNotifyInputBuffered.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C009C064 (TcpTryToIncreaseTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100594 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D368 (TcpCheckSynRcvdLimit.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r12d
  char v6; // r13
  KIRQL v7; // di
  char *v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  int v13; // ecx
  unsigned __int64 v14; // rbx
  char *v15; // rax
  unsigned __int64 v16; // r14
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  _QWORD *v19; // r15
  _QWORD *v20; // rsi
  unsigned int v21; // eax
  bool v22; // zf
  bool v23; // di
  __int64 v24; // rdi
  char *v25; // r15
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER v30; // r9
  LARGE_INTEGER v31; // r8
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  KSPIN_LOCK v36; // rcx
  KSPIN_LOCK v37; // rdx
  __int16 v38; // dx
  char *v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  unsigned __int64 v42; // rcx
  bool v43; // cl
  KSPIN_LOCK *v44; // rcx
  KSPIN_LOCK v45; // rax
  KSPIN_LOCK v46; // rcx
  KSPIN_LOCK v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  KSPIN_LOCK v50; // rcx
  KSPIN_LOCK v51; // rdx
  KSPIN_LOCK v52; // rax
  int v53; // eax
  KSPIN_LOCK v54; // rax
  unsigned int v55; // eax
  __int64 v56; // rdx
  _QWORD *v57; // rdi
  __int64 v58; // r15
  _QWORD *v59; // rsi
  int v60; // [rsp+60h] [rbp-59h]
  bool v61; // [rsp+70h] [rbp-49h]
  _QWORD *v63; // [rsp+78h] [rbp-41h]
  KSPIN_LOCK *v64; // [rsp+78h] [rbp-41h]
  KSPIN_LOCK v65; // [rsp+80h] [rbp-39h] BYREF
  KSPIN_LOCK *v66; // [rsp+88h] [rbp-31h] BYREF
  KSPIN_LOCK v67; // [rsp+90h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-21h] BYREF
  KSPIN_LOCK *v69; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD v71[2]; // [rsp+C0h] [rbp+7h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v69 = 0LL;
  v7 = a4;
  v67 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = (char *)TimerTable + 408 * LockArray_high;
    v11 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v10 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v29 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v30 = PerformanceFrequency;
      v31 = v29;
      v32 = *((unsigned __int16 *)v10 + 16);
      v33 = ((1000000 * HIDWORD(v29.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v29.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v29.LowPart)
          / PerformanceFrequency.QuadPart;
      v34 = v32 - 1;
      if ( !(_WORD)v32 )
        v34 = 2;
      if ( *(_QWORD *)&v10[8 * v34 + 40] - v31.QuadPart > 0 )
        *(_QWORD *)&v10[8 * v32 + 40] = *(_QWORD *)&v10[8 * v34 + 40];
      else
        *(LARGE_INTEGER *)&v10[8 * v32 + 40] = v31;
      if ( (__int64)(*(_QWORD *)&v10[8 * v34 + 88] - v33) > 0 )
      {
        *(_QWORD *)&v10[8 * v32 + 88] = *(_QWORD *)&v10[8 * v34 + 88];
        v33 = *(_QWORD *)&v10[8 * v34 + 88];
      }
      else
      {
        *(_QWORD *)&v10[8 * v32 + 88] = v33;
      }
      *(LARGE_INTEGER *)&v10[8 * v32 + 64] = v30;
      *(_QWORD *)&v10[8 * v32 + 112] = v11;
      v35 = *((_WORD *)v10 + 16) + 1;
      *((_QWORD *)v10 + 2) = v33;
      *((_QWORD *)v10 + 3) = v11;
      *((_WORD *)v10 + 16) = v35 % 3u;
    }
    v12 = *((_QWORD *)v10 + 2);
    v7 = a4;
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v13 = SpinLock[29];
  v14 = v12 / 0x3E8;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 110) )
  {
    if ( (v13 & 0x200000) != 0 )
      goto LABEL_6;
  }
  else if ( (v13 & 0x400000) != 0 )
  {
    goto LABEL_6;
  }
  v36 = a2[4];
  v37 = a2[3];
  if ( !(v37 + v36) )
    goto LABEL_6;
  v65 = a2[6];
  v64 = (KSPIN_LOCK *)a2[7];
  v66 = v64;
  a2[6] = 0LL;
  a2[7] = 0LL;
  if ( v37 )
  {
    if ( !v36 )
      goto LABEL_51;
    v6 = 1;
  }
  v64 = 0LL;
LABEL_51:
  if ( !(unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, LockArray_high, v14) )
  {
    if ( v65 )
    {
      if ( (int)TcpCovetNetBufferList(
                  (_DWORD)SpinLock,
                  (unsigned int)&v65,
                  (unsigned int)&v66,
                  (unsigned int)&v67,
                  (__int64)&v69) < 0
        && (*((_WORD *)SpinLock + 60) &= ~8u, a2[4]) )
      {
        *v66 = v67;
        if ( a2[3] && (v44 = v64) != 0LL )
        {
          if ( v6 )
            v44 = v69;
          v54 = *v44;
          *v44 = 0LL;
        }
        else
        {
          v54 = v65;
          v44 = 0LL;
          v65 = 0LL;
        }
        v67 = v54;
        v66 = v44;
        a2[4] = 0LL;
      }
      else
      {
        v44 = v66;
      }
      v45 = v65;
      a2[7] = (KSPIN_LOCK)v44;
      v46 = a2[4];
      a2[6] = v45;
      if ( v46 )
      {
        v47 = v46;
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          v47 = v46;
          if ( byte_1C0206D42 < 0 )
          {
            v60 = SpinLock[102];
            v71[1] = 0LL;
            v71[0] = SpinLock;
            McTemplateK0ppppqpqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)v71,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              v46,
              0,
              0,
              0,
              0,
              0,
              v60);
            v47 = a2[4];
          }
        }
        TcpRtbNotifyInputBuffered(SpinLock, v47, LockArray_high, (unsigned int)v14);
        v50 = a2[4];
        v51 = a2[9];
        a2[3] += v50;
        v52 = v51 + v50;
        if ( v51 + v50 )
        {
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v50 + v51));
          v52 = 0LL;
        }
        a2[9] = v52;
        a2[4] = 0LL;
        if ( (SpinLock[166] & 0x20) != 0 )
        {
          v55 = TcpTotalAvailableTcbInput(SpinLock, v51, v48, v49);
          v56 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 40LL);
          if ( *(_DWORD *)(v56 + 36) < v55 )
            *(_DWORD *)(v56 + 36) = v55;
        }
      }
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
        TcpAcceptFin((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      v38 = *((_WORD *)SpinLock + 60);
      if ( (v38 & 8) != 0 )
      {
        v53 = SpinLock[29];
        if ( (v53 & 0x40) == 0 && !a2[10] )
        {
          if ( (v53 & 0x80u) == 0 )
          {
            TcpAcceptFin((PKSPIN_LOCK)SpinLock);
            v38 = *((_WORD *)SpinLock + 60);
            v53 = SpinLock[29];
          }
          if ( (v53 & 0x100) == 0 && (v38 & 2) == 0 )
            TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
        }
      }
    }
  }
LABEL_6:
  if ( a3 && (SpinLock[29] & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v15 = (char *)qword_1C0209B48;
    v16 = (unsigned __int64)LockArray_high << 6;
    if ( *((_BYTE *)qword_1C0209B48 + v16 + 56) )
      goto LABEL_33;
    v17 = *(_QWORD **)((char *)qword_1C0209B48 + v16 + 8);
    v18 = 0LL;
    *(_QWORD *)((char *)qword_1C0209B48 + v16 + 8) = 0LL;
    *(_QWORD *)&v15[v16 + 16] = 0LL;
    if ( !v17 )
      goto LABEL_29;
    while ( 1 )
    {
      v19 = (_QWORD *)*v17;
      v20 = v17 - 74;
      v63 = v19;
      KeAcquireSpinLockAtDpcLevel(v20);
      v21 = *((_DWORD *)v20 + 29) & 0xFF7FFFFF;
      v22 = (v20[15] & 2) == 0;
      *((_DWORD *)v20 + 29) = v21;
      if ( !v22 )
      {
LABEL_66:
        KeReleaseSpinLockFromDpcLevel(v20);
        goto LABEL_24;
      }
      if ( (v21 & 0x20000) != 0 )
      {
        v40 = v20[3];
        if ( v40 && (v41 = v20[97]) != 0 )
        {
          v42 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v43 = *(_DWORD *)(v40 + 32) == (_DWORD)v42 && *(_DWORD *)(v41 + 24) == (_DWORD)v42;
          v21 = *((_DWORD *)v20 + 29);
        }
        else
        {
          v43 = 0;
        }
        if ( v43 )
        {
          v21 &= ~0x20000u;
          *((_DWORD *)v20 + 29) = v21;
        }
      }
      v23 = (v21 & 0x70000) != 0 || (v21 & 0x20000000) != 0 && (*((_DWORD *)v20 + 173) & 0x80000) != 0;
      v61 = v23;
      if ( (v21 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v20 + 345) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v20);
          KeAcquireSpinLockAtDpcLevel(v20);
          *((_WORD *)v20 + 345) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = MEMORY[0xFFFFF78000000008];
          v25 = (char *)TimerTable + 408 * LockArray_high;
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v25 + 3) )
          {
            *((_QWORD *)v25 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                     (__int64)TimerTable + 408 * LockArray_high,
                                     MEMORY[0xFFFFF78000000008]);
            *((_QWORD *)v25 + 3) = v24;
          }
          v19 = v63;
          v23 = v61;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v20);
      }
      else if ( (v21 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v20);
      }
      else
      {
        if ( (v21 & 0x8000) == 0 )
          goto LABEL_40;
        TcpTcbKeepAliveSend(v20);
      }
      if ( v23 )
      {
        KeAcquireSpinLockAtDpcLevel(v20);
        if ( (v20[15] & 2) != 0 )
          goto LABEL_66;
LABEL_40:
        TcpNotifyTcbDelay(v20);
      }
LABEL_24:
      if ( !*((_DWORD *)v20 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(v20);
      v17 = v19;
      if ( !v19 )
      {
        v15 = (char *)qword_1C0209B48;
        v18 = 0LL;
LABEL_29:
        v26 = *(_QWORD **)&v15[v16 + 24];
        *(_QWORD *)&v15[v16 + 24] = 0LL;
        *(_QWORD *)&v15[v16 + 32] = 0LL;
        if ( v26 )
        {
          do
          {
            v57 = v26 - 9;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v58 = *(v26 - 9);
            v59 = (_QWORD *)*v26;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v58, &LockHandle);
            while ( *(_DWORD *)(v58 + 8) )
              ;
            *((_BYTE *)v57 + 164) = 0;
            if ( *((_BYTE *)v57 + 165) )
              TcpCheckSynRcvdLimit(v57, (unsigned int)v14);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v26 = v59;
          }
          while ( v59 );
          v15 = (char *)qword_1C0209B48;
          v18 = 0LL;
        }
        v27 = *(_QWORD *)&v15[v16 + 40];
        if ( v27 )
        {
          *(_QWORD *)&v15[v16 + 40] = 0LL;
          *(_QWORD *)&v15[v16 + 48] = 0LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
    }
  }
  v28 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C0209B48 + v28) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v39 = (char *)qword_1C0209B48;
    v27 = *(_QWORD *)((char *)qword_1C0209B48 + v28 + 40);
    if ( v27 )
    {
      *(_QWORD *)((char *)qword_1C0209B48 + v28 + 40) = 0LL;
      *(_QWORD *)&v39[v28 + 48] = 0LL;
LABEL_32:
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferListChain(v27, v18);
    }
LABEL_33:
    KeLowerIrql(a4);
  }
  if ( v67 )
    NetioDereferenceNetBufferListChain(v67, 0LL);
}
