/*
 * XREFs of TcpDeliverInput @ 0x1C00422C0
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C00420B0 (TcpRequestReceive.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00022EC (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0036F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAcceptFin @ 0x1C003A80C (TcpAcceptFin.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C003DD78 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpDeliverFinToClient @ 0x1C0066E30 (TcpDeliverFinToClient.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00CC254 (TcpTryToIncreaseTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C01419B0 (TcpRtbNotifyInputBuffered.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143894 (TcpCheckSynRcvdLimit.c)
 *     TcpCovetNetBufferList @ 0x1C014E3E4 (TcpCovetNetBufferList.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r12d
  char v6; // di
  KIRQL v7; // r13
  KSPIN_LOCK v10; // rbx
  KSPIN_LOCK *v11; // rdi
  unsigned __int64 v12; // rbx
  int v13; // ecx
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  char *v16; // rax
  unsigned __int64 v17; // r14
  _QWORD *v18; // rsi
  _QWORD *v19; // rdi
  _QWORD *v20; // rsi
  char v21; // cl
  unsigned __int128 v22; // rax
  KSPIN_LOCK *v23; // r15
  KSPIN_LOCK v24; // rdi
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  KSPIN_LOCK v27; // rdx
  KSPIN_LOCK v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rbx
  LARGE_INTEGER v31; // rax
  LARGE_INTEGER v32; // r9
  LARGE_INTEGER v33; // rcx
  unsigned __int64 v34; // rtt
  LONGLONG v35; // r11
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rax
  unsigned __int16 v38; // dx
  unsigned __int64 v39; // r8
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // ax
  char *v42; // rax
  _DWORD *v43; // rcx
  LARGE_INTEGER v44; // rax
  LARGE_INTEGER v45; // r9
  LARGE_INTEGER v46; // r8
  unsigned __int16 v47; // dx
  unsigned __int64 v48; // rcx
  unsigned __int16 v49; // ax
  unsigned __int16 v50; // ax
  __int64 v51; // r8
  __int64 v52; // r9
  unsigned __int64 v53; // rcx
  bool v54; // cl
  int v55; // eax
  KSPIN_LOCK *v56; // rcx
  KSPIN_LOCK v57; // rax
  KSPIN_LOCK v58; // rax
  KSPIN_LOCK v59; // rcx
  KSPIN_LOCK v60; // rdx
  KSPIN_LOCK v61; // rcx
  KSPIN_LOCK v62; // rdx
  KSPIN_LOCK v63; // rax
  unsigned int v64; // eax
  __int64 v65; // rdx
  __int64 v66; // rdx
  _QWORD *v67; // rdi
  __int64 v68; // r15
  _QWORD *v69; // rsi
  int v70; // [rsp+60h] [rbp-59h]
  bool v71; // [rsp+70h] [rbp-49h]
  _QWORD *v73; // [rsp+78h] [rbp-41h]
  KSPIN_LOCK *v74; // [rsp+78h] [rbp-41h]
  KSPIN_LOCK v75; // [rsp+80h] [rbp-39h] BYREF
  KSPIN_LOCK *v76; // [rsp+88h] [rbp-31h] BYREF
  KSPIN_LOCK v77; // [rsp+90h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp-21h] BYREF
  KSPIN_LOCK *v79; // [rsp+A0h] [rbp-19h] BYREF
  LARGE_INTEGER v80; // [rsp+A8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v82[2]; // [rsp+C8h] [rbp+Fh] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v79 = 0LL;
  v7 = a4;
  v77 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v11[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v31 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v32 = PerformanceFrequency;
      v33 = v31;
      v34 = 1000000 * HIDWORD(v31.QuadPart);
      v35 = v34 / PerformanceFrequency.QuadPart;
      v36 = ((v34 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v31.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v37 = v36 / 0x989680;
      else
        v37 = v36 / PerformanceFrequency.QuadPart;
      v38 = *((_WORD *)v11 + 16);
      v39 = v37 + (v35 << 32);
      v40 = v38 - 1;
      if ( !v38 )
        v40 = 2;
      if ( (__int64)(v11[v40 + 5] - v33.QuadPart) > 0 )
        v11[v38 + 5] = v11[v40 + 5];
      else
        v11[v38 + 5] = v33.QuadPart;
      if ( (__int64)(v11[v40 + 11] - v39) > 0 )
      {
        v11[v38 + 11] = v11[v40 + 11];
        v39 = v11[v40 + 11];
      }
      else
      {
        v11[v38 + 11] = v39;
      }
      v11[v38 + 8] = v32.QuadPart;
      v11[v38 + 14] = v10;
      v41 = *((_WORD *)v11 + 16) + 1;
      v11[2] = v39;
      v11[3] = v10;
      *((_WORD *)v11 + 16) = v41 % 3u;
    }
    v12 = v11[2];
    v6 = 0;
    v7 = a4;
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v13 = SpinLock[29];
  v14 = v12 / 0x3E8;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 98) )
  {
    if ( (v13 & 0x200000) != 0 )
      goto LABEL_6;
  }
  else if ( (v13 & 0x400000) != 0 )
  {
    goto LABEL_6;
  }
  v27 = a2[4];
  v28 = a2[3];
  if ( !(v28 + v27) )
    goto LABEL_6;
  v75 = a2[6];
  v74 = (KSPIN_LOCK *)a2[7];
  v76 = v74;
  a2[6] = 0LL;
  a2[7] = 0LL;
  if ( v28 )
  {
    if ( !v27 )
      goto LABEL_38;
    v6 = 1;
  }
  v74 = 0LL;
LABEL_38:
  if ( !TcpDeliverDataToClient(SpinLock, (__int64)a2, &v75, (LARGE_INTEGER)&v76, LockArray_high, v14) )
  {
    if ( v75 )
    {
      if ( (int)TcpCovetNetBufferList(
                  (_DWORD)SpinLock,
                  (unsigned int)&v75,
                  (unsigned int)&v76,
                  (unsigned int)&v77,
                  (__int64)&v79) < 0
        && (*((_WORD *)SpinLock + 60) &= ~8u, a2[4]) )
      {
        *v76 = v77;
        if ( a2[3] && (v56 = v74) != 0LL )
        {
          if ( v6 )
            v56 = v79;
          v57 = *v56;
          *v56 = 0LL;
        }
        else
        {
          v57 = v75;
          v75 = 0LL;
          v56 = 0LL;
        }
        v77 = v57;
        v76 = v56;
        a2[4] = 0LL;
      }
      else
      {
        v56 = v76;
      }
      v58 = v75;
      a2[7] = (KSPIN_LOCK)v56;
      v59 = a2[4];
      a2[6] = v58;
      if ( v59 )
      {
        v60 = v59;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
        {
          v60 = v59;
          if ( byte_1C020ACB2 < 0 )
          {
            v70 = SpinLock[90];
            v82[1] = 0LL;
            v82[0] = SpinLock;
            McTemplateK0ppppqpqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)v82,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              v59,
              0,
              0,
              0,
              0,
              0,
              v70);
            v60 = a2[4];
          }
        }
        TcpRtbNotifyInputBuffered(SpinLock, v60, LockArray_high, (unsigned int)v14);
        v61 = a2[4];
        v62 = a2[9];
        a2[3] += v61;
        v63 = v62 + v61;
        if ( v62 + v61 )
        {
          TcpAdvanceTcbRcvWnd((__int64)SpinLock, v61 + v62);
          v63 = 0LL;
        }
        a2[9] = v63;
        a2[4] = 0LL;
        if ( (SpinLock[154] & 0x20) != 0 )
        {
          v64 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          v65 = *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 40LL);
          if ( *(_DWORD *)(v65 + 36) < v64 )
            *(_DWORD *)(v65 + 36) = v64;
        }
      }
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      LOBYTE(v66) = (SpinLock[29] & 0xC0) == 0;
      if ( ((unsigned __int8)v66 & ((SpinLock[30] & 8) != 0)) != 0 )
        TcpAcceptFin((PKSPIN_LOCK)SpinLock, v66);
    }
    else
    {
      TcpTryToIncreaseTcbRcvWnd(SpinLock, LockArray_high, 0LL);
      v29 = *((unsigned __int16 *)SpinLock + 60);
      if ( (v29 & 8) != 0 )
      {
        v55 = SpinLock[29];
        if ( (v55 & 0x40) == 0 && !a2[10] )
        {
          if ( (v55 & 0x80u) == 0 )
          {
            TcpAcceptFin((PKSPIN_LOCK)SpinLock, v29);
            LOWORD(v29) = *((_WORD *)SpinLock + 60);
            v55 = SpinLock[29];
          }
          if ( (v55 & 0x100) == 0 && (v29 & 2) == 0 )
            TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
        }
      }
    }
  }
LABEL_6:
  if ( a3 && (SpinLock[29] & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v16 = (char *)qword_1C020B1E0;
    v17 = (unsigned __int64)LockArray_high << 6;
    if ( *((_BYTE *)qword_1C020B1E0 + v17 + 56) )
      goto LABEL_32;
    v18 = *(_QWORD **)((char *)qword_1C020B1E0 + v17 + 8);
    *(_QWORD *)((char *)qword_1C020B1E0 + v17 + 8) = 0LL;
    *(_QWORD *)&v16[v17 + 16] = 0LL;
    if ( !v18 )
      goto LABEL_28;
    while ( 1 )
    {
      v19 = (_QWORD *)*v18;
      v20 = v18 - 68;
      v73 = v19;
      KeAcquireSpinLockAtDpcLevel(v20);
      v21 = *((_BYTE *)v20 + 120);
      LODWORD(v22) = *((_DWORD *)v20 + 29) & 0xFF7FFFFF;
      *((_DWORD *)v20 + 29) = v22;
      if ( (v21 & 2) != 0 )
      {
LABEL_79:
        KeReleaseSpinLockFromDpcLevel(v20);
        goto LABEL_23;
      }
      if ( (v22 & 0x20000) != 0 )
      {
        v51 = v20[3];
        if ( v51 && (v52 = v20[90]) != 0 )
        {
          v22 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
          v53 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v54 = *(_DWORD *)(v51 + 32) == (_DWORD)v53 && *(_DWORD *)(v52 + 24) == (_DWORD)v53;
          LODWORD(v22) = *((_DWORD *)v20 + 29);
        }
        else
        {
          v54 = 0;
        }
        if ( v54 )
        {
          LODWORD(v22) = v22 & 0xFFFDFFFF;
          *((_DWORD *)v20 + 29) = v22;
        }
      }
      v71 = (v22 & 0x70000) != 0 || (v22 & 0x20000000) != 0 && (*((_DWORD *)v20 + 161) & 0x80000) != 0;
      if ( (v22 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v20 + 321) & 0x1000) != 0 )
        {
          BYTE8(v22) = 16;
          TcpTcbHeaderSend(v20, *((__int64 *)&v22 + 1), 2u);
          KeAcquireSpinLockAtDpcLevel(v20);
          *((_WORD *)v20 + 321) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v23 = &TimerTable[51 * LockArray_high];
          v24 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v23[3] )
          {
            v80.QuadPart = 0LL;
            v44 = KeQueryPerformanceCounter(&v80);
            v45 = v80;
            v46 = v44;
            v47 = *((_WORD *)v23 + 16);
            v48 = ((1000000 * HIDWORD(v44.QuadPart) / (unsigned __int64)v80.QuadPart) << 32)
                + (((1000000 * HIDWORD(v44.QuadPart) % (unsigned __int64)v80.QuadPart) << 32) + 1000000LL * v44.LowPart)
                / v80.QuadPart;
            v49 = v47 - 1;
            if ( !v47 )
              v49 = 2;
            if ( (__int64)(v23[v49 + 5] - v46.QuadPart) > 0 )
              v23[v47 + 5] = v23[v49 + 5];
            else
              v23[v47 + 5] = v46.QuadPart;
            if ( (__int64)(v23[v49 + 11] - v48) > 0 )
            {
              v23[v47 + 11] = v23[v49 + 11];
              v48 = v23[v49 + 11];
            }
            else
            {
              v23[v47 + 11] = v48;
            }
            v23[v47 + 8] = v45.QuadPart;
            v23[v47 + 14] = v24;
            v50 = *((_WORD *)v23 + 16) + 1;
            v23[2] = v48;
            v23[3] = v24;
            *((_WORD *)v23 + 16) = v50 % 3u;
          }
          v19 = v73;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v20);
      }
      else
      {
        v43 = v20;
        if ( (v22 & 0x2000) != 0 )
        {
          BYTE8(v22) = 16;
          TcpTcbHeaderSend(v20, *((__int64 *)&v22 + 1), 2u);
        }
        else
        {
          if ( (v22 & 0x8000) == 0 )
            goto LABEL_57;
          TcpTcbKeepAliveSend((unsigned int *)v20, 0LL);
        }
      }
      if ( v71 )
      {
        KeAcquireSpinLockAtDpcLevel(v20);
        if ( (v20[15] & 2) != 0 )
          goto LABEL_79;
        v43 = v20;
LABEL_57:
        TcpNotifyTcbDelay(v43);
      }
LABEL_23:
      if ( !*((_DWORD *)v20 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(v20);
      v18 = v19;
      if ( !v19 )
      {
        v16 = (char *)qword_1C020B1E0;
LABEL_28:
        v25 = *(_QWORD **)&v16[v17 + 24];
        *(_QWORD *)&v16[v17 + 24] = 0LL;
        *(_QWORD *)&v16[v17 + 32] = 0LL;
        if ( v25 )
        {
          do
          {
            v67 = v25 - 9;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v68 = *(v25 - 9);
            v69 = (_QWORD *)*v25;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v68, &LockHandle);
            while ( *(_DWORD *)(v68 + 8) )
              ;
            *((_BYTE *)v67 + 164) = 0;
            if ( *((_BYTE *)v67 + 165) )
              TcpCheckSynRcvdLimit(v67, (unsigned int)v14);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v25 = v69;
          }
          while ( v69 );
          v16 = (char *)qword_1C020B1E0;
        }
        v26 = *(_QWORD *)&v16[v17 + 40];
        if ( v26 )
        {
          *(_QWORD *)&v16[v17 + 40] = 0LL;
          *(_QWORD *)&v16[v17 + 48] = 0LL;
          goto LABEL_31;
        }
        goto LABEL_32;
      }
    }
  }
  v30 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C020B1E0 + v30) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v42 = (char *)qword_1C020B1E0;
    v26 = *(_QWORD *)((char *)qword_1C020B1E0 + v30 + 40);
    if ( v26 )
    {
      *(_QWORD *)((char *)qword_1C020B1E0 + v30 + 40) = 0LL;
      *(_QWORD *)&v42[v30 + 48] = 0LL;
LABEL_31:
      LOBYTE(v15) = 1;
      NetioDereferenceNetBufferListChain(v26, v15);
    }
LABEL_32:
    KeLowerIrql(a4);
  }
  if ( v77 )
    NetioDereferenceNetBufferListChain(v77, 0LL);
}
