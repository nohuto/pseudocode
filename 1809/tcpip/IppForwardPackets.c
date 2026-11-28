/*
 * XREFs of IppForwardPackets @ 0x1C009AAA0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0076320 (IppDispatchReceivePacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C019195C (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppInspectForwardedPacket @ 0x1C0157DF8 (IppInspectForwardedPacket.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     IppDecrementHopLimit @ 0x1C0180EF8 (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C018119C (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x1C018A88C (IppSendRedirect.c)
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
  __int64 v8; // r13
  char v10; // cl
  int v11; // ebx
  int v14; // eax
  unsigned int PacketCount; // eax
  __int64 v17; // r10
  int v18; // eax
  int v19; // edx
  int InterfaceScopeZoneInline; // eax
  int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rax
  char v24; // dl
  char v25; // dl
  bool v26; // zf
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+28h] [rbp-58h]
  __int64 v31; // [rsp+30h] [rbp-50h]
  __int64 v32; // [rsp+38h] [rbp-48h]
  __int64 v33; // [rsp+40h] [rbp-40h]
  void *v34; // [rsp+48h] [rbp-38h]
  int v35; // [rsp+50h] [rbp-30h]
  __int64 v36; // [rsp+58h] [rbp-28h]
  __int64 v37; // [rsp+60h] [rbp-20h]
  __int16 v38; // [rsp+68h] [rbp-18h]
  __int64 v39; // [rsp+70h] [rbp-10h]
  void *Buf2; // [rsp+C8h] [rbp+48h]

  v8 = a3;
  v10 = *(_BYTE *)(a2 + 400);
  v11 = 0;
  Buf2 = *(void **)(a4 + 240);
  LOBYTE(a3) = v10 & 0x10;
  if ( (v10 & 0x10) == 0 )
    goto LABEL_2;
  if ( *(_WORD *)(*(_QWORD *)(a4 + 8) + 320LL) )
  {
    v14 = 130;
    goto LABEL_6;
  }
  if ( a6 && *(_DWORD *)(a1 + 19684) )
  {
LABEL_2:
    if ( (*(_BYTE *)(a4 + 176) & 0x10) != 0 )
    {
      if ( (v10 & 0x20) != 0 )
        goto LABEL_16;
    }
    else if ( (v10 & 0x40) != 0 && **(_DWORD **)(a4 + 208) == 1634496585 )
    {
      goto LABEL_16;
    }
    if ( (_BYTE)a3 )
    {
      if ( a6 )
      {
        if ( *(_DWORD *)(a1 + 19684) )
        {
          v14 = 11;
          if ( **(_DWORD **)(a4 + 208) != 1634496585 )
            goto LABEL_6;
        }
      }
    }
LABEL_5:
    v14 = 2;
LABEL_6:
    *a8 = v14;
    return 0;
  }
LABEL_16:
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8), a2, a3, a4);
  *(_QWORD *)(v17 + 16) += PacketCount;
  v18 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 160))(*(_QWORD *)(a4 + 256));
  IppGetInterfaceScopeZoneInline((unsigned int *)a2, v18);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v8, v19);
  if ( v21 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
    return 0;
  }
  if ( !(unsigned __int8)IppDecrementHopLimit(a4, a1) )
  {
    *a8 = 128;
    return 0;
  }
  v22 = a2;
  if ( a2 == v8 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v23 = *(_QWORD *)(v8 + 40);
    if ( *(_DWORD *)(v23 + 16) == 3 )
    {
      LOBYTE(v11) = memcmp((const void *)(a5 + 136), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
      v14 = v11 != 0 ? 129 : 7;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v23 + 36) & 0x20) != 0 && *(_DWORD *)(a4 + 248) == 1 && (*(_BYTE *)(v8 + 405) & 1) != 0 )
      IppSendRedirect(a4, a5, 1701736521LL);
    v22 = a2;
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
    goto LABEL_5;
  v24 = *(_BYTE *)(a4 + 176) >> 4;
  v38 = 0;
  v39 = 0LL;
  v29 = v22;
  v25 = v24 & 1;
  if ( v25 )
    LODWORD(v30) = 0;
  else
    LODWORD(v30) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  BYTE4(v30) = v25;
  v31 = v8;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    LODWORD(v32) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    LODWORD(v32) = 0;
  if ( a6 || !a5 || (v26 = *(_DWORD *)a5 == 1634496585, BYTE4(v32) = 1, !v26) )
    BYTE4(v32) = 0;
  v27 = *(unsigned int *)(a1 + 24);
  v33 = *(_QWORD *)(a4 + 256);
  v34 = Buf2;
  v35 = *(_DWORD *)(a4 + 248);
  v37 = *(_QWORD *)(a4 + 8);
  v36 = a5;
  v28 = IppInspectForwardedPacket(v27, &v29, 1701736521LL);
  if ( v28 >= 1 )
  {
    if ( (unsigned int)(v28 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v28 != 3 )
      *a8 = 9;
    return 0;
  }
  if ( !(unsigned __int8)IppForwardPacketsPostInspection(a1, v8, a5, a4, v29, v30, v31, v32) )
  {
    *a8 = 255;
    return 0;
  }
  return 1;
}
