/*
 * XREFs of IppForwardPackets @ 0x1C0079674
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C00365C0 (IppDispatchReceivePacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C0168568 (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppGetPacketCount @ 0x1C0092328 (IppGetPacketCount.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppInspectForwardedPacket @ 0x1C0124758 (IppInspectForwardedPacket.c)
 *     IppDecrementHopLimit @ 0x1C0154D90 (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C0155034 (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x1C0163170 (IppSendRedirect.c)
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
  __int64 v9; // r13
  int v10; // ebx
  int v13; // eax
  unsigned int PacketCount; // eax
  __int64 v16; // r10
  int v17; // eax
  int v18; // edx
  int InterfaceScopeZoneInline; // eax
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // dl
  char v24; // dl
  bool v25; // zf
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // [rsp+20h] [rbp-60h] BYREF
  __int64 v29; // [rsp+28h] [rbp-58h]
  __int64 v30; // [rsp+30h] [rbp-50h]
  __int64 v31; // [rsp+38h] [rbp-48h]
  __int64 v32; // [rsp+40h] [rbp-40h]
  void *v33; // [rsp+48h] [rbp-38h]
  int v34; // [rsp+50h] [rbp-30h]
  __int64 v35; // [rsp+58h] [rbp-28h]
  __int64 v36; // [rsp+60h] [rbp-20h]
  __int16 v37; // [rsp+68h] [rbp-18h]
  __int64 v38; // [rsp+70h] [rbp-10h]
  void *Buf2; // [rsp+C8h] [rbp+48h]

  v9 = a3;
  LOBYTE(a3) = *(_BYTE *)(a2 + 400);
  v10 = 0;
  Buf2 = *(void **)(a4 + 240);
  if ( (a3 & 0x10) == 0 )
    goto LABEL_2;
  if ( *(_WORD *)(*(_QWORD *)(a4 + 8) + 320LL) )
  {
    v13 = 130;
    goto LABEL_6;
  }
  if ( a6 && *(_DWORD *)(a1 + 17596) )
  {
LABEL_2:
    if ( (*(_BYTE *)(a4 + 176) & 0x10) != 0 )
    {
      if ( (a3 & 0x20) != 0 )
        goto LABEL_16;
    }
    else if ( (a3 & 0x40) != 0 && **(_DWORD **)(a4 + 208) == 1634496585 )
    {
      goto LABEL_16;
    }
    if ( (*(_BYTE *)(a2 + 400) & 0x10) != 0 )
    {
      if ( a6 )
      {
        if ( *(_DWORD *)(a1 + 17596) )
        {
          v13 = 11;
          if ( **(_DWORD **)(a4 + 208) != 1634496585 )
            goto LABEL_6;
        }
      }
    }
LABEL_5:
    v13 = 2;
LABEL_6:
    *a8 = v13;
    return 0;
  }
LABEL_16:
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8), a2, a3, a4);
  *(_QWORD *)(v16 + 16) += PacketCount;
  v17 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(a4 + 256));
  IppGetInterfaceScopeZoneInline((unsigned int *)a2, v17);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v9, v18);
  if ( v20 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
    return 0;
  }
  if ( !(unsigned __int8)IppDecrementHopLimit(a4, a1) )
  {
    *a8 = 128;
    return 0;
  }
  v21 = a2;
  if ( a2 == v9 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v22 = *(_QWORD *)(v9 + 40);
    if ( *(_DWORD *)(v22 + 16) == 3 )
    {
      LOBYTE(v10) = memcmp((const void *)(a5 + 208), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
      v13 = v10 != 0 ? 129 : 7;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v22 + 36) & 0x20) != 0 && *(_DWORD *)(a4 + 248) == 1 && (*(_BYTE *)(v9 + 405) & 1) != 0 )
      IppSendRedirect(a4, a5, 1701736521LL);
    v21 = a2;
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
    goto LABEL_5;
  v23 = *(_BYTE *)(a4 + 176) >> 4;
  v37 = 0;
  v38 = 0LL;
  v28 = v21;
  v24 = v23 & 1;
  if ( v24 )
    LODWORD(v29) = 0;
  else
    LODWORD(v29) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  BYTE4(v29) = v24;
  v30 = v9;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    LODWORD(v31) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    LODWORD(v31) = 0;
  if ( a6 || !a5 || (v25 = *(_DWORD *)a5 == 1634496585, BYTE4(v31) = 1, !v25) )
    BYTE4(v31) = 0;
  v26 = *(unsigned int *)(a1 + 24);
  v32 = *(_QWORD *)(a4 + 256);
  v33 = Buf2;
  v34 = *(_DWORD *)(a4 + 248);
  v36 = *(_QWORD *)(a4 + 8);
  v35 = a5;
  v27 = IppInspectForwardedPacket(v26, &v28, 1701736521LL);
  if ( v27 >= 1 )
  {
    if ( (unsigned int)(v27 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v27 != 3 )
      *a8 = 9;
    return 0;
  }
  if ( !(unsigned __int8)IppForwardPacketsPostInspection(a1, v9, a5, a4, v28, v29, v30, v31) )
  {
    *a8 = 255;
    return 0;
  }
  return 1;
}
