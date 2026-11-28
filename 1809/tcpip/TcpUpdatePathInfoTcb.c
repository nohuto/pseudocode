/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C0020050
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C001FD5C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005E9EC (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005FB44 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0134BBC (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0135650 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0020990 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C00217D0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpRefreshMssForTcb @ 0x1C00C9154 (TcpRefreshMssForTcb.c)
 *     TcpBwStopInboundEstimation @ 0x1C00D81FC (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00DA504 (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C014B750 (TcpExitBHModeDuetoNextHopChange.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  char v5; // r12
  unsigned int v6; // esi
  __int64 v7; // r13
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  __int64 v11; // r8
  char v12; // cl
  __int16 v13; // ax
  int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // al
  char v20; // r14
  unsigned int v21; // edi
  int v22; // ecx
  __int64 v23; // r10
  unsigned int v24; // eax
  unsigned __int16 v25; // dx
  unsigned int v26; // ecx
  __int16 v27; // ax
  int v28; // eax
  int v29; // edx
  unsigned int v30; // r8d
  unsigned int v31; // edx
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  int v34; // ecx
  __int16 v35; // dx
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  unsigned int v38; // r10d
  unsigned int v39; // r11d
  int v40; // r9d
  signed __int64 v41; // rcx
  __int64 v42; // rdx
  __int16 v43; // ax
  __int64 v44; // rdx
  __int16 v45; // ax
  __int16 v46; // di
  __int64 v47; // rax
  KIRQL v48; // si
  __int64 v49; // rcx
  int v50; // edi
  __int16 v51; // cx
  __int64 v52; // rax
  int v53; // edx
  __int64 v54; // r8
  int v55; // r9d
  int v56; // ecx
  int SegmentationOffloadSupport; // eax
  int v58; // ecx
  __int64 result; // rax
  char v60; // r11
  __int64 v61; // r10
  char v62; // r11
  _BYTE *v63; // rcx
  __int64 v64; // rcx
  unsigned int v65; // eax
  unsigned __int16 v66; // di
  unsigned __int16 v67; // dx
  char v68; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v69[7]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v70; // [rsp+50h] [rbp-B8h] BYREF
  int v71; // [rsp+58h] [rbp-B0h]
  int v72; // [rsp+5Ch] [rbp-ACh]
  char v73; // [rsp+60h] [rbp-A8h] BYREF
  int v74; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v75; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v76[4]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v77[7]; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v79[18]; // [rsp+E8h] [rbp-20h] BYREF

  memset(v79, 0, 0x88uLL);
  v4 = *(_QWORD *)(a1 + 760);
  v71 = 0;
  v5 = 1;
  v6 = 0;
  if ( !v4 || (*(_DWORD *)(a1 + 692) & 0x40) != 0 )
    v7 = 0LL;
  else
    v7 = *(_QWORD *)(v4 + 8);
  v79[14] = v4;
  if ( a2 )
  {
    v79[0] = a2;
    LOBYTE(v79[1]) = 17;
  }
  v8 = *(_QWORD *)(a1 + 16);
  memset(v76, 0, sizeof(v76));
  v76[0] = *(_QWORD *)(a1 + 24);
  v76[2] = v79;
  v76[1] = *(_QWORD *)(a1 + 752);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 88LL))(v76);
  if ( v9 >= 0 )
  {
    v6 = v76[3];
    v71 = v76[3];
  }
  if ( !v79[0] && a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_BYTE *)(a2 + 16) = 0;
  }
  v10 = *(_DWORD *)(a1 + 692);
  if ( v9 < 0 )
  {
    *(_DWORD *)(a1 + 692) = v10 | 4;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_81;
  }
  v11 = v79[14];
  v12 = v10 ^ (LOBYTE(v79[15]) << 6);
  *(_DWORD *)(a1 + 172) = HIDWORD(v79[15]);
  v13 = WORD1(v79[1]);
  v14 = v10 ^ v12 & 0x40;
  v68 = 0;
  *(_QWORD *)(a1 + 760) = v11;
  *(_DWORD *)(a1 + 692) = v14;
  *(_WORD *)(a1 + 696) = v13;
  if ( (v14 & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFF9FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x400) != 0 )
  {
    if ( v11 == v4 )
      v5 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1);
  }
  v15 = *(_QWORD *)(a1 + 16);
  memset(v77, 0, sizeof(v77));
  v77[0] = *(_QWORD *)(v15 + 40);
  v77[3] = *(_QWORD *)(a1 + 752);
  v16 = *(_QWORD *)(a1 + 24);
  v77[4] = 0xE00000000LL;
  v17 = **(_QWORD **)(*(_QWORD *)v16 + 8LL);
  v77[5] = &v68;
  LODWORD(v77[6]) = 1;
  v18 = *(_QWORD *)(v15 + 48);
  v77[1] = v17;
  if ( (*(int (__fastcall **)(_QWORD *))(v18 + 256))(v77) < 0 )
  {
    v19 = 0;
    v68 = 0;
  }
  else
  {
    v19 = v68;
  }
  v20 = BYTE1(v79[15]);
  v21 = 0x20000;
  if ( BYTE1(v79[15]) || !v19 )
    v22 = 0x20000;
  else
    v22 = 0;
  v23 = *(_QWORD *)(a1 + 16);
  v24 = v22 | *(_DWORD *)(a1 + 692) & 0xFFFDFFFF;
  *(_DWORD *)(a1 + 692) = v24;
  if ( *(_WORD *)(v23 + 24) == 23 )
  {
    if ( v20 )
      *(_DWORD *)(a1 + 692) = v24 & 0xFFFFFFFD;
  }
  else
  {
    v20 = 0;
  }
  if ( v5 == 1 )
  {
    v25 = *(_WORD *)(a1 + 162);
    v26 = v79[2];
    v70 = v79[2];
    if ( v25
      && (unsigned __int16)(v25 + 20) >= v25
      && (unsigned __int64)v25 + 20 >= v6
      && LODWORD(v79[2]) >= v25 - (unsigned __int64)v6 + 20 )
    {
      v26 = v25 - v6 + 20;
      v70 = v26;
    }
    v27 = *(_WORD *)(v23 + 24);
    if ( v27 == 2 )
    {
      v28 = 0;
    }
    else
    {
      if ( v27 != 23 )
        goto LABEL_29;
      v28 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v28,
      *(_QWORD *)(a1 + 744),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 744),
      v26,
      (__int64)&v70);
    v26 = v70;
LABEL_29:
    v29 = 1240;
    v30 = 20;
    if ( (*(_BYTE *)(a1 + 683) & 1) == 0 || !v26 )
    {
      v26 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v26 = 1240;
    }
    if ( (*(_BYTE *)(a1 + 681) & 4) != 0 )
      v30 = 32;
    if ( v26 <= v30 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
        v29 = 556;
    }
    else
    {
      v29 = v26;
    }
    v31 = v29 - v30;
    *(_DWORD *)(a1 + 164) = v31;
    if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
    {
      v64 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL);
      v65 = v31;
      if ( *(_DWORD *)(v64 + 116) < v31 )
      {
        *(_DWORD *)(v64 + 116) = v31;
        v65 = *(_DWORD *)(a1 + 164);
      }
      if ( *(_DWORD *)(v64 + 120) > v65 )
        *(_DWORD *)(v64 + 120) = v65;
    }
  }
  v32 = *(_QWORD *)(a1 + 24);
  v33 = v79[12];
  if ( v32
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 8LL) + 40LL) + 20LL) == 131
    && v79[12] <= 0x5F5E0FFuLL )
  {
    v33 = 99999999LL;
  }
  v34 = *(_DWORD *)(a1 + 692);
  if ( (v34 & 0x40) != 0 && v33 <= 0x3B9ACA00 )
    v33 = 1000000000LL;
  if ( *(char *)(a1 + 680) >= 0 && v33 )
  {
    if ( v33 < 0x5F5E100 )
    {
      v21 = 0xFFFF;
    }
    else if ( v33 >= 0x3B9ACA00 )
    {
      if ( v33 >= 0x9502F9000LL )
      {
        v21 = 1572864;
        if ( v33 < 0x174876E800LL )
          v21 = 0x80000;
      }
      else
      {
        v21 = 0x40000;
      }
    }
    v35 = *(_WORD *)(a1 + 122);
    if ( (v35 & 0x80u) != 0
      || ((((int)(*(_DWORD *)(a1 + 644) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (v34 & 1) != 0 && (*(_DWORD *)(a1 + 600) & 0xFFFFFFF8) < 0x1F40 )
    {
      *(_WORD *)(a1 + 122) = v35 | 0x80;
      v21 *= 8;
    }
    v36 = *(_DWORD *)(a1 + 648);
    v37 = v36;
    if ( v21 > v36 )
      v37 = v21;
    if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 768) + 64LL) = v37;
    }
    else if ( v37 != v36 )
    {
      v38 = *(_DWORD *)(a1 + 164);
      v39 = 0xFFFF << *(_BYTE *)(a1 + 689);
      *(_DWORD *)(a1 + 648) = v37;
      if ( v38 )
      {
        v40 = v37 / v38;
        if ( v37 / v38 < 4 )
        {
          v41 = 4 * v38;
        }
        else if ( v37 == v40 * v38 )
        {
          v41 = v37;
        }
        else
        {
          v41 = (unsigned int)++v40 * (unsigned __int64)v38;
        }
        if ( v41 > v39 )
        {
          if ( v39 == v40 * v38 )
            LODWORD(v41) = v39;
          else
            LODWORD(v41) = v39 - v39 % v38;
        }
        *(_DWORD *)(a1 + 648) = v41;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  v42 = *(unsigned __int16 *)(a1 + 664);
  v43 = *(_WORD *)(a1 + 664) & 0x40;
  if ( LOBYTE(v79[5]) )
  {
    if ( !v43 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 44LL) )
    {
      *(_WORD *)(a1 + 664) = v42 | 0x40;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v43 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 48LL) + 44LL) )
  {
    LOBYTE(v42) = 1;
    TcpBwStopOutboundEstimation(a1, v42);
  }
  v44 = *(unsigned __int16 *)(a1 + 664);
  v45 = *(_WORD *)(a1 + 664) & 0x80;
  if ( LOBYTE(v79[8]) )
  {
    if ( !v45 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 664) = v44 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            26LL,
            &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v45 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 56LL) + 44LL) )
  {
    LOBYTE(v44) = 1;
    TcpBwStopInboundEstimation(a1, v44);
  }
  v46 = *(_WORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 692) & 0x40) != 0 )
  {
LABEL_129:
    v51 = 0;
    goto LABEL_72;
  }
  v47 = *(_QWORD *)(a1 + 24);
  if ( v47 && dword_1C02060D4 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 8LL) + 48LL) != 1 )
  {
    v51 = 0;
  }
  else
  {
    v48 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C0206F98);
    if ( !KeTestSpinLock(&qword_1C0206F90) )
    {
      _InterlockedDecrement(&dword_1C0206F98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0206F90, &LockHandle);
      _InterlockedIncrement(&dword_1C0206F98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v49 = qword_1C0207D90;
    if ( (__int64 *)qword_1C0207D90 == &qword_1C0207D90 )
      goto LABEL_70;
    v66 = __ROR2__(v46, 8);
    while ( 1 )
    {
      v67 = __ROR2__(*(_WORD *)(v49 + 16), 8);
      if ( v67 <= v66 && v66 < (unsigned __int16)(v67 + *(_WORD *)(v49 + 18)) )
        break;
      v49 = *(_QWORD *)v49;
      if ( (__int64 *)v49 == &qword_1C0207D90 )
        goto LABEL_70;
    }
    if ( (__int64 *)v49 == &qword_1C0207D90 || !v49 )
    {
LABEL_70:
      v50 = -1073741275;
    }
    else
    {
      v50 = 0;
      v72 = *(_DWORD *)(v49 + 20);
    }
    _InterlockedDecrement(&dword_1C0206F98);
    KeLowerIrql(v48);
    v51 = 1;
    if ( v50 >= 0 )
    {
      v51 = 1;
      if ( !v72 )
        goto LABEL_129;
    }
  }
LABEL_72:
  *(_WORD *)(a1 + 690) = v51 | *(_WORD *)(a1 + 690) & 0xFFFE;
  v52 = *(_QWORD *)(a1 + 760);
  if ( !v52 || (v53 = *(_DWORD *)(a1 + 692), (v53 & 0x40) != 0) )
  {
    v53 = *(_DWORD *)(a1 + 692);
    *(_WORD *)(a1 + 672) = 200;
    if ( (v53 & 0x40) != 0 )
      *(_BYTE *)(a1 + 675) = 1;
    else
      *(_BYTE *)(a1 + 675) = 2;
LABEL_125:
    *(_DWORD *)(a1 + 692) = v53 | 4;
    goto LABEL_81;
  }
  v54 = *(_QWORD *)(v52 + 8);
  v55 = *(_DWORD *)(a1 + 644);
  v56 = v55 << 8 >> 8;
  if ( v56 < 5 )
  {
    v60 = *(_BYTE *)(a1 + 684);
    v61 = 10 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8);
    *(_WORD *)(a1 + 672) = TcpTemplates[v61 + 4];
    v62 = v60 & 0x20;
    if ( !v62 )
      *(_BYTE *)(a1 + 675) = HIBYTE(TcpTemplates[v61 + 6]);
    if ( !TcpSupplementalRos && (v55 & 0x1000000) == 0 && (unsigned int)(v56 - 3) > 1 )
    {
      v63 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v63 )
      {
        if ( v63 != (_BYTE *)-80LL )
        {
          if ( v63[88] )
            *(_WORD *)(a1 + 672) = (unsigned __int8)v63[82];
          if ( v63[92] && !v62 )
            *(_BYTE *)(a1 + 675) = v63[80];
        }
      }
    }
  }
  if ( !v54 )
    goto LABEL_125;
  if ( v7 )
  {
    if ( v7 == v54 )
      goto LABEL_81;
    goto LABEL_125;
  }
  if ( (v53 & 4) == 0 && !v20 )
  {
    SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                   a1,
                                   (unsigned int)&v75,
                                   (unsigned int)&v74,
                                   (unsigned int)&v73,
                                   (__int64)&v69[1],
                                   (__int64)v69);
    v58 = *(_DWORD *)(a1 + 692);
    if ( SegmentationOffloadSupport < 0 )
      *(_DWORD *)(a1 + 692) = v58 & 0xFFFFFFFD;
    else
      *(_DWORD *)(a1 + 692) = v58 | 2;
  }
LABEL_81:
  result = *(unsigned int *)(a1 + 164);
  if ( *(_DWORD *)(a1 + 192) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 192) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
      *(_DWORD *)(a1 + 196) = result;
  }
  return result;
}
