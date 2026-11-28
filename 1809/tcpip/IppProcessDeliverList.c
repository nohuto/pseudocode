/*
 * XREFs of IppProcessDeliverList @ 0x1C0077B10
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppDeliverListToProtocol @ 0x1C0077F60 (IppDeliverListToProtocol.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A4B0 (IppCreateClonePacketForRaw.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00AC390 (IppComputeChecksumForLoopbackPacket.c)
 *     IppInspectCloneDatagramsIn @ 0x1C00B0490 (IppInspectCloneDatagramsIn.c)
 *     IppChecksumDatagram @ 0x1C00CC624 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C00D8758 (IppFillChecksumAtOffset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 */

void __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // rcx
  signed __int32 v12; // eax
  int v13; // r9d
  __int64 v14; // r8
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // ebp
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 ClonePacketForRaw; // r14
  int v23; // eax
  int v24; // ebp
  unsigned __int16 v25; // bx
  unsigned __int16 v26; // ax
  __int64 v27; // r9
  _QWORD *v28; // rcx

  v9 = a2 + 8LL * a2 + 62;
  v10 = *(_BYTE *)(a1 + 8 * v9 + 48) == 0;
  v11 = a1 + 8 * v9;
  if ( !v10 )
  {
LABEL_66:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        (unsigned int)&WPP_228f7b7035f13d9c13af743a1de650c6_Traceguids,
        *(_QWORD *)(a1 + 8),
        a2);
    }
    v28 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      do
      {
        *(_DWORD *)(v28[1] + 140LL) = -1073741250;
        v28 = (_QWORD *)*v28;
      }
      while ( v28 );
    }
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(v11 + 8) )
  {
    do
    {
      v12 = *(_DWORD *)(v11 + 52);
      if ( (v12 & 1) != 0 )
        goto LABEL_66;
    }
    while ( v12 != _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 52), v12 + 2, v12) );
  }
  IppDeliverListToProtocol(v11, a3);
LABEL_6:
  v13 = 2584;
  v14 = 0LL;
  while ( 1 )
  {
    v15 = *(_QWORD **)a3;
    if ( !*(_QWORD *)a3 )
      break;
    *(_QWORD *)a3 = *v15;
    *v15 = 0LL;
    if ( *(_QWORD **)(a3 + 8) == v15 )
      *(_QWORD *)(a3 + 8) = a3;
    if ( !v15 )
      break;
    v16 = v15[1];
    if ( !v16 )
    {
      v17 = v15[36];
      if ( v17 )
      {
        IppInspectCloneDatagramsIn(v15, *(_QWORD *)(v17 + 8), 0LL, 2584LL);
        IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(v15[36] + 44LL), v15[36]);
        v14 = 0LL;
        v13 = 2584;
        **(_QWORD **)(a4 + 8) = v15[36];
        *(_QWORD *)(a4 + 8) = v15[36];
        v15[36] = 0LL;
      }
      goto LABEL_14;
    }
    v18 = *(_DWORD *)(v16 + 140);
    if ( !a4 )
    {
      if ( (v15[22] & 4) == 0 && (v18 < 0 || *((_DWORD *)v15 + 74) == 11) )
      {
        v20 = *((unsigned int *)v15 + 74);
        if ( (unsigned int)v20 <= 0xB && _bittest(&v13, v20) )
        {
          if ( v18 == -1071513340 )
          {
            *((_DWORD *)v15 + 74) = 9;
            v20 = 9LL;
          }
          if ( (unsigned int)IppDiscardReceivedPackets(a1, v20, v15, 0LL) )
          {
            **(_QWORD **)(a6 + 8) = v15;
            *(_QWORD *)(a6 + 8) = v15;
          }
          else
          {
            **(_QWORD **)(a5 + 8) = v15;
            *(_QWORD *)(a5 + 8) = v15;
          }
          goto LABEL_6;
        }
        *(_DWORD *)(v16 + 140) = 0;
      }
LABEL_20:
      *(_DWORD *)(v15[1] + 140LL) = 0;
      goto LABEL_14;
    }
    if ( (v18 < -1071513339 || v18 >= 1073741862)
      && (v18 == -1073741790 || v18 > -1073741251 && (v18 <= -1073741249 || v18 == -1071513340 || v18 == 1073741862)) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_228f7b7035f13d9c13af743a1de650c6_Traceguids);
        v14 = 0LL;
      }
      v21 = v15[36];
      if ( v21 )
      {
        **(_QWORD **)(a6 + 8) = v21;
        *(_QWORD *)(a6 + 8) = v15[36];
        v15[36] = 0LL;
      }
      LOBYTE(v14) = 1;
      ClonePacketForRaw = IppCreateClonePacketForRaw(v15, a1, v14);
      v14 = 0LL;
      v13 = 2584;
      if ( ClonePacketForRaw )
      {
        switch ( v18 )
        {
          case -1073741249:
            v23 = 4;
            break;
          case -1071513340:
            v23 = 9;
            break;
          case 1073741862:
            v23 = 256;
            break;
          case -1073741250:
            v23 = 3;
            break;
          default:
            v23 = 11;
            break;
        }
        *(_DWORD *)(ClonePacketForRaw + 296) = v23;
        if ( v23 == 3 && *(char **)(*(_QWORD *)(ClonePacketForRaw + 192) + 40LL) == Ipv6Global )
          *(_DWORD *)(ClonePacketForRaw + 300) = _byteswap_ulong(*(unsigned __int16 *)(ClonePacketForRaw + 282));
        else
          *(_DWORD *)(ClonePacketForRaw + 300) = 0;
        *(_DWORD *)(*(_QWORD *)(ClonePacketForRaw + 8) + 140LL) = -1073741250;
        if ( *(_DWORD *)(ClonePacketForRaw + 312) == *(_DWORD *)(ClonePacketForRaw + 48) )
        {
          v24 = *(_DWORD *)(ClonePacketForRaw + 44);
          if ( (v24 == 17 || v24 == 6) && (*(_BYTE *)(ClonePacketForRaw + 178) & 8) != 0 )
          {
            v25 = 6;
            if ( v24 == 6 )
              v25 = 16;
            IppFillChecksumAtOffset(0LL, v25, *(_QWORD *)(*(_QWORD *)(ClonePacketForRaw + 8) + 8LL), 2584LL);
            v26 = IppChecksumDatagram(
                    *(_QWORD *)(*(_QWORD *)(ClonePacketForRaw + 8) + 8LL),
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(ClonePacketForRaw + 8) + 8LL) + 24LL),
                    **(_QWORD **)(*(_QWORD *)(ClonePacketForRaw + 216) + 16LL),
                    (int)ClonePacketForRaw + 224,
                    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                    v24,
                    0);
            IppFillChecksumAtOffset(v26, v25, *(_QWORD *)(*(_QWORD *)(ClonePacketForRaw + 8) + 8LL), v27);
            *(_BYTE *)(ClonePacketForRaw + 178) &= ~8u;
          }
        }
        **(_QWORD **)(a4 + 8) = ClonePacketForRaw;
        *(_QWORD *)(a4 + 8) = ClonePacketForRaw;
        goto LABEL_6;
      }
    }
    else
    {
      v19 = v15[36];
      if ( !v19 )
        goto LABEL_20;
      IppInspectCloneDatagramsIn(v15, *(_QWORD *)(v19 + 8), 0LL, 2584LL);
      IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(v15[36] + 44LL), v15[36]);
      v14 = 0LL;
      v13 = 2584;
      **(_QWORD **)(a4 + 8) = v15[36];
      *(_QWORD *)(a4 + 8) = v15[36];
      *(_DWORD *)(v15[1] + 140LL) = 0;
LABEL_14:
      **(_QWORD **)(a6 + 8) = v15;
      *(_QWORD *)(a6 + 8) = v15;
    }
  }
}
