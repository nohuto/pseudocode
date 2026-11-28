/*
 * XREFs of IppForwardPackets @ 0x1C007FD28
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00377C0 (IppDispatchReceivePacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C01755EC (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C007DEC0 (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppInspectForwardedPacket @ 0x1C012B6B4 (IppInspectForwardedPacket.c)
 *     IppGetPacketCount @ 0x1C015CE08 (IppGetPacketCount.c)
 *     IppDecrementHopLimit @ 0x1C015E768 (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C015EB20 (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x1C016D04C (IppSendRedirect.c)
 */

char __fastcall IppForwardPackets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8)
{
  void *v12; // rax
  __int64 v13; // rdx
  char v14; // cl
  int v15; // ebx
  __int64 v16; // r8
  int v17; // eax
  unsigned int PacketCount; // eax
  __int64 v20; // r9
  int v21; // eax
  int v22; // edx
  int InterfaceScopeZoneInline; // eax
  int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // dl
  char v28; // dl
  bool v29; // zf
  __int64 v30; // rcx
  int v31; // eax
  _QWORD v32[12]; // [rsp+20h] [rbp-60h] BYREF
  void *Buf2; // [rsp+C8h] [rbp+48h]

  Buf2 = *(void **)(a4 + 240);
  v12 = memset(v32, 0, 0x58uLL);
  v14 = *(_BYTE *)(a2 + 408);
  v15 = 0;
  LOBYTE(v16) = v14 & 0x10;
  if ( (v14 & 0x10) == 0 )
    goto LABEL_2;
  v12 = *(void **)(a4 + 8);
  if ( *((_WORD *)v12 + 160) )
  {
    v17 = 130;
    goto LABEL_6;
  }
  if ( a6 && *(_DWORD *)(a1 + 17588) )
  {
LABEL_2:
    if ( (*(_BYTE *)(a4 + 176) & 0x10) != 0 )
    {
      if ( (v14 & 0x20) != 0 )
        goto LABEL_16;
    }
    else if ( (v14 & 0x40) != 0 )
    {
      v12 = *(void **)(a4 + 208);
      if ( *(_DWORD *)v12 == 1634496585 )
        goto LABEL_16;
    }
    if ( (_BYTE)v16 )
    {
      if ( a6 )
      {
        if ( *(_DWORD *)(a1 + 17588) )
        {
          v17 = 11;
          if ( **(_DWORD **)(a4 + 208) != 1634496585 )
            goto LABEL_6;
        }
      }
    }
LABEL_5:
    v17 = 2;
LABEL_6:
    *a8 = v17;
    return 0;
  }
LABEL_16:
  LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8), v13, v16, *(_QWORD *)(a1 + 18216) + 192LL * (_QWORD)v12);
  *(_QWORD *)(v20 + 16) += PacketCount;
  v21 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 152))(*(_QWORD *)(a4 + 256));
  IppGetInterfaceScopeZoneInline((unsigned int *)a2, v21);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)a3, v22);
  if ( v24 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
    return 0;
  }
  if ( !(unsigned __int8)IppDecrementHopLimit(a4, a1) )
  {
    *a8 = 128;
    return 0;
  }
  v25 = a2;
  if ( a2 == a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v26 = *(_QWORD *)(a3 + 48);
    if ( *(_DWORD *)(v26 + 16) == 3 )
    {
      LOBYTE(v15) = memcmp((const void *)(a5 + 136), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
      v17 = v15 != 0 ? 129 : 7;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v26 + 36) & 0x20) != 0 && *(_DWORD *)(a4 + 248) == 1 && (*(_BYTE *)(a3 + 413) & 1) != 0 )
      IppSendRedirect(a4, a5, 1701736521LL);
    v25 = a2;
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
    goto LABEL_5;
  v27 = *(_BYTE *)(a4 + 176) >> 4;
  v32[0] = v25;
  v28 = v27 & 1;
  if ( v28 )
    LODWORD(v32[1]) = 0;
  else
    LODWORD(v32[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  BYTE4(v32[1]) = v28;
  v32[2] = a3;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    LODWORD(v32[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    LODWORD(v32[3]) = 0;
  if ( a6 || !a5 || (v29 = *(_DWORD *)a5 == 1634496585, BYTE4(v32[3]) = 1, !v29) )
    BYTE4(v32[3]) = 0;
  v30 = *(unsigned int *)(a1 + 24);
  v32[4] = *(_QWORD *)(a4 + 256);
  v32[5] = Buf2;
  LODWORD(v32[6]) = *(_DWORD *)(a4 + 248);
  v32[8] = *(_QWORD *)(a4 + 8);
  v32[7] = a5;
  v31 = IppInspectForwardedPacket(v30, v32, 1701736521LL);
  if ( v31 >= 1 )
  {
    if ( (unsigned int)(v31 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v31 != 3 )
      *a8 = 9;
    return 0;
  }
  if ( !(unsigned __int8)IppForwardPacketsPostInspection(a1, a3, a5, a4, v32[0], v32[1], v32[2], v32[3]) )
  {
    *a8 = 255;
    return 0;
  }
  return 1;
}
