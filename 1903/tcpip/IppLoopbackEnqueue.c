/*
 * XREFs of IppLoopbackEnqueue @ 0x1C0033AB4
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001F3B0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C00222D0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0034C94 (ShimIpPacketOutV6.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppLbEnqueueInlineMode @ 0x1C018B024 (IppLbEnqueueInlineMode.c)
 *     IppLbLogAndDropPackets @ 0x1C018B42C (IppLbLogAndDropPackets.c)
 *     McTemplateK0pqqqbr3br3q @ 0x1C018B780 (McTemplateK0pqqqbr3br3q.c)
 *     IPSecCleanupInboundPacketState @ 0x1C023AE64 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C023AE90 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C023D374 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C023DC34 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0245A1C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C024BBF8 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C024BC08 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024BC24 (IPSecIsPacketContextOutbound.c)
 */

void __fastcall IppLoopbackEnqueue(_QWORD *a1, char *a2, char a3, __int64 a4)
{
  int v4; // r15d
  char *v5; // r14
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  _QWORD *v11; // rcx
  unsigned int *v12; // rcx
  char v13; // r15
  __int64 v14; // rsi
  int v15; // r12d
  int v16; // r13d
  __int64 v17; // r10
  int v18; // edx
  bool v19; // r15
  int *v20; // rdi
  int v21; // eax
  _DWORD *v22; // r14
  __int64 DpcTimeCount; // rax
  int v24; // eax
  int v25; // r14d
  _QWORD *v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v31; // rcx
  int *v32; // rdi
  int v33; // eax
  ULONG v34; // r8d
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // eax
  char v39; // di
  __int16 v40; // dx
  __int16 v41; // dx
  UCHAR v42; // al
  _DWORD *v43; // r8
  unsigned int v44; // ecx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rbx
  struct _IO_WORKITEM *v48; // rdi
  KIRQL v49; // al
  __int64 v50; // rdx
  KIRQL v51; // si
  char v53; // [rsp+51h] [rbp-AFh]
  unsigned int v54; // [rsp+54h] [rbp-ACh]
  int v55; // [rsp+58h] [rbp-A8h]
  unsigned int v56; // [rsp+5Ch] [rbp-A4h]
  unsigned int v57; // [rsp+60h] [rbp-A0h]
  __int128 v59; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h]
  _QWORD *v61; // [rsp+88h] [rbp-78h]
  __int128 v62; // [rsp+90h] [rbp-70h]
  __int64 Parameter; // [rsp+A0h] [rbp-60h] BYREF
  struct _IO_WORKITEM *v64; // [rsp+A8h] [rbp-58h]
  __int64 v65; // [rsp+B0h] [rbp-50h]
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v68; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v69[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v70[128]; // [rsp+180h] [rbp+80h] BYREF

  v4 = 0;
  v55 = 0;
  LOBYTE(a4) = a3;
  v5 = a2;
  v61 = a1;
  v6 = a1;
  while ( 1 )
  {
    v7 = (_QWORD *)*v6;
    if ( !*v6 )
      break;
    *(_QWORD *)&v59 = 0LL;
    *((_QWORD *)&v59 + 1) = &v59;
    v8 = v7[1];
    v9 = *(unsigned int *)(v8 + 208);
    v57 = *(_DWORD *)(v8 + 208);
    while ( !*((_DWORD *)v5 + 4406) || *(_DWORD *)(v7[1] + 208LL) == (_DWORD)v9 )
    {
      v10 = *(_QWORD *)(v7[26] + 8LL);
      *((_BYTE *)v7 + 177) &= ~0x40u;
      v11 = (_QWORD *)*v6;
      v60 = v10;
      if ( v11 )
      {
        *v6 = *v11;
        *v11 = 0LL;
        if ( (_QWORD *)v6[1] == v11 )
          v6[1] = v6;
      }
      if ( !(_BYTE)a4 )
      {
        v25 = 0;
        goto LABEL_58;
      }
      v12 = (unsigned int *)(v7 + 28);
      v13 = *((_BYTE *)v7 + 88);
      v14 = v7[1];
      v15 = *((_DWORD *)v7 + 47);
      v16 = *((unsigned __int16 *)v7 + 30);
      v17 = v7[27];
      v18 = v5[17622] != 0 ? 0xFFFF : 1500;
      *(_QWORD *)&v62 = v17;
      v54 = v18;
      v53 = 0;
      v56 = v5 != &Ipv4Global ? 0x29 : 0;
      v19 = (v13 & 4) != 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        v20 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v21 = *v20;
        if ( *v20 )
        {
          switch ( v21 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v22 = v20 + 20;
              break;
            case 2:
              v22 = v20 + 16;
LABEL_19:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              break;
            case 3:
              ++v20[26];
              v22 = v20 + 2;
              goto LABEL_19;
            default:
LABEL_21:
              v17 = v62;
              v12 = (unsigned int *)(v7 + 28);
              v18 = v54;
              v10 = v60;
              v53 = 1;
              goto LABEL_22;
          }
          *((_QWORD *)v22 + 4) = DpcTimeCount;
          v5 = a2;
          goto LABEL_21;
        }
        *v20 = 3;
        memset(v20 + 14, 0, 0x30uLL);
        v22 = v20 + 2;
        memset(v20 + 2, 0, 0x30uLL);
        v20[26] = 1;
        goto LABEL_19;
      }
LABEL_22:
      if ( v5 == &Ipv4Global )
        v24 = ShimIpPacketOutV4(v17, v12, v10, 0, v16, v15, v18, 1, v14);
      else
        v24 = ShimIpPacketOutV6(v17, (_DWORD)v12, v10, 0, v16, v15, v18, 1, v14);
      v25 = v24;
      v26 = (_QWORD *)WfpNblInfoGet(v14);
      if ( !v26 || v26 == MmBadPointer )
        v27 = 0LL;
      else
        v27 = v26[3];
      if ( v27 )
      {
        if ( !(unsigned int)IPSecIsPacketContextOutbound(v27) )
        {
          IPSecCleanupInboundPacketState(v14);
          goto LABEL_44;
        }
        v28 = *(_QWORD *)(v27 + 504);
        if ( v28 )
        {
          IPSecUnPendPacket(0LL, v28, 0LL);
          *(_QWORD *)(v27 + 504) = 0LL;
        }
        if ( !(unsigned int)IPSecIsInboundContextTunnel(v27) || v25 )
        {
          v31 = v14;
LABEL_43:
          IPSecCleanupOutboundPacketState(v31);
          goto LABEL_44;
        }
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
          && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v29, 0LL, 0LL) )
        {
          IPSecCleanupOutboundPacketState(v14);
          _InterlockedIncrement64(&qword_1C0206B10);
          goto LABEL_44;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v27);
        v31 = v14;
        if ( IsOutboundTunnelContextAllowOutboundClear )
          goto LABEL_43;
        if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v14, v54, v19) )
          v25 = IpSecOutboundPktTunnelProcessingCommon(v56, v19, v14, 0LL);
      }
LABEL_44:
      if ( v14 )
        *(_DWORD *)(v14 + 136) &= ~0x800000u;
      if ( !v53 )
        goto LABEL_56;
      v32 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v33 = *v32;
      if ( *v32 == 1 )
      {
        memset(&v68, 0, sizeof(v68));
        KeQueryDpcWatchdogInformation(&v68);
        v34 = v68.DpcTimeCount;
        v35 = 30LL;
        v36 = 28LL;
        goto LABEL_55;
      }
      if ( v33 == 2 )
      {
        v35 = 26LL;
        v34 = MEMORY[0xFFFFF78000000008];
        v36 = 24LL;
LABEL_55:
        v32[v35] = v34 + v32[v35] - v32[v36];
        goto LABEL_56;
      }
      if ( v33 == 3 )
      {
        --v32[26];
        v34 = MEMORY[0xFFFFF78000000008];
        if ( !v32[26] )
          *v32 = 0;
        v35 = 12LL;
        v36 = 10LL;
        goto LABEL_55;
      }
LABEL_56:
      v6 = v61;
      v4 = v55;
LABEL_58:
      if ( v25 < 1 )
      {
        if ( byte_1C020AC9B < 0 )
        {
          memset(v69, 0, sizeof(v69));
          memset(v70, 0, sizeof(v70));
          v38 = *((_DWORD *)v7 + 8);
          if ( v38 == 6 || v38 == 17 )
          {
            v40 = *((_WORD *)v7 + 91);
            v39 = 1;
          }
          else
          {
            v39 = 0;
            v40 = 0;
          }
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(*(_QWORD *)(v7[24] + 40LL) + 28LL),
            (unsigned int)v70,
            (_DWORD)v7 + 224,
            scopeid_unspecified.0,
            v40);
          v41 = v39 ? *((_WORD *)v7 + 90) : 0;
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(*(_QWORD *)(v7[24] + 40LL) + 28LL),
            (unsigned int)v69,
            **(_QWORD **)(v7[27] + 16LL),
            scopeid_unspecified.0,
            v41);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC9B < 0 )
          {
            v42 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v7[24] + 40LL) + 28LL));
            McTemplateK0pqqqbr3br3q(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v42,
              (_DWORD)v43,
              v7[1],
              *(_DWORD *)(*(_QWORD *)(v7[26] + 8LL) + 8LL),
              *v43,
              v42,
              (__int64)v70,
              (__int64)v69,
              *((_DWORD *)v7 + 8));
          }
        }
        ++v4;
        v5 = a2;
        v55 = v4;
        **((_QWORD **)&v59 + 1) = v7;
        *((_QWORD *)&v59 + 1) = v7;
        *(_QWORD *)(v7[1] + 272LL) = *(unsigned int *)(v60 + 8);
      }
      else
      {
        if ( (unsigned int)(v25 - 1) <= 1 )
        {
          v37 = 9LL;
          *(_DWORD *)(v7[1] + 140LL) = -1073741285;
        }
        else
        {
          v37 = 257LL;
        }
        v5 = a2;
        IppLbLogAndDropPackets(a2, v7, v37, a4);
      }
      v7 = (_QWORD *)*v6;
      v9 = v57;
      LOBYTE(a4) = a3;
      if ( !*v6 )
        break;
    }
    if ( (_QWORD)v59 )
    {
      if ( *((_DWORD *)v5 + 4406) )
      {
        v44 = (unsigned __int8)v5[17623];
        Parameter = 0LL;
        v64 = 0LL;
        v65 = 0LL;
        v45 = (unsigned int)v9 % v44;
        v46 = *((_QWORD *)v5 + 2268);
        v62 = v59;
        v47 = *(_QWORD *)(v46 + 8 * v45);
        v48 = *(struct _IO_WORKITEM **)(*((_QWORD *)v5 + 2269) + 8LL * (unsigned int)v45);
        v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v47);
        v50 = *(unsigned int *)(v47 + 24);
        v51 = v49;
        if ( (unsigned int)v50 <= *((_DWORD *)v5 + 4407) )
        {
          if ( (_QWORD)v62 )
          {
            **(_QWORD **)(v47 + 16) = v62;
            *(_QWORD *)(v47 + 16) = *((_QWORD *)&v62 + 1);
            LODWORD(v50) = *(_DWORD *)(v47 + 24);
          }
          *(_DWORD *)(v47 + 24) = v50 + v4;
          if ( !*(_BYTE *)(v47 + 28) )
          {
            if ( *((_DWORD *)v5 + 4406) == 1 )
            {
              IoQueueWorkItem(v48, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v47);
              *(_BYTE *)(v47 + 28) |= 2u;
            }
            else
            {
              *(_BYTE *)(v47 + 28) = 1;
              Parameter = v47;
              v64 = v48;
              LOBYTE(v65) = v49;
              KeExpandKernelStackAndCalloutEx(
                (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
                &Parameter,
                0x4800uLL,
                0,
                *(PVOID *)(v47 + 32));
              *(_BYTE *)(v47 + 28) &= ~1u;
            }
          }
        }
        else
        {
          LOBYTE(v50) = 1;
          IppCompleteAndFreePacketList(v62, v50);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v47, v51);
        v6 = v61;
      }
      else
      {
        v66 = v59;
        IppLbEnqueueInlineMode(v5, &v66, v9, a4);
      }
      LOBYTE(a4) = a3;
    }
  }
}
