/*
 * XREFs of IppLoopbackEnqueue @ 0x1C0087AD4
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C00885E4 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0089168 (ShimIpPacketOutV6.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppLbEnqueueInlineMode @ 0x1C01897F4 (IppLbEnqueueInlineMode.c)
 *     IppLbLogAndDropPackets @ 0x1C0189BF0 (IppLbLogAndDropPackets.c)
 *     McTemplateK0pqqqbr3br3q @ 0x1C0189F04 (McTemplateK0pqqqbr3br3q.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0236E4C (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0236E78 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C02392F0 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0239B68 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024181C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02478E0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0247958 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0247968 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0247984 (IPSecIsPacketContextOutbound.c)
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
  int v12; // ecx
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
  unsigned int v44; // edx
  __int64 v45; // rbx
  struct _IO_WORKITEM *v46; // rdi
  KIRQL v47; // al
  __int64 v48; // rdx
  KIRQL v49; // si
  char v51; // [rsp+51h] [rbp-AFh]
  unsigned int v52; // [rsp+54h] [rbp-ACh]
  int v53; // [rsp+58h] [rbp-A8h]
  unsigned int v54; // [rsp+5Ch] [rbp-A4h]
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  __int128 v57; // [rsp+70h] [rbp-90h] BYREF
  __int64 v58; // [rsp+80h] [rbp-80h]
  _QWORD *v59; // [rsp+88h] [rbp-78h]
  __int128 v60; // [rsp+90h] [rbp-70h]
  _QWORD Parameter[2]; // [rsp+A0h] [rbp-60h] BYREF
  KIRQL v62; // [rsp+B0h] [rbp-50h]
  __int128 v63; // [rsp+C0h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v65; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v66[128]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v67[128]; // [rsp+180h] [rbp+80h] BYREF

  v4 = 0;
  v53 = 0;
  LOBYTE(a4) = a3;
  v5 = a2;
  v59 = a1;
  v6 = a1;
  while ( 1 )
  {
    v7 = (_QWORD *)*v6;
    if ( !*v6 )
      break;
    *(_QWORD *)&v57 = 0LL;
    *((_QWORD *)&v57 + 1) = &v57;
    v8 = v7[1];
    v9 = *(unsigned int *)(v8 + 208);
    v55 = *(_DWORD *)(v8 + 208);
    while ( !*((_DWORD *)v5 + 4931) || *(_DWORD *)(v7[1] + 208LL) == (_DWORD)v9 )
    {
      v10 = *(_QWORD *)(v7[26] + 8LL);
      *((_BYTE *)v7 + 177) &= ~0x40u;
      v11 = (_QWORD *)*v6;
      v58 = v10;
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
      v12 = (_DWORD)v7 + 224;
      v13 = *((_BYTE *)v7 + 88);
      v14 = v7[1];
      v15 = *((_DWORD *)v7 + 47);
      v16 = *((unsigned __int16 *)v7 + 30);
      v17 = v7[27];
      v18 = v5[19719] != 0 ? 0xFFFF : 1500;
      *(_QWORD *)&v60 = v17;
      v52 = v18;
      v51 = 0;
      v54 = v5 != &Ipv4Global ? 0x29 : 0;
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
              LODWORD(v17) = v60;
              v12 = (_DWORD)v7 + 224;
              v18 = v52;
              LODWORD(v10) = v58;
              v51 = 1;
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
        v24 = ShimIpPacketOutV6(v17, v12, v10, 0, v16, v15, v18, 1, v14);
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
          _InterlockedIncrement64(&qword_1C0202C30);
          goto LABEL_44;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v27);
        v31 = v14;
        if ( IsOutboundTunnelContextAllowOutboundClear )
          goto LABEL_43;
        if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v14, v52, v19) )
          v25 = IpSecOutboundPktTunnelProcessingCommon(v54, v19, v14, 0LL);
      }
LABEL_44:
      if ( v14 )
        *(_DWORD *)(v14 + 136) &= ~0x800000u;
      if ( !v51 )
        goto LABEL_56;
      v32 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v33 = *v32;
      if ( *v32 == 1 )
      {
        memset(&v65, 0, sizeof(v65));
        KeQueryDpcWatchdogInformation(&v65);
        v34 = v65.DpcTimeCount;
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
      v6 = v59;
      v4 = v53;
LABEL_58:
      if ( v25 < 1 )
      {
        if ( byte_1C0206F3B < 0 )
        {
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
            (unsigned int)v67,
            (_DWORD)v7 + 224,
            scopeid_unspecified.0,
            v40);
          v41 = v39 ? *((_WORD *)v7 + 90) : 0;
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(*(_QWORD *)(v7[24] + 40LL) + 28LL),
            (unsigned int)v66,
            **(_QWORD **)(v7[27] + 16LL),
            scopeid_unspecified.0,
            v41);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F3B < 0 )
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
              (__int64)v67,
              (__int64)v66,
              *((_DWORD *)v7 + 8));
          }
        }
        ++v4;
        v5 = a2;
        v53 = v4;
        **((_QWORD **)&v57 + 1) = v7;
        *((_QWORD *)&v57 + 1) = v7;
        *(_QWORD *)(v7[1] + 272LL) = *(unsigned int *)(v58 + 8);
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
      v9 = v55;
      LOBYTE(a4) = a3;
      if ( !*v6 )
        break;
    }
    if ( (_QWORD)v57 )
    {
      if ( *((_DWORD *)v5 + 4931) )
      {
        v44 = (unsigned int)v9 % (unsigned __int8)v5[19720];
        v60 = v57;
        v45 = *(_QWORD *)(*((_QWORD *)v5 + 2531) + 8LL * v44);
        v46 = *(struct _IO_WORKITEM **)(*((_QWORD *)v5 + 2532) + 8LL * v44);
        v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v45);
        v48 = *(unsigned int *)(v45 + 24);
        v49 = v47;
        if ( (unsigned int)v48 <= *((_DWORD *)v5 + 4932) )
        {
          if ( (_QWORD)v60 )
          {
            **(_QWORD **)(v45 + 16) = v60;
            *(_QWORD *)(v45 + 16) = *((_QWORD *)&v60 + 1);
            LODWORD(v48) = *(_DWORD *)(v45 + 24);
          }
          *(_DWORD *)(v45 + 24) = v48 + v4;
          if ( !*(_BYTE *)(v45 + 28) )
          {
            if ( *((_DWORD *)v5 + 4931) == 1 )
            {
              IoQueueWorkItem(v46, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v45);
              *(_BYTE *)(v45 + 28) |= 2u;
            }
            else
            {
              *(_BYTE *)(v45 + 28) = 1;
              Parameter[0] = v45;
              Parameter[1] = v46;
              v62 = v47;
              KeExpandKernelStackAndCalloutEx(
                (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
                Parameter,
                0x4800uLL,
                0,
                *(PVOID *)(v45 + 32));
              *(_BYTE *)(v45 + 28) &= ~1u;
            }
          }
        }
        else
        {
          LOBYTE(v48) = 1;
          IppCompleteAndFreePacketList(v60, v48);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v45, v49);
        v6 = v59;
      }
      else
      {
        v63 = v57;
        IppLbEnqueueInlineMode(v5, &v63, v9, a4);
      }
      LOBYTE(a4) = a3;
    }
  }
}
