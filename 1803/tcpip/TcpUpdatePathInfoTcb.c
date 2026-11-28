/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C005A6F0
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C00019A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0010AF0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005A3D0 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpNotifyTcbDelay @ 0x1C006743C (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C006CB74 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00EF690 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00F00E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00F58A0 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005AFE4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005BF70 (OlmQuerySegmentationOffloadSupport.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 *     TcpRefreshMssForTcb @ 0x1C00F5DE0 (TcpRefreshMssForTcb.c)
 *     TcpBwStopInboundEstimation @ 0x1C0104E14 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C0104EB8 (TcpBwStopOutboundEstimation.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01124D4 (TcpExitBHModeDuetoNextHopChange.c)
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
  int v27; // eax
  int v28; // eax
  int v29; // edx
  unsigned int v30; // r8d
  unsigned int v31; // edx
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // r8
  __int16 v37; // dx
  unsigned int v38; // ecx
  unsigned int v39; // r10d
  unsigned int v40; // r11d
  unsigned int v41; // r9d
  signed __int64 v42; // rcx
  __int64 v43; // rdx
  __int16 v44; // ax
  __int64 v45; // rdx
  __int16 v46; // ax
  __int16 v47; // di
  __int64 v48; // rax
  KIRQL v49; // si
  __int64 v50; // rcx
  int v51; // edi
  bool v52; // al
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
  _BYTE *v64; // rcx
  __int64 v65; // rcx
  unsigned int v66; // eax
  unsigned __int16 v67; // di
  unsigned __int16 v68; // dx
  char v69; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v70[7]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v71; // [rsp+50h] [rbp-B8h] BYREF
  int v72; // [rsp+58h] [rbp-B0h]
  int v73; // [rsp+5Ch] [rbp-ACh]
  char v74; // [rsp+60h] [rbp-A8h] BYREF
  int v75; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v76; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v77[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v78[7]; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v80[18]; // [rsp+E8h] [rbp-20h] BYREF

  memset(v80, 0, 0x88uLL);
  v4 = *(_QWORD *)(a1 + 688);
  v72 = 0;
  v5 = 1;
  v6 = 0;
  if ( v4 && (*(_DWORD *)(a1 + 620) & 0x80u) == 0 )
    v7 = *(_QWORD *)(v4 + 8);
  else
    v7 = 0LL;
  v80[14] = v4;
  if ( a2 )
  {
    v80[0] = a2;
    LOBYTE(v80[1]) = 17;
  }
  v8 = *(_QWORD *)(a1 + 16);
  memset(v77, 0, sizeof(v77));
  v77[0] = *(_QWORD *)(a1 + 24);
  v77[2] = v80;
  v77[1] = *(_QWORD *)(a1 + 680);
  v77[4] = *(_QWORD *)(a1 + 672);
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 88LL))(v77);
  if ( v9 >= 0 )
  {
    v6 = v77[3];
    v72 = v77[3];
  }
  if ( !v80[0] && a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_BYTE *)(a2 + 16) = 0;
  }
  v10 = *(_DWORD *)(a1 + 620);
  if ( v9 < 0 )
  {
    *(_DWORD *)(a1 + 620) = v10 | 8;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_84;
  }
  v11 = v80[14];
  v12 = v10 ^ (LOBYTE(v80[15]) << 7);
  *(_DWORD *)(a1 + 172) = HIDWORD(v80[15]);
  v13 = WORD1(v80[1]);
  v14 = v10 ^ v12 & 0x80;
  v69 = 0;
  *(_QWORD *)(a1 + 688) = v11;
  *(_DWORD *)(a1 + 620) = v14;
  *(_WORD *)(a1 + 624) = v13;
  if ( (v14 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFE7FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
  {
    if ( v11 == v4 )
      v5 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1, 2048LL);
  }
  v15 = *(_QWORD *)(a1 + 16);
  memset(v78, 0, sizeof(v78));
  v78[0] = *(_QWORD *)(v15 + 40);
  v78[3] = *(_QWORD *)(a1 + 680);
  v16 = *(_QWORD *)(a1 + 24);
  v78[4] = 0xE00000000LL;
  LODWORD(v78[6]) = 1;
  v17 = **(_QWORD **)(*(_QWORD *)v16 + 8LL);
  v78[5] = &v69;
  v18 = *(_QWORD *)(v15 + 48);
  v78[1] = v17;
  if ( (*(int (__fastcall **)(_QWORD *))(v18 + 280))(v78) < 0 )
  {
    v19 = 0;
    v69 = 0;
  }
  else
  {
    v19 = v69;
  }
  v20 = BYTE1(v80[15]);
  v21 = 0x40000;
  if ( BYTE1(v80[15]) || !v19 )
    v22 = 0x40000;
  else
    v22 = 0;
  v23 = *(_QWORD *)(a1 + 16);
  v24 = v22 | *(_DWORD *)(a1 + 620) & 0xFFFBFFFF;
  *(_DWORD *)(a1 + 620) = v24;
  if ( *(_WORD *)(v23 + 24) == 23 )
  {
    if ( v20 )
      *(_DWORD *)(a1 + 620) = v24 & 0xFFFFFFFB;
  }
  else
  {
    v20 = 0;
  }
  if ( v5 == 1 )
  {
    v25 = *(_WORD *)(a1 + 162);
    v26 = v80[2];
    v71 = v80[2];
    if ( v25
      && (unsigned __int16)(v25 + 20) >= v25
      && (unsigned __int64)v25 + 20 >= v6
      && LODWORD(v80[2]) >= v25 - (unsigned __int64)v6 + 20 )
    {
      v26 = v25 - v6 + 20;
      v71 = v26;
    }
    v27 = *(unsigned __int16 *)(v23 + 24);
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
      *(_QWORD *)(a1 + 672),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 672),
      v26,
      (__int64)&v71);
    v26 = v71;
LABEL_29:
    v29 = 1240;
    v30 = 20;
    if ( (*(_BYTE *)(a1 + 611) & 4) == 0 || !v26 )
    {
      v26 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v26 = 1240;
    }
    if ( (*(_BYTE *)(a1 + 609) & 0x10) != 0 )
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
    if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
    {
      v65 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL);
      v66 = v31;
      if ( *(_DWORD *)(v65 + 116) < v31 )
      {
        *(_DWORD *)(v65 + 116) = v31;
        v66 = *(_DWORD *)(a1 + 164);
      }
      if ( *(_DWORD *)(v65 + 120) > v66 )
        *(_DWORD *)(v65 + 120) = v66;
    }
  }
  v32 = *(_QWORD *)(a1 + 24);
  v33 = v80[12];
  if ( v32 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 8LL) + 40LL);
    if ( *(_DWORD *)(v34 + 20) == 131 && *(_DWORD *)(v34 + 24) == 15 )
      v33 = 0x2540BE3FFLL;
  }
  v35 = *(_DWORD *)(a1 + 620);
  v36 = 100000000LL;
  if ( (v35 & 0x80u) != 0 && v33 <= 0x5F5E100 )
    v33 = 100000000LL;
  if ( (*(_BYTE *)(a1 + 609) & 2) == 0 && v33 )
  {
    if ( v33 < 0x186A0 )
    {
      v21 = 0x2000;
    }
    else if ( v33 < 0x5F5E100 )
    {
      v21 = 0x4000;
    }
    else if ( v33 < 0x2540BE400LL )
    {
      v21 = 0xFFFF;
    }
    else if ( v33 >= 0x9502F9000LL )
    {
      v21 = 1572864;
      if ( v33 < 0x174876E800LL )
        v21 = 0x80000;
    }
    v37 = *(_WORD *)(a1 + 122);
    if ( (v37 & 0x100) != 0
      || ((((int)(*(_DWORD *)(a1 + 572) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (v35 & 1) != 0 && (*(_DWORD *)(a1 + 528) & 0xFFFFFFF8) < 0x1F40 )
    {
      *(_WORD *)(a1 + 122) = v37 | 0x100;
      v21 *= 8;
    }
    v38 = *(_DWORD *)(a1 + 576);
    v36 = v38;
    if ( v21 > v38 )
      v36 = v21;
    if ( (*(_WORD *)(a1 + 592) & 0x100) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 696) + 64LL) = v36;
    }
    else if ( (_DWORD)v36 != v38 )
    {
      v39 = *(_DWORD *)(a1 + 164);
      v40 = 0xFFFF << *(_BYTE *)(a1 + 617);
      *(_DWORD *)(a1 + 576) = v36;
      if ( v39 )
      {
        v41 = (unsigned int)v36 / v39;
        if ( (unsigned int)v36 / v39 < 4 )
        {
          v42 = 4 * v39;
        }
        else if ( (_DWORD)v36 == v41 * v39 )
        {
          v42 = (unsigned int)v36;
        }
        else
        {
          v42 = ++v41 * (unsigned __int64)v39;
        }
        if ( v42 > v40 )
        {
          if ( v40 == v41 * v39 )
            LODWORD(v42) = v40;
          else
            LODWORD(v42) = v40 - v40 % v39;
        }
        *(_DWORD *)(a1 + 576) = v42;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  v43 = *(unsigned __int16 *)(a1 + 592);
  v44 = *(_WORD *)(a1 + 592) & 0x40;
  if ( LOBYTE(v80[5]) )
  {
    if ( !v44 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) + 44LL) )
    {
      *(_WORD *)(a1 + 592) = v43 | 0x40;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v44 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 48LL) + 44LL) )
  {
    LOBYTE(v43) = 1;
    TcpBwStopOutboundEstimation(a1, v43, v36);
  }
  v45 = *(unsigned __int16 *)(a1 + 592);
  v46 = *(_WORD *)(a1 + 592) & 0x80;
  if ( LOBYTE(v80[8]) )
  {
    if ( !v46 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 592) = v45 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            26LL,
            &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v46 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 56LL) + 44LL) )
  {
    LOBYTE(v45) = 1;
    TcpBwStopInboundEstimation(a1, v45);
  }
  v47 = *(_WORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 620) & 0x80u) != 0 )
  {
    v52 = 0;
  }
  else
  {
    v48 = *(_QWORD *)(a1 + 24);
    if ( v48 && dword_1C01E9054 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 8LL) + 48LL) != 1 )
    {
      v52 = 0;
    }
    else
    {
      v49 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E9F78);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C01E9F78);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
        _InterlockedIncrement(&dword_1C01E9F78);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v50 = qword_1C01EA200;
      if ( (__int64 *)qword_1C01EA200 == &qword_1C01EA200 )
        goto LABEL_72;
      v67 = __ROR2__(v47, 8);
      while ( 1 )
      {
        v68 = __ROR2__(*(_WORD *)(v50 + 16), 8);
        if ( v68 <= v67 && v67 < (unsigned __int16)(v68 + *(_WORD *)(v50 + 18)) )
          break;
        v50 = *(_QWORD *)v50;
        if ( (__int64 *)v50 == &qword_1C01EA200 )
          goto LABEL_72;
      }
      if ( (__int64 *)v50 == &qword_1C01EA200 || !v50 )
      {
LABEL_72:
        v51 = -1073741275;
      }
      else
      {
        v51 = 0;
        v73 = *(_DWORD *)(v50 + 20);
      }
      _InterlockedDecrement(&dword_1C01E9F78);
      KeLowerIrql(v49);
      v52 = 1;
      if ( v51 >= 0 )
        v52 = v73 != 0;
    }
  }
  v53 = v52 | *(_WORD *)(a1 + 618) & 0xFFFE;
  v54 = *(_QWORD *)(a1 + 688);
  *(_WORD *)(a1 + 618) = v53;
  if ( !v54 || (v55 = *(_DWORD *)(a1 + 620), (v55 & 0x80u) != 0) )
  {
    v55 = *(_DWORD *)(a1 + 620);
    *(_WORD *)(a1 + 600) = 200;
    if ( (v55 & 0x80u) != 0 )
      *(_BYTE *)(a1 + 603) = 1;
    else
      *(_BYTE *)(a1 + 603) = 2;
LABEL_128:
    *(_DWORD *)(a1 + 620) = v55 | 8;
    goto LABEL_84;
  }
  v56 = *(_QWORD *)(v54 + 8);
  v57 = *(_DWORD *)(a1 + 572);
  v58 = v57 << 8 >> 8;
  if ( v58 < 5 )
  {
    v62 = *(_BYTE *)(a1 + 612);
    v63 = 10 * ((__int64)(int)(*(_DWORD *)(a1 + 572) << 8) >> 8);
    *(_WORD *)(a1 + 600) = TcpTemplates[v63 + 4];
    if ( v62 >= 0 )
      *(_BYTE *)(a1 + 603) = HIBYTE(TcpTemplates[v63 + 6]);
    if ( !TcpSupplementalRos && (v57 & 0x1000000) == 0 && (unsigned int)(v58 - 3) > 1 )
    {
      v64 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v64 )
      {
        if ( v64 != (_BYTE *)-144LL )
        {
          if ( v64[152] )
            *(_WORD *)(a1 + 600) = (unsigned __int8)v64[146];
          if ( v64[156] && v62 >= 0 )
            *(_BYTE *)(a1 + 603) = v64[144];
        }
      }
    }
  }
  if ( !v56 )
    goto LABEL_128;
  if ( v7 )
  {
    if ( v7 == v56 )
      goto LABEL_84;
    goto LABEL_128;
  }
  if ( (v55 & 8) == 0 && !v20 )
  {
    SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                   a1,
                                   (unsigned int)&v76,
                                   (unsigned int)&v75,
                                   (unsigned int)&v74,
                                   (__int64)&v70[1],
                                   (__int64)v70);
    v60 = *(_DWORD *)(a1 + 620);
    if ( SegmentationOffloadSupport < 0 )
      *(_DWORD *)(a1 + 620) = v60 & 0xFFFFFFFB;
    else
      *(_DWORD *)(a1 + 620) = v60 | 4;
  }
LABEL_84:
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
