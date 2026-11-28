/*
 * XREFs of TcpTcbReceive @ 0x1C001E0A0
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 *     TcpTcbReplayReceive @ 0x1C010F87C (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C0020720 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     TcpLogPacketDiscard @ 0x1C0094744 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbqbqq @ 0x1C00EA648 (McTemplateK0qqqbqbqq.c)
 *     McTemplateK0pqp @ 0x1C00EE69C (McTemplateK0pqp.c)
 *     McTemplateK0pzqq @ 0x1C00EEFDC (McTemplateK0pzqq.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C00FC2E4 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     InitializeConnectionBlock @ 0x1C01002E0 (InitializeConnectionBlock.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C0101610 (OlmNotifyAcknowledgeComplete.c)
 *     OlmUpdateStatistics @ 0x1C0103C84 (OlmUpdateStatistics.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 *     TcpOffloadForwardDatagrams @ 0x1C010C724 (TcpOffloadForwardDatagrams.c)
 *     TcpDiscardReceive @ 0x1C010EADC (TcpDiscardReceive.c)
 *     TcpDuplicateTcbDatagram @ 0x1C010EC40 (TcpDuplicateTcbDatagram.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5, __int64 a6)
{
  __int64 v6; // r12
  int v7; // eax
  __int64 v8; // r13
  unsigned int v10; // ecx
  __int16 v12; // ax
  __int64 v13; // r8
  unsigned __int8 v15; // r15
  int v16; // eax
  __int16 v17; // ax
  __int16 v18; // dx
  __int64 v19; // rcx
  __int16 v20; // bx
  _QWORD *v21; // rsi
  __int64 v22; // r12
  __int64 v23; // r9
  _QWORD *v24; // r15
  _QWORD *v25; // r14
  _QWORD *v26; // r13
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  ULONG CurrentProcessorNumber; // eax
  char v32; // r12
  __int64 v33; // r15
  unsigned int v34; // r12d
  __int64 v35; // r8
  unsigned __int64 v36; // rdx
  char *v37; // rcx
  bool v38; // zf
  __int64 v39; // rcx
  unsigned __int16 v40; // r13
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int16 v47; // ax
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // edx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  __int16 v56; // ax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // r15
  KSPIN_LOCK *v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // r15
  __int64 v63; // rcx
  __int64 *v64; // rcx
  int v65; // r9d
  __int64 v66; // r8
  int v67; // ecx
  int v68; // ecx
  UCHAR v69; // al
  int v70; // r8d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v72; // rcx
  __int16 v73; // ax
  int v74; // ecx
  char v75; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v76; // [rsp+61h] [rbp-9Fh]
  int v77; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v78; // [rsp+68h] [rbp-98h]
  _QWORD *v79; // [rsp+70h] [rbp-90h] BYREF
  __int64 i; // [rsp+78h] [rbp-88h]
  __int64 v81; // [rsp+80h] [rbp-80h]
  _QWORD *v82; // [rsp+88h] [rbp-78h] BYREF
  __int64 v83; // [rsp+90h] [rbp-70h] BYREF
  __int64 v84; // [rsp+98h] [rbp-68h] BYREF
  __int16 *v85; // [rsp+A0h] [rbp-60h]
  _QWORD v86[6]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v87; // [rsp+E4h] [rbp-1Ch]
  _QWORD v88[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v89[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v90[128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v91[128]; // [rsp+190h] [rbp+90h] BYREF

  v75 = 0;
  v6 = a1;
  v7 = *(unsigned __int16 *)(a2 + 372);
  v8 = a4;
  v81 = a1;
  v10 = *a5;
  v78 = a4;
  v77 = 32;
  if ( v7 != v10 )
    *(_WORD *)(a2 + 372) = v10;
  v12 = *(_WORD *)(a2 + 618);
  if ( (v12 & 0x20) == 0 )
  {
    v13 = *a3;
    v15 = *(_BYTE *)(a2 + 120) & 1;
    v82 = 0LL;
    v76 = v15;
    v79 = &v82;
    for ( i = v13; ; v13 = i )
    {
      while ( 1 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
          v13 = i;
        }
        if ( !a6 && *(_QWORD *)(*a3 + 32) )
          break;
LABEL_11:
        if ( a6 == *a3 )
          a6 = 0LL;
        TcpTcbExtractDatagram(a2, *a3, v86, a5);
        v17 = *(_WORD *)(a2 + 592);
        v18 = v17;
        if ( v17 )
        {
          v18 = *(_WORD *)(a2 + 592);
          if ( (v17 & 1) != 0 )
          {
            *(_QWORD *)(**(_QWORD **)(a2 + 696) + 24LL) += v87;
            v18 = *(_WORD *)(a2 + 592);
          }
        }
        *(_QWORD *)(a2 + 336) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
        if ( v18 && (v18 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
          *(_QWORD *)(**(_QWORD **)(a2 + 696) + 8LL) += v87;
        TcpTcbFastDatagram((void *)a2);
        if ( v86[0] )
        {
          if ( (*(_BYTE *)(a2 + 120) & 0x40) == 0 )
          {
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            ++*((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)CurrentProcessorNumber);
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v6, a2, v86, &v79, a5, &v77) )
            {
              v32 = v77;
              v33 = v86[0];
              if ( v77 != 32 )
              {
                v40 = *(_WORD *)(v81 + 24);
                if ( (dword_1C01E9F14 & 0x20000) != 0 )
                {
                  v85 = *(__int16 **)(v86[0] + 72LL);
                  v64 = *(__int64 **)(*(_QWORD *)(v86[0] + 32LL) + 16LL);
                  v65 = *((_DWORD *)v64 + 2);
                  v66 = *v64;
                  v67 = v40 == 23 ? 23 : v40;
                  INETADDR_SETSOCKADDR(v67, (unsigned int)v91, v66, v65, v85[1]);
                  v68 = v40 == 23 ? 23 : v40;
                  INETADDR_SETSOCKADDR(v68, (unsigned int)v90, *(_QWORD *)(v33 + 24), *(_DWORD *)(v33 + 20), *v85);
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                  {
                    v69 = SOCKADDR_SIZE(v40);
                    McTemplateK0qqqbqbqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v69,
                      v70,
                      6,
                      v40,
                      v69,
                      (__int64)v91,
                      v69,
                      (__int64)v90,
                      v32,
                      1);
                  }
                }
                v8 = v78;
              }
              v34 = *a5;
              v35 = *(_QWORD *)(v33 + 8);
              v36 = (unsigned __int64)*a5 << 6;
              v37 = (char *)qword_1C01ECB90 + v36;
              if ( *(_QWORD *)((char *)qword_1C01ECB90 + v36 + 40) )
              {
                **((_QWORD **)v37 + 6) = v35;
                v37 = (char *)qword_1C01ECB90 + v36;
              }
              else
              {
                *((_QWORD *)v37 + 5) = v35;
              }
              v38 = *(_DWORD *)v37 == 0;
              *((_QWORD *)v37 + 6) = v35;
              if ( v38 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v34, 0LL);
                TcpDeferExecution(MicrosecondCount / 0x3E8, v34);
              }
              v6 = v81;
              *(_QWORD *)(v33 + 8) = 0LL;
            }
            v39 = *(_QWORD *)*a3;
            *a3 = v39;
            if ( v39 == v8 )
              goto LABEL_20;
            goto LABEL_51;
          }
          ++*((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)*a5);
          v49 = *(_QWORD *)(a2 + 704);
          if ( !v49 )
            goto LABEL_91;
          v50 = *(_DWORD *)(v49 + 80);
          if ( (v50 & 2) != 0 )
            goto LABEL_91;
          v51 = *(_DWORD *)(v49 + 16);
          if ( !v51 )
            goto LABEL_91;
          v52 = v51 - 1;
          if ( !v52 )
            goto LABEL_89;
          v53 = v52 - 1;
          if ( v53 )
          {
            if ( v53 == 1 )
            {
LABEL_89:
              v54 = 2;
              goto LABEL_92;
            }
LABEL_91:
            v54 = 0;
          }
          else
          {
            v54 = ((v50 & 0x180) != 0) + 1;
          }
LABEL_92:
          if ( !v54 )
          {
            if ( !(unsigned __int8)TcpTcbCarefulDatagram(v6, a2, v86, &v79, a5, &v77) )
            {
              v62 = v86[0];
              if ( v77 != 32 )
                TcpLogPacketDiscard(*(unsigned __int16 *)(v6 + 24), v86[0]);
              TcpNetBufferListChainDelay(*(_QWORD *)(v62 + 8), *(_QWORD *)(v62 + 8), *a5);
              *(_QWORD *)(v62 + 8) = 0LL;
            }
LABEL_113:
            v63 = *(_QWORD *)*a3;
            *a3 = v63;
            if ( v63 == v8 )
              goto LABEL_20;
LABEL_51:
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
            goto LABEL_17;
          }
          v55 = v54 - 1;
          if ( v55 )
          {
            if ( v55 != 1 )
            {
              v56 = *(_WORD *)(a2 + 592);
              if ( v56 && (v56 & 1) != 0 )
                --*(_QWORD *)(**(_QWORD **)(a2 + 696) + 24LL);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              goto LABEL_113;
            }
            v57 = TcpDuplicateTcbDatagram(a2, v86, &v83);
            v58 = v83;
            v59 = v57;
            if ( v83 )
            {
              if ( *(_QWORD *)(a2 + 736) )
                **(_QWORD **)(a2 + 744) = v83;
              else
                *(_QWORD *)(a2 + 736) = v83;
              *(_QWORD *)(a2 + 744) = v58;
            }
            v60 = (KSPIN_LOCK *)a2;
LABEL_105:
            KeReleaseSpinLockFromDpcLevel(v60);
          }
          else
          {
            v59 = TcpDuplicateTcbDatagram(a2, v86, &v84);
            v60 = (KSPIN_LOCK *)a2;
            if ( !v84 )
              goto LABEL_105;
            TcpOffloadForwardDatagrams((PKSPIN_LOCK)a2);
          }
          LOBYTE(v61) = 1;
          NetioDereferenceNetBufferList(v59, v61);
          goto LABEL_113;
        }
        v19 = *(_QWORD *)*a3;
        *a3 = v19;
        if ( v19 == v8 )
          goto LABEL_19;
LABEL_17:
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_19;
        v13 = i;
      }
      v16 = InetInspectReceiveTcpDatagram(
              a2,
              *(_QWORD *)(a2 + 672),
              *(unsigned __int16 *)(v6 + 24),
              *(unsigned __int16 *)(a2 + 112),
              *(_WORD *)(a2 + 114),
              v13,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              (__int64)&v75);
      if ( v16 )
      {
        if ( v16 != 2 )
          goto LABEL_11;
      }
      else
      {
        TcpDiscardReceive(v6, *a3, *(_QWORD *)*a3, 0, 0);
      }
      v48 = *(_QWORD *)*a3;
      *a3 = v48;
      if ( v48 == v8 )
      {
LABEL_19:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_20:
        v20 = v76;
        if ( v76 == (*(_WORD *)(a2 + 120) & 1) )
        {
LABEL_21:
          v21 = v82;
          if ( v82 )
          {
            v22 = 0LL;
            do
            {
              v23 = v21[10];
              v24 = v21 + 10;
              v25 = v21;
              v26 = v21;
              v21 = (_QWORD *)*v21;
              v27 = v25[8];
              v22 += v27;
              v28 = v27;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v23 + 618) & 0x200) != 0) )
              {
                v28 = v25[8];
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  v74 = v27 - *((_DWORD *)v25 + 6);
                  v89[0] = v23;
                  v89[1] = 0LL;
                  McTemplateK0pzqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_SEND_COMPLETE,
                    (unsigned int)v89,
                    v23,
                    (__int64)L"normal",
                    v74,
                    *((_DWORD *)v25 + 23));
                  v28 = v26[8];
                }
              }
              ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64))v25[5])(
                v25[6],
                *((unsigned int *)v25 + 14),
                v28 - v25[3],
                v23);
              v29 = *v24;
              if ( !*(_DWORD *)(*v24 + 104LL) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 104), 0xFFFFFFFF) == 1 )
              {
                if ( (*(_DWORD *)(v29 + 116) & 1) != 0 && KeGetCurrentIrql() )
                {
                  NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v29 + 512);
                }
                else
                {
                  *(_QWORD *)(v29 + 512) = 0LL;
                  TcpCleanupTcbWorkQueueRoutine();
                }
              }
              FsbFree(v25);
            }
            while ( v21 );
            if ( v22 )
            {
              v30 = *(_QWORD *)(a2 + 704);
              if ( !v30 || (*(_DWORD *)(v30 + 80) & 2) == 0 )
              {
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                OlmNotifyAcknowledgeComplete((PKSPIN_LOCK)a2);
              }
            }
          }
          if ( !*(_DWORD *)(a2 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(a2 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a2 + 512);
            }
            else
            {
              *(_QWORD *)(a2 + 512) = 0LL;
              TcpCleanupTcbWorkQueueRoutine();
            }
          }
          return;
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
        if ( v20 == (*(_WORD *)(a2 + 120) & 1) || (*(_DWORD *)(a2 + 116) & 4) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          goto LABEL_21;
        }
        v42 = *(_QWORD *)(a2 + 704);
        if ( v42 )
        {
          if ( (*(_DWORD *)(v42 + 80) & 2) != 0 )
            goto LABEL_143;
        }
        else
        {
          v43 = *(_DWORD *)(a2 + 620);
          if ( (v43 & 0x80u) != 0 )
            goto LABEL_65;
          v44 = *(_QWORD *)(a2 + 688);
          if ( !v44 )
            goto LABEL_65;
          if ( (v43 & 8) != 0 )
            goto LABEL_143;
          v45 = *(_QWORD *)(v44 + 8);
          if ( !v45 )
            goto LABEL_65;
          v46 = *(_QWORD *)(v45 + 24);
          if ( !v46 )
            goto LABEL_65;
          v47 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
          if ( v47 != 2 )
          {
            if ( v47 == 23 && (*(_BYTE *)(v46 + 308) & 0xA) == 0xA )
              goto LABEL_123;
            goto LABEL_65;
          }
          if ( (*(_BYTE *)(v46 + 308) & 5) != 5 )
            goto LABEL_65;
LABEL_123:
          OlmReferenceInterface(v46, 3540LL);
          v72 = *(_QWORD *)(a2 + 16);
          v73 = *(_WORD *)(v72 + 24);
          if ( v73 == 2 )
          {
            if ( !*(_BYTE *)(v46 + 304) || (*(_DWORD *)(v46 + 308) & 0x40000) == 0 )
              goto LABEL_130;
LABEL_65:
            *(_QWORD *)(a2 + 704) = &InvalidOcb;
LABEL_143:
            KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
            goto LABEL_21;
          }
          if ( v73 == 23 && *(_BYTE *)(v46 + 305) && (*(_DWORD *)(v46 + 308) & 0x80000) != 0 )
            goto LABEL_65;
LABEL_130:
          if ( *(_BYTE *)(v72 + 160) == 2
            && (*(_QWORD *)(v46 + 360) < 0x2540BE400uLL || *(_QWORD *)(v46 + 368) < 0x2540BE400uLL) )
          {
LABEL_133:
            OlmDereferenceInterface((PVOID)v46);
            goto LABEL_65;
          }
          if ( (*(_DWORD *)(a2 + 620) & 0x1000) != 0 )
          {
            OlmUpdateStatistics(3LL, v46, 0LL);
            OlmDereferenceInterface((PVOID)v46);
            goto LABEL_143;
          }
          if ( *(_QWORD *)(**(_QWORD **)(a2 + 24) + 8LL) != *(_QWORD *)(*(_QWORD *)(a2 + 688) + 8LL) )
          {
            OlmUpdateStatistics(4LL, v46, 0LL);
            goto LABEL_133;
          }
          if ( !InitializeConnectionBlock(a2, v46) )
            goto LABEL_143;
          v42 = *(_QWORD *)(a2 + 704);
        }
        LOBYTE(v41) = 2;
        if ( (unsigned int)DoStateBasedProcessing(v42, v41) == 2 )
          goto LABEL_21;
        goto LABEL_143;
      }
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v12 & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v88[0] = a2;
    v88[1] = 0LL;
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v88,
      a2,
      2,
      *a3);
  }
  TcpDiscardReceive(v6, *a3, v8, 0, 1);
  *a3 = v8;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  TcpDereferenceTcb(a2);
}
