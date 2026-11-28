/*
 * XREFs of IppLoopbackEnqueue @ 0x1C0038D10
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0036E50 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C003BAD0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0079DA0 (ShimIpPacketOutV6.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     IppCompleteAndFreePacketList @ 0x1C0081138 (IppCompleteAndFreePacketList.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     IppLbEnqueueInlineMode @ 0x1C016BD4C (IppLbEnqueueInlineMode.c)
 *     IppLbLogAndDropPackets @ 0x1C016C160 (IppLbLogAndDropPackets.c)
 *     McTemplateK0pqqqbr3br3q_EtwWriteTransfer @ 0x1C016C5A4 (McTemplateK0pqqqbr3br3q_EtwWriteTransfer.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02377BC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02377EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0239CE4 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C023A598 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023B05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024283C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249290 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0249310 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0249320 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0249340 (IPSecIsPacketContextOutbound.c)
 */

void __fastcall IppLoopbackEnqueue(_QWORD *a1, char *a2, unsigned __int8 a3)
{
  char *v3; // r14
  int v4; // r15d
  __int64 v5; // r9
  _QWORD *v6; // rdx
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  _QWORD *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rsi
  int v16; // r15d
  int v17; // r12d
  bool v18; // r14
  int *v19; // rdi
  int v20; // eax
  __int64 DpcTimeCount; // rcx
  int *v22; // rax
  int v23; // edx
  int v24; // eax
  int v25; // r15d
  _QWORD *v26; // rdi
  __int64 v27; // r9
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v32; // rcx
  int *v33; // rdi
  int v34; // eax
  _DWORD *v35; // rcx
  ULONG v36; // eax
  __int64 v37; // r8
  int v38; // esi
  char v39; // di
  __int16 v40; // cx
  __int64 v41; // r14
  int v42; // r11d
  __int16 v43; // cx
  UCHAR v44; // al
  int v45; // r8d
  unsigned int v46; // ecx
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rbx
  struct _IO_WORKITEM *v50; // rdi
  KIRQL v51; // al
  __int64 v52; // rdx
  KIRQL v53; // si
  bool v54; // zf
  int v55; // [rsp+30h] [rbp-D0h]
  char v57; // [rsp+51h] [rbp-AFh]
  int v58; // [rsp+54h] [rbp-ACh]
  unsigned int v59; // [rsp+58h] [rbp-A8h]
  unsigned int v60; // [rsp+5Ch] [rbp-A4h]
  unsigned int v61; // [rsp+60h] [rbp-A0h]
  __int128 v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int128 v66; // [rsp+A0h] [rbp-60h]
  __int128 Parameter; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-40h]
  __int128 v69; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E0h] [rbp-20h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v71; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v72[8]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v73[8]; // [rsp+190h] [rbp+90h] BYREF

  v3 = a2;
  v58 = 0;
  v4 = 0;
  v5 = a3;
  v6 = a1;
  while ( 1 )
  {
    v7 = (_QWORD *)*v6;
    if ( !*v6 )
      break;
    *(_QWORD *)&v64 = 0LL;
    *((_QWORD *)&v64 + 1) = &v64;
    v8 = v7[1];
    v9 = *(unsigned int *)(v8 + 208);
    v61 = *(_DWORD *)(v8 + 208);
    while ( !*((_DWORD *)v3 + 4406) || *(_DWORD *)(v7[1] + 208LL) == (_DWORD)v9 )
    {
      v10 = *(_QWORD *)(v7[26] + 8LL);
      *((_BYTE *)v7 + 177) &= ~0x40u;
      v11 = (_QWORD *)*v6;
      v65 = v10;
      if ( v11 )
      {
        *v6 = *v11;
        *v11 = 0LL;
        if ( (_QWORD *)v6[1] == v11 )
          v6[1] = v6;
      }
      if ( !(_BYTE)v5 )
        goto LABEL_62;
      v12 = 0;
      v13 = v7[27];
      v14 = 0xFFFF;
      v15 = v7[1];
      if ( !v3[17622] )
        v14 = 1500;
      v16 = *((_DWORD *)v7 + 47);
      v17 = *((unsigned __int16 *)v7 + 30);
      if ( v3 != &Ipv4Global )
        v12 = 41;
      v18 = (v7[11] & 4) != 0;
      v59 = v14;
      v60 = v12;
      *(_QWORD *)&v66 = v7[27];
      v57 = 0;
      if ( KeGetCurrentIrql() == 2 )
      {
        v19 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v20 = *v19;
        if ( *v19 )
        {
          switch ( v20 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v22 = v19 + 20;
              break;
            case 2:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v22 = v19 + 16;
              break;
            case 3:
              ++v19[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v22 = v19 + 2;
              break;
            default:
LABEL_24:
              LODWORD(v13) = v66;
              v14 = v59;
              LODWORD(v10) = v65;
              v57 = 1;
              goto LABEL_25;
          }
        }
        else
        {
          *v19 = 3;
          v22 = v19 + 2;
          *(_OWORD *)(v19 + 14) = 0LL;
          *(_OWORD *)(v19 + 18) = 0LL;
          *(_OWORD *)(v19 + 22) = 0LL;
          *(_OWORD *)(v19 + 2) = 0LL;
          *(_OWORD *)(v19 + 6) = 0LL;
          *(_OWORD *)(v19 + 10) = 0LL;
          v19[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        *((_QWORD *)v22 + 4) = DpcTimeCount;
        goto LABEL_24;
      }
LABEL_25:
      v55 = v14;
      v23 = (_DWORD)v7 + 224;
      if ( a2 == &Ipv4Global )
        v24 = ShimIpPacketOutV4(v13, v23, v10, 0, v17, v16, v55, 1, v15);
      else
        v24 = ShimIpPacketOutV6(v13, v23, v10, 0, v17, v16, v55, 1, v15);
      v25 = v24;
      v26 = (_QWORD *)WfpNblInfoGet(v15);
      if ( v26 )
      {
        if ( v26 != MmBadPointer )
        {
          v28 = v26[3];
          if ( v28 )
          {
            if ( !(unsigned int)IPSecIsPacketContextOutbound(v28) )
            {
              IPSecCleanupInboundPacketState(v15);
              goto LABEL_45;
            }
            v29 = *(_QWORD *)(v28 + 504);
            if ( v29 )
            {
              IPSecUnPendPacket(0LL, v29, 0LL);
              *(_QWORD *)(v28 + 504) = 0LL;
            }
            if ( !(unsigned int)IPSecIsInboundContextTunnel(v28) || v25 )
            {
              v32 = v15;
LABEL_44:
              IPSecCleanupOutboundPacketState(v32);
              goto LABEL_45;
            }
            if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
              && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v30, 0LL, 0LL) )
            {
              IPSecCleanupOutboundPacketState(v15);
              _InterlockedIncrement64(&qword_1C0202C30);
              goto LABEL_45;
            }
            IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v28);
            v32 = v15;
            if ( IsOutboundTunnelContextAllowOutboundClear )
              goto LABEL_44;
            if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v15, v59, v18) )
              v25 = IpSecOutboundPktTunnelProcessingCommon(v60, v18, v15, 0LL);
          }
        }
      }
LABEL_45:
      if ( v15 )
        *(_DWORD *)(v15 + 136) &= ~0x800000u;
      if ( v57 )
      {
        v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v34 = *v33;
        if ( *v33 == 3 )
        {
          --v33[26];
          v35 = v33 + 2;
          v36 = MEMORY[0xFFFFF78000000008];
          if ( !v33[26] )
            *v33 = 0;
        }
        else if ( v34 == 1 )
        {
          memset(&v71, 0, sizeof(v71));
          KeQueryDpcWatchdogInformation(&v71);
          v36 = v71.DpcTimeCount;
          v35 = v33 + 20;
        }
        else
        {
          if ( v34 != 2 )
            goto LABEL_56;
          v35 = v33 + 16;
          v36 = MEMORY[0xFFFFF78000000008];
        }
        v35[10] += v36 - v35[8];
      }
LABEL_56:
      if ( v25 < 1 )
      {
        v4 = v58;
LABEL_62:
        if ( byte_1C0206D4B < 0 )
        {
          v38 = *((_DWORD *)v7 + 8);
          memset(v72, 0, sizeof(v72));
          memset(v73, 0, sizeof(v73));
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
          v41 = v7[24];
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(*(_QWORD *)(v41 + 40) + 28LL),
            (unsigned int)v73,
            (_DWORD)v7 + 224,
            scopeid_unspecified.0,
            v40);
          v43 = v39 ? *((_WORD *)v7 + 90) : 0;
          INETADDR_SETSOCKADDR(
            *(unsigned __int16 *)(*(_QWORD *)(v41 + 40) + 28LL),
            (unsigned int)v72,
            **(_QWORD **)(v7[27] + 16LL),
            v42,
            v43);
          if ( dword_1C01FECA4 == 1 )
          {
            v44 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v41 + 40) + 28LL));
            McTemplateK0pqqqbr3br3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v44,
              v45,
              v7[1],
              *(_DWORD *)(*(_QWORD *)(v7[26] + 8LL) + 8LL),
              *(_DWORD *)v41,
              v44,
              (__int64)v73,
              (__int64)v72,
              v38);
          }
        }
        ++v4;
        v3 = a2;
        v58 = v4;
        **((_QWORD **)&v64 + 1) = v7;
        *((_QWORD *)&v64 + 1) = v7;
        *(_QWORD *)(v7[1] + 272LL) = *(unsigned int *)(v65 + 8);
        goto LABEL_73;
      }
      if ( (unsigned int)(v25 - 1) <= 1 )
      {
        v37 = 9LL;
        *(_DWORD *)(v7[1] + 140LL) = -1073741285;
      }
      else
      {
        v37 = 257LL;
      }
      v3 = a2;
      IppLbLogAndDropPackets(a2, v7, v37, v27);
      v4 = v58;
LABEL_73:
      v6 = a1;
      v9 = v61;
      v5 = a3;
      v7 = (_QWORD *)*a1;
      if ( !*a1 )
        break;
    }
    if ( (_QWORD)v64 )
    {
      if ( *((_DWORD *)v3 + 4406) )
      {
        v46 = (unsigned __int8)v3[17623];
        v68 = 0LL;
        v66 = v64;
        v47 = (unsigned int)v9 % v46;
        v48 = *((_QWORD *)v3 + 2268);
        Parameter = 0LL;
        v49 = *(_QWORD *)(v48 + 8 * v47);
        v50 = *(struct _IO_WORKITEM **)(*((_QWORD *)v3 + 2269) + 8LL * (unsigned int)v47);
        v51 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v49);
        v52 = *(unsigned int *)(v49 + 24);
        v53 = v51;
        if ( (unsigned int)v52 <= *((_DWORD *)v3 + 4407) )
        {
          if ( (_QWORD)v66 )
          {
            **(_QWORD **)(v49 + 16) = v66;
            *(_QWORD *)(v49 + 16) = *((_QWORD *)&v66 + 1);
            LODWORD(v52) = *(_DWORD *)(v49 + 24);
          }
          v54 = *(_BYTE *)(v49 + 28) == 0;
          *(_DWORD *)(v49 + 24) = v52 + v4;
          if ( v54 )
          {
            if ( *((_DWORD *)v3 + 4406) == 1 )
            {
              IoQueueWorkItem(v50, IppLbTransmitWorker, HyperCriticalWorkQueue, (PVOID)v49);
              *(_BYTE *)(v49 + 28) |= 2u;
            }
            else
            {
              *(_BYTE *)(v49 + 28) = 1;
              *(_QWORD *)&Parameter = v49;
              *((_QWORD *)&Parameter + 1) = v50;
              LOBYTE(v68) = v51;
              KeExpandKernelStackAndCalloutEx(
                (PEXPAND_STACK_CALLOUT)IppLbTransmitStackCallout,
                &Parameter,
                0x4800uLL,
                0,
                *(PVOID *)(v49 + 32));
              *(_BYTE *)(v49 + 28) &= ~1u;
            }
          }
        }
        else
        {
          LOBYTE(v52) = 1;
          IppCompleteAndFreePacketList(v66, v52);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v49, v53);
        v6 = a1;
        v5 = a3;
      }
      else
      {
        v69 = v64;
        IppLbEnqueueInlineMode(v3, &v69, v9, v5);
        v6 = a1;
        v5 = a3;
      }
    }
  }
}
