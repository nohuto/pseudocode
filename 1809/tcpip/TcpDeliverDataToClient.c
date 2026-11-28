/*
 * XREFs of TcpDeliverDataToClient @ 0x1C002C630
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002020 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C002E650 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C002EB20 (TcpIndicateData.c)
 *     TcpRtbNotifyDelivery @ 0x1C0030E24 (TcpRtbNotifyDelivery.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C0033344 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0045FAC (TcpStopTimerTcbAndTraceInternal.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpNetBufferListChainDelay @ 0x1C00982A8 (TcpNetBufferListChainDelay.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00D7274 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 *     TcpSwitchTcbInput @ 0x1C014A284 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpDeliverDataToClient(
        _DWORD *SpinLock,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // eax
  PKSPIN_LOCK v8; // rdi
  _QWORD *v9; // r15
  unsigned __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // r13d
  __int64 v15; // r14
  unsigned __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  char *v20; // r10
  int v21; // eax
  __int64 v22; // rax
  unsigned int v23; // edi
  unsigned int v24; // r8d
  __int16 v25; // cx
  char v26; // al
  PKSPIN_LOCK v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  _OWORD *v32; // rdi
  _QWORD *v33; // rcx
  int v34; // r14d
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // r9
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  char *v40; // r10
  unsigned __int64 v41; // rdi
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // r9
  unsigned int v45; // edi
  unsigned int v46; // r8d
  __int16 v47; // cx
  char v48; // al
  PKSPIN_LOCK v49; // rcx
  __int64 v50; // rcx
  _QWORD *v52; // rdx
  KSPIN_LOCK v53; // rdx
  int v54; // ecx
  int v55; // eax
  char *v56; // r9
  int v57; // eax
  signed __int32 v58; // edx
  char *v59; // r9
  int v60; // eax
  signed __int32 v61; // edx
  __int16 v62; // r15
  __int16 v63; // r13
  char *v64; // r14
  PKSPIN_LOCK v65; // rdi
  int v66; // edx
  _DWORD *v67; // rcx
  __int16 v68; // di
  __int64 v69; // r9
  __int16 v70; // ax
  unsigned __int16 v71; // dx
  int v72; // edx
  int v73; // r8d
  PKSPIN_LOCK v74; // rcx
  char v75; // r8
  PKSPIN_LOCK v76; // rax
  int v77; // edx
  int v78; // r8d
  PKSPIN_LOCK v79; // rcx
  char v80; // r8
  PKSPIN_LOCK v81; // rax
  _QWORD *v82; // r14
  __int64 v83; // rax
  int v84; // r8d
  char v85; // al
  char v86; // dl
  char v87; // al
  _QWORD *v88; // rcx
  __int64 v89; // [rsp+28h] [rbp-D8h]
  char v90; // [rsp+30h] [rbp-D0h]
  __int64 v91; // [rsp+40h] [rbp-C0h]
  __int64 v92; // [rsp+70h] [rbp-90h]
  unsigned __int64 v93; // [rsp+78h] [rbp-88h] BYREF
  __int64 v94; // [rsp+80h] [rbp-80h] BYREF
  __int64 v95; // [rsp+88h] [rbp-78h] BYREF
  _QWORD **v96; // [rsp+90h] [rbp-70h]
  __int64 v97; // [rsp+98h] [rbp-68h] BYREF
  __int64 v98; // [rsp+A0h] [rbp-60h]
  _QWORD *v99; // [rsp+A8h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v101[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v102[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v103[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v104[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v105; // [rsp+108h] [rbp+8h] BYREF

  v96 = a4;
  v99 = a3;
  v7 = 0x400000;
  v94 = 0LL;
  v8 = (PKSPIN_LOCK)(SpinLock + 110);
  v105 = 0;
  v9 = a3;
  if ( (_DWORD *)a2 == SpinLock + 110 )
    v7 = 0x200000;
  LOBYTE(v11) = 0;
  SpinLock[29] |= v7;
  *(_QWORD *)a2 = &v105;
  while ( 1 )
  {
    v12 = *(_QWORD *)(a2 + 8);
    v13 = *v9;
    if ( v12 )
    {
      v14 = a5;
      if ( !v13 )
        goto LABEL_64;
      v15 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      v97 = v12;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v98 = v15;
      v92 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, (__int64)&v97, (__int64)&v95);
      v11 = v92;
      if ( (PKSPIN_LOCK)a2 == v8 )
      {
        if ( (_DWORD)v95 )
        {
          if ( (_DWORD)v95 == 1 )
          {
            SpinLock[258] = 0;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
              && byte_1C0206F31 < 0 )
            {
              v102[0] = SpinLock;
              LODWORD(v89) = 0;
              v102[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)v102,
                (_DWORD)SpinLock,
                3,
                v89);
            }
          }
        }
        else
        {
          v53 = *((_QWORD *)SpinLock + 7);
          v54 = a6 + 500;
          if ( a6 + 500 != SpinLock[258] )
          {
            if ( a6 == -500 )
              v54 = 1;
            SpinLock[258] = v54;
            v55 = SpinLock[254];
            if ( !v55 || v54 - v55 < 0 )
            {
              v62 = PartitionMask;
              v63 = v53;
              v64 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v53);
              v65 = *(PKSPIN_LOCK *)v64;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v64, &LockHandle);
              v66 = 0;
              if ( *((int *)v65 + 2) >= 0 )
              {
                v67 = v65 + 8;
                do
                {
                  while ( *v67 )
                    ;
                  ++v66;
                  v67 += 16;
                }
                while ( v66 <= *((_DWORD *)v65 + 2) );
              }
              if ( v62 != PartitionMask )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v68 = PartitionMask;
                  v64 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v63);
                  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v64, &LockHandle);
                }
                while ( v68 != PartitionMask );
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v64 + 3)) )
                RtlResumeTimerWheel(*((_QWORD *)v64 + 3), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v64 + 3), SpinLock + 250) )
                TcpPartitionUpdateNextExpirationTick(v64, (unsigned int)SpinLock[254]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v15 = v98;
              v9 = v99;
              v14 = a5;
            }
            v11 = v92;
          }
          if ( byte_1C0206F31 < 0 )
          {
            v69 = 51LL * v14;
            v70 = TimerTable[v69 + 4];
            v71 = v70 - 1;
            if ( !v70 )
              v71 = 2;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v101[1] = 0LL;
              v101[0] = SpinLock;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * v14 + v71,
                (unsigned int)v101,
                (_DWORD)SpinLock,
                3,
                244,
                v14,
                TimerTable[v69 + 3],
                TimerTable[v69 + 2],
                TimerTable[51 * v14 + 5 + v71],
                TimerTable[51 * v14 + 8 + v71]);
            }
          }
        }
      }
      SpinLock[29] |= 0x800u;
      v16 = *(_QWORD *)(a2 + 24);
      v17 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
      v18 = (unsigned __int64)v14 << 6;
      v19 = (unsigned __int64)v14 << 7;
      if ( v16 >= v11 )
      {
        v56 = (char *)ReceiveDpcTable;
        *(_QWORD *)(v19 + v17 + 56) -= v11;
        v57 = *(_DWORD *)&v56[v18 + 36];
        if ( (v57 & 1) != 0 )
        {
          *(_DWORD *)&v56[v18 + 36] = v57 | 2;
        }
        else
        {
          v58 = a6 + 100;
          if ( a6 == -100 )
            v58 = 1;
          if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v58, 0) )
            TcpTimerUpdateNextExpirationTick(TimerTable);
        }
        *(_QWORD *)(a2 + 24) -= v11;
        goto LABEL_26;
      }
      v20 = (char *)ReceiveDpcTable;
      v11 -= v16;
      *(_QWORD *)(v19 + v17 + 56) -= v16;
      v21 = *(_DWORD *)&v20[v18 + 36];
      if ( (v21 & 1) != 0 )
        *(_DWORD *)&v20[v18 + 36] = v21 | 2;
      else
        TcpStartRcvWndTuningTimer(a6);
      v22 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 32) -= v11;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( !(v22 + v11) )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
LABEL_26:
        v28 = v97;
        if ( v97 )
        {
          v29 = *(_QWORD *)(a2 + 8);
          if ( v29 )
            *(_QWORD *)(v15 + 56) = v29;
          else
            *(_QWORD *)(a2 + 16) = v15;
          *(_QWORD *)(a2 + 8) = v28;
        }
        goto LABEL_30;
      }
      v23 = v11 + v22;
      if ( (SpinLock[166] & 0x100) != 0 )
        TcpRtbNotifyDelivery(SpinLock, v23);
      v24 = v23 + SpinLock[102];
      SpinLock[102] = v24;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_338beb27c01c3021888c03026e318916_Traceguids,
          SpinLock,
          v23,
          v24);
      }
      SpinLock[106] -= v23;
      if ( (SpinLock[166] & 1) != 0 )
        *(_QWORD *)(**((_QWORD **)SpinLock + 96) + 48LL) += v23;
      if ( (*((_BYTE *)SpinLock + 681) & 0x20) != 0 )
      {
LABEL_25:
        *(_QWORD *)(a2 + 72) = 0LL;
        goto LABEL_26;
      }
      v25 = *((_WORD *)SpinLock + 60);
      if ( (v25 & 0x80u) == 0 )
      {
        v26 = *((_BYTE *)SpinLock + 682);
        if ( (v26 & 4) != 0 )
          v27 = (PKSPIN_LOCK)(SpinLock + 110);
        else
          v27 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
        if ( v27 && v27[3] )
          goto LABEL_25;
LABEL_24:
        *((_BYTE *)SpinLock + 682) = v26 & 0x7F;
        goto LABEL_25;
      }
      v72 = SpinLock[29];
      v73 = SpinLock[102];
      if ( (v72 & 0x4000000) != 0 )
      {
        if ( SpinLock[104] - v73 <= 0 )
        {
          SpinLock[29] = v72 & 0xFBFFFFFF;
          *((_WORD *)SpinLock + 60) = v25 & 0xFF7F;
          TcpSwitchTcbInput(SpinLock);
          v75 = *((_BYTE *)SpinLock + 682);
          v76 = (PKSPIN_LOCK)(SpinLock + 110);
          if ( (v75 & 4) == 0 )
            v76 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
          if ( !v76[3] )
            *((_BYTE *)SpinLock + 682) = v75 | 0x80;
          goto LABEL_25;
        }
        v26 = *((_BYTE *)SpinLock + 682);
        v74 = (PKSPIN_LOCK)(SpinLock + 110);
        if ( (v26 & 4) == 0 )
          goto LABEL_133;
      }
      else
      {
        if ( SpinLock[103] - v73 <= 0 )
        {
          SpinLock[29] = v72 | 0x4000000;
          TcpSwitchTcbInput(SpinLock);
        }
        v26 = *((_BYTE *)SpinLock + 682);
        v74 = (PKSPIN_LOCK)(SpinLock + 110);
        if ( (v26 & 4) == 0 )
LABEL_133:
          v74 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
      }
      if ( v74[3] )
        goto LABEL_25;
      goto LABEL_24;
    }
    if ( !v13 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v14 = a5;
    v34 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)v9, (unsigned int)&v94, (__int64)&v93, a5);
    v35 = v93;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F32 & 0x10) != 0 )
    {
      v103[0] = SpinLock;
      v103[1] = 0LL;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v103,
        (_DWORD)SpinLock,
        a2,
        0,
        v94,
        0,
        v93,
        v34,
        0,
        0,
        SpinLock[102]);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v34 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      goto LABEL_30;
    }
    if ( v35 != v94 )
      *(_BYTE *)(a2 + 98) |= 1u;
    SpinLock[29] |= 0x800u;
    v36 = *(_QWORD *)(a2 + 24);
    v37 = (unsigned __int64)a5 << 6;
    v38 = (unsigned __int64)a5 << 7;
    v39 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
    if ( v36 >= v35 )
    {
      v59 = (char *)ReceiveDpcTable;
      *(_QWORD *)(v38 + v39 + 56) -= v35;
      v60 = *(_DWORD *)&v59[v37 + 36];
      if ( (v60 & 1) != 0 )
      {
        *(_DWORD *)&v59[v37 + 36] = v60 | 2;
      }
      else
      {
        v61 = a6 + 100;
        if ( a6 == -100 )
          v61 = 1;
        if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v61, 0) )
          TcpTimerUpdateNextExpirationTick(TimerTable);
        v35 = v93;
      }
      *(_QWORD *)(a2 + 24) -= v35;
      goto LABEL_62;
    }
    v40 = (char *)ReceiveDpcTable;
    v41 = v35 - v36;
    *(_QWORD *)(v38 + v39 + 56) -= v36;
    v93 = v41;
    v42 = *(_DWORD *)&v40[v37 + 36];
    if ( (v42 & 1) != 0 )
      *(_DWORD *)&v40[v37 + 36] = v42 | 2;
    else
      TcpStartRcvWndTuningTimer(a6);
    v43 = *(_QWORD *)(a2 + 72);
    v44 = 0LL;
    *(_QWORD *)(a2 + 32) -= v41;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v43 + v41 )
    {
      v45 = v43 + v41;
      if ( (SpinLock[166] & 0x100) != 0 )
      {
        TcpRtbNotifyDelivery(SpinLock, v45);
        v44 = 0LL;
      }
      v46 = v45 + SpinLock[102];
      SpinLock[102] = v46;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_338beb27c01c3021888c03026e318916_Traceguids,
          SpinLock,
          v45,
          v46);
        v44 = 0LL;
      }
      SpinLock[106] -= v45;
      if ( (SpinLock[166] & 1) != 0 )
        *(_QWORD *)(**((_QWORD **)SpinLock + 96) + 48LL) += v45;
      if ( (*((_BYTE *)SpinLock + 681) & 0x20) != 0 )
        goto LABEL_61;
      v47 = *((_WORD *)SpinLock + 60);
      if ( (v47 & 0x80u) == 0 )
      {
        v48 = *((_BYTE *)SpinLock + 682);
        if ( (v48 & 4) != 0 )
          v49 = (PKSPIN_LOCK)(SpinLock + 110);
        else
          v49 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
        if ( !v49 || !v49[3] )
LABEL_60:
          *((_BYTE *)SpinLock + 682) = v48 & 0x7F;
LABEL_61:
        *(_QWORD *)(a2 + 72) = v44;
LABEL_62:
        v50 = *(_QWORD *)(a2 + 24);
        goto LABEL_63;
      }
      v77 = SpinLock[29];
      v78 = SpinLock[102];
      if ( (v77 & 0x4000000) != 0 )
      {
        if ( SpinLock[104] - v78 <= 0 )
        {
          SpinLock[29] = v77 & 0xFBFFFFFF;
          *((_WORD *)SpinLock + 60) = v47 & 0xFF7F;
          TcpSwitchTcbInput(SpinLock);
          v80 = *((_BYTE *)SpinLock + 682);
          v81 = (PKSPIN_LOCK)(SpinLock + 110);
          if ( (v80 & 4) == 0 )
            v81 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
          if ( !v81[3] )
            *((_BYTE *)SpinLock + 682) = v80 | 0x80;
          goto LABEL_61;
        }
        v48 = *((_BYTE *)SpinLock + 682);
        v79 = (PKSPIN_LOCK)(SpinLock + 110);
        if ( (v48 & 4) == 0 )
LABEL_156:
          v79 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
      }
      else
      {
        if ( SpinLock[103] - v78 <= 0 )
        {
          SpinLock[29] = v77 | 0x4000000;
          TcpSwitchTcbInput(SpinLock);
        }
        v48 = *((_BYTE *)SpinLock + 682);
        v79 = (PKSPIN_LOCK)(SpinLock + 110);
        if ( (v48 & 4) == 0 )
          goto LABEL_156;
      }
      if ( !v79[3] )
        goto LABEL_60;
      goto LABEL_61;
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    v50 = 0LL;
LABEL_63:
    if ( !(*(_QWORD *)(a2 + 32) + v50) )
      goto LABEL_64;
LABEL_30:
    v30 = *(_QWORD *)(a2 + 48);
    if ( *v9 )
    {
      if ( v30 )
      {
        v52 = v96;
        **v96 = v30;
        *v52 = *(_QWORD *)(a2 + 56);
      }
    }
    else
    {
      if ( !v30 )
      {
        v31 = *(_QWORD *)(a2 + 40);
        v32 = (_OWORD *)(a2 + 40);
        if ( v31 )
        {
          v82 = *(_QWORD **)(a2 + 8);
          if ( v82 && v82[5] )
          {
            v83 = v82[7];
            *(_QWORD *)(a2 + 8) = v83;
            if ( !v83 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
              && byte_1C0206F32 < 0 )
            {
              v104[1] = 0LL;
              v91 = v82[4];
              v90 = v82[5];
              v104[0] = SpinLock;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_COMPLETING,
                (unsigned int)v104,
                (_DWORD)SpinLock,
                a2,
                0,
                v90,
                0,
                v91,
                0,
                0,
                0,
                0);
            }
            TcpCompleteClientReceiveRequest(v82, 0LL, SpinLock);
            FsbFree(v82);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            v31 = *(_QWORD *)(a2 + 40);
          }
          *v32 = *(_OWORD *)v31;
          *(_QWORD *)(a2 + 56) = *(_QWORD *)(v31 + 16);
          v84 = SpinLock[29] ^ (SpinLock[29] ^ ~SpinLock[29]) & 0x8000000;
          SpinLock[29] = v84;
          if ( *(_QWORD *)(a2 + 64) == v31 )
          {
            *(_QWORD *)(a2 + 64) = v32;
            v84 = SpinLock[29];
          }
          v85 = *((_BYTE *)SpinLock + 682);
          v86 = v85 & 0x7F;
          v87 = v85 | 0x80;
          if ( (v84 & 0x8000000) == 0 )
            v86 = v87;
          *((_BYTE *)SpinLock + 682) = v86;
          FsbFree(v31);
        }
      }
      v33 = v96;
      *v9 = *(_QWORD *)(a2 + 48);
      *v33 = *(_QWORD *)(a2 + 56);
    }
    v8 = (PKSPIN_LOCK)(SpinLock + 110);
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  v14 = a5;
LABEL_64:
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 42)
      && *((char *)SpinLock + 690) < 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v11, v94);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) == 0 )
    return 0;
  if ( *v9 )
  {
    v88 = v96;
    **v96 = 0LL;
    TcpNetBufferListChainDelay(*v9, *v88, v14);
  }
  return 1;
}
