/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C0005580
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001008 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00052B4 (TcpApplySynOptionsToTcb.c)
 *     TcpNotifyTcbDelay @ 0x1C003DD78 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C004FF04 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0050060 (TcpSackRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C01370F4 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C013758C (TcpLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0137B88 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C050 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0005EC8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0005FA0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     TcpRefreshMssForTcb @ 0x1C0066AD8 (TcpRefreshMssForTcb.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C4868 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C5E8C (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C014E1F0 (TcpExitBHModeDuetoNextHopChange.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r15
  unsigned int v6; // esi
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  __int64 v12; // r8
  char v13; // cl
  __int16 v14; // ax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // al
  char v21; // r14
  unsigned int v22; // edi
  int v23; // ecx
  __int64 v24; // r10
  unsigned int v25; // eax
  unsigned __int16 v26; // dx
  unsigned int v27; // ecx
  __int16 v28; // ax
  int v29; // eax
  int v30; // edx
  unsigned int v31; // r8d
  unsigned int v32; // edx
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  int v35; // ecx
  __int16 v36; // dx
  unsigned int v37; // ecx
  unsigned int v38; // r8d
  unsigned int v39; // r10d
  unsigned int v40; // r11d
  int v41; // r9d
  signed __int64 v42; // rcx
  __int64 v43; // rdx
  __int16 v44; // ax
  __int64 v45; // rdx
  __int16 v46; // ax
  int v47; // eax
  __int16 v48; // di
  __int64 v49; // rcx
  KIRQL v50; // si
  __int64 v51; // rcx
  int v52; // edi
  __int16 v53; // cx
  __int64 v54; // rax
  int v55; // edx
  __int64 v56; // r8
  int v57; // r9d
  int v58; // ecx
  int SegmentationOffloadSupport; // eax
  int v60; // ecx
  __int64 result; // rax
  char v62; // r11
  __int64 v63; // r10
  char v64; // r11
  _BYTE *v65; // rcx
  __int64 v66; // rcx
  unsigned int v67; // eax
  unsigned __int16 v68; // di
  unsigned __int16 v69; // dx
  char v70; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v71[7]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v72; // [rsp+50h] [rbp-B8h] BYREF
  int v73; // [rsp+58h] [rbp-B0h]
  int v74; // [rsp+5Ch] [rbp-ACh]
  char v75; // [rsp+60h] [rbp-A8h] BYREF
  int v76; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v77; // [rsp+68h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v79[3]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-68h]
  _QWORD v81[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v82; // [rsp+C8h] [rbp-40h]
  int v83; // [rsp+CCh] [rbp-3Ch]
  char *v84; // [rsp+D0h] [rbp-38h]
  __int64 v85; // [rsp+D8h] [rbp-30h]
  _QWORD v86[18]; // [rsp+E8h] [rbp-20h] BYREF

  memset(v86, 0, 0x88uLL);
  v4 = *(_QWORD *)(a1 + 720);
  v74 = 0;
  v5 = 1;
  v6 = 0;
  if ( !v4 || (*(_DWORD *)(a1 + 644) & 0x40) != 0 )
    v7 = 0LL;
  else
    v7 = *(_QWORD *)(v4 + 8);
  v86[14] = v4;
  if ( a2 )
  {
    v86[0] = a2;
    LOBYTE(v86[1]) = 17;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v79[0] = *(_QWORD *)(a1 + 24);
  v79[2] = v86;
  v79[1] = *(_QWORD *)(a1 + 712);
  v9 = *(_QWORD *)(v8 + 48);
  v80 = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD *))(v9 + 88))(v79);
  if ( v10 >= 0 )
  {
    v6 = v80;
    v74 = v80;
  }
  if ( !v86[0] && a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_BYTE *)(a2 + 16) = 0;
  }
  v11 = *(_DWORD *)(a1 + 644);
  if ( v10 < 0 )
  {
    *(_DWORD *)(a1 + 644) = v11 | 4;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_81;
  }
  v12 = v86[14];
  v13 = v11 ^ (LOBYTE(v86[15]) << 6);
  *(_DWORD *)(a1 + 172) = HIDWORD(v86[15]);
  v14 = WORD1(v86[1]);
  v15 = v11 ^ v13 & 0x40;
  v70 = 0;
  *(_QWORD *)(a1 + 720) = v12;
  *(_DWORD *)(a1 + 644) = v15;
  *(_WORD *)(a1 + 648) = v14;
  if ( (v15 & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFF9FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x400) != 0 )
  {
    if ( v12 == v4 )
      v5 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1);
  }
  v16 = *(_QWORD *)(a1 + 16);
  v81[2] = 0LL;
  v85 = 1LL;
  v82 = 0;
  v81[0] = *(_QWORD *)(v16 + 40);
  v81[3] = *(_QWORD *)(a1 + 712);
  v17 = *(_QWORD *)(a1 + 24);
  v83 = 14;
  v18 = **(_QWORD **)(*(_QWORD *)v17 + 8LL);
  v84 = &v70;
  v19 = *(_QWORD *)(v16 + 48);
  v81[1] = v18;
  if ( (*(int (__fastcall **)(_QWORD *))(v19 + 256))(v81) < 0 )
  {
    v20 = 0;
    v70 = 0;
  }
  else
  {
    v20 = v70;
  }
  v21 = BYTE1(v86[15]);
  v22 = 0x20000;
  if ( BYTE1(v86[15]) || !v20 )
    v23 = 0x20000;
  else
    v23 = 0;
  v24 = *(_QWORD *)(a1 + 16);
  v25 = v23 | *(_DWORD *)(a1 + 644) & 0xFFFDFFFF;
  *(_DWORD *)(a1 + 644) = v25;
  if ( *(_WORD *)(v24 + 24) == 23 )
  {
    if ( v21 )
      *(_DWORD *)(a1 + 644) = v25 & 0xFFFFFFFD;
  }
  else
  {
    v21 = 0;
  }
  if ( v5 == 1 )
  {
    v26 = *(_WORD *)(a1 + 162);
    v27 = v86[2];
    v72 = v86[2];
    if ( v26
      && (unsigned __int16)(v26 + 20) >= v26
      && (unsigned __int64)v26 + 20 >= v6
      && LODWORD(v86[2]) >= v26 - (unsigned __int64)v6 + 20 )
    {
      v27 = v26 - v6 + 20;
      v72 = v27;
    }
    v28 = *(_WORD *)(v24 + 24);
    if ( v28 == 2 )
    {
      v29 = 0;
    }
    else
    {
      if ( v28 != 23 )
        goto LABEL_29;
      v29 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v29,
      *(_QWORD *)(a1 + 704),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 704),
      v27,
      (__int64)&v72);
    v27 = v72;
LABEL_29:
    v30 = 1240;
    v31 = 20;
    if ( (*(_BYTE *)(a1 + 635) & 1) == 0 || !v27 )
    {
      v27 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v27 = 1240;
    }
    if ( (*(_BYTE *)(a1 + 633) & 4) != 0 )
      v31 = 32;
    if ( v27 <= v31 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
        v30 = 556;
    }
    else
    {
      v30 = v27;
    }
    v32 = v30 - v31;
    *(_DWORD *)(a1 + 164) = v32;
    if ( (*(_BYTE *)(a1 + 616) & 2) != 0 )
    {
      v66 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 16LL);
      v67 = v32;
      if ( *(_DWORD *)(v66 + 116) < v32 )
      {
        *(_DWORD *)(v66 + 116) = v32;
        v67 = *(_DWORD *)(a1 + 164);
      }
      if ( *(_DWORD *)(v66 + 120) > v67 )
        *(_DWORD *)(v66 + 120) = v67;
    }
  }
  v33 = *(_QWORD *)(a1 + 24);
  v34 = v86[12];
  if ( v33
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v33 + 8LL) + 40LL) + 20LL) == 131
    && v86[12] <= 0x5F5E0FFuLL )
  {
    v34 = 99999999LL;
  }
  v35 = *(_DWORD *)(a1 + 644);
  if ( (v35 & 0x40) != 0 && v34 <= 0x3B9ACA00 )
    v34 = 1000000000LL;
  if ( *(char *)(a1 + 632) >= 0 && v34 )
  {
    if ( v34 < 0x5F5E100 )
    {
      v22 = 0xFFFF;
    }
    else if ( v34 >= 0x3B9ACA00 )
    {
      if ( v34 >= 0x9502F9000LL )
      {
        v22 = 1572864;
        if ( v34 < 0x174876E800LL )
          v22 = 0x80000;
      }
      else
      {
        v22 = 0x40000;
      }
    }
    v36 = *(_WORD *)(a1 + 122);
    if ( (v36 & 0x80u) != 0
      || ((((int)(*(_DWORD *)(a1 + 596) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (v35 & 1) != 0 && (*(_DWORD *)(a1 + 552) & 0xFFFFFFF8) < 0x1F40 )
    {
      *(_WORD *)(a1 + 122) = v36 | 0x80;
      v22 *= 8;
    }
    v37 = *(_DWORD *)(a1 + 600);
    v38 = v37;
    if ( v22 > v37 )
      v38 = v22;
    if ( (*(_WORD *)(a1 + 616) & 0x100) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 728) + 64LL) = v38;
    }
    else if ( v38 != v37 )
    {
      v39 = *(_DWORD *)(a1 + 164);
      v40 = 0xFFFF << *(_BYTE *)(a1 + 641);
      *(_DWORD *)(a1 + 600) = v38;
      if ( v39 )
      {
        v41 = v38 / v39;
        if ( v38 / v39 < 4 )
        {
          v42 = 4 * v39;
        }
        else if ( v38 == v41 * v39 )
        {
          v42 = v38;
        }
        else
        {
          v42 = (unsigned int)++v41 * (unsigned __int64)v39;
        }
        if ( v42 > v40 )
        {
          if ( v40 == v41 * v39 )
            LODWORD(v42) = v40;
          else
            LODWORD(v42) = v40 - v40 % v39;
        }
        *(_DWORD *)(a1 + 600) = v42;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  v43 = *(unsigned __int16 *)(a1 + 616);
  v44 = *(_WORD *)(a1 + 616) & 0x40;
  if ( LOBYTE(v86[5]) )
  {
    if ( !v44 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 44LL) )
    {
      *(_WORD *)(a1 + 616) = v43 | 0x40;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v44 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 44LL) )
  {
    LOBYTE(v43) = 1;
    TcpBwStopOutboundEstimation(a1, v43);
  }
  v45 = *(unsigned __int16 *)(a1 + 616);
  v46 = *(_WORD *)(a1 + 616) & 0x80;
  if ( LOBYTE(v86[8]) )
  {
    if ( !v46 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 616) = v45 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v46 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL) + 44LL) )
  {
    LOBYTE(v45) = 1;
    TcpBwStopInboundEstimation(a1, v45);
  }
  v47 = *(_DWORD *)(a1 + 644);
  v48 = *(_WORD *)(a1 + 112);
  v49 = *(_QWORD *)(a1 + 24);
  v73 = 0;
  if ( (v47 & 0x40) != 0 )
  {
LABEL_97:
    v53 = 0;
    goto LABEL_72;
  }
  if ( v49 && dword_1C0209E74 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49 + 8LL) + 48LL) != 1 )
  {
    v53 = 0;
  }
  else
  {
    v50 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C020AD50);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C020AD50);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_1C020AD50);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v51 = qword_1C020BB40;
    if ( (__int64 *)qword_1C020BB40 == &qword_1C020BB40 )
      goto LABEL_70;
    v68 = __ROR2__(v48, 8);
    while ( 1 )
    {
      v69 = __ROR2__(*(_WORD *)(v51 + 16), 8);
      if ( v69 <= v68 && v68 < (unsigned __int16)(v69 + *(_WORD *)(v51 + 18)) )
        break;
      v51 = *(_QWORD *)v51;
      if ( (__int64 *)v51 == &qword_1C020BB40 )
        goto LABEL_70;
    }
    if ( (__int64 *)v51 == &qword_1C020BB40 || !v51 )
    {
LABEL_70:
      v52 = -1073741275;
    }
    else
    {
      v52 = 0;
      v73 = *(_DWORD *)(v51 + 20);
    }
    _InterlockedDecrement(&dword_1C020AD50);
    KeLowerIrql(v50);
    v53 = 1;
    if ( v52 >= 0 )
    {
      v53 = 1;
      if ( !v73 )
        goto LABEL_97;
    }
  }
LABEL_72:
  *(_WORD *)(a1 + 642) = v53 | *(_WORD *)(a1 + 642) & 0xFFFE;
  v54 = *(_QWORD *)(a1 + 720);
  if ( !v54 || (v55 = *(_DWORD *)(a1 + 644), (v55 & 0x40) != 0) )
  {
    v55 = *(_DWORD *)(a1 + 644);
    *(_WORD *)(a1 + 624) = 200;
    if ( (v55 & 0x40) != 0 )
      *(_BYTE *)(a1 + 627) = 1;
    else
      *(_BYTE *)(a1 + 627) = 2;
    goto LABEL_93;
  }
  v56 = *(_QWORD *)(v54 + 8);
  v57 = *(_DWORD *)(a1 + 596);
  v58 = v57 << 8 >> 8;
  if ( v58 < 5 )
  {
    v62 = *(_BYTE *)(a1 + 636);
    v63 = 10 * ((__int64)(int)(*(_DWORD *)(a1 + 596) << 8) >> 8);
    *(_WORD *)(a1 + 624) = TcpTemplates[v63 + 4];
    v64 = v62 & 0x20;
    if ( !v64 )
      *(_BYTE *)(a1 + 627) = HIBYTE(TcpTemplates[v63 + 6]);
    if ( !TcpSupplementalRos && (v57 & 0x1000000) == 0 && (unsigned int)(v58 - 3) > 1 )
    {
      v65 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v65 )
      {
        if ( v65 != (_BYTE *)-80LL )
        {
          if ( v65[88] )
            *(_WORD *)(a1 + 624) = (unsigned __int8)v65[82];
          if ( v65[92] && !v64 )
            *(_BYTE *)(a1 + 627) = v65[80];
        }
      }
    }
  }
  if ( !v56 )
    goto LABEL_93;
  if ( v7 )
  {
    if ( v7 == v56 )
      goto LABEL_81;
LABEL_93:
    *(_DWORD *)(a1 + 644) = v55 | 4;
    goto LABEL_81;
  }
  if ( (v55 & 4) == 0 && !v21 )
  {
    SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                   a1,
                                   (unsigned int)&v77,
                                   (unsigned int)&v76,
                                   (unsigned int)&v75,
                                   (__int64)&v71[1],
                                   (__int64)v71);
    v60 = *(_DWORD *)(a1 + 644);
    if ( SegmentationOffloadSupport >= 0 )
      *(_DWORD *)(a1 + 644) = v60 | 2;
    else
      *(_DWORD *)(a1 + 644) = v60 & 0xFFFFFFFD;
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
