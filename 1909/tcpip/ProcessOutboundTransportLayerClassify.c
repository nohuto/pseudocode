/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C00A8A68
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C002A660 (IpSecTlPacketsOutProcessing.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00A7B84 (TlShimCacheMatchedFilterList.c)
 *     FwppGetPacketInfo @ 0x1C00A8F64 (FwppGetPacketInfo.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00A8FA0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00A9004 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C0152BB8 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C023AE90 (IPSecCleanupOutboundPacketState.c)
 *     IPSecDerefNsConnEntry @ 0x1C0246EB4 (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        unsigned int *a11,
        char a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21)
{
  unsigned int v25; // esi
  int v26; // r15d
  __int64 PacketInfo; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r15
  int v32; // ebx
  int v33; // eax
  unsigned int v34; // eax
  PVOID v35; // rcx
  unsigned int v36; // ebx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  _DWORD *v41; // rcx
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned int *v52; // rcx
  __int64 v53; // rax
  char v54; // al
  __int64 v55; // [rsp+28h] [rbp-D8h]
  int v56; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+58h] [rbp-A8h]
  int v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v60[2]; // [rsp+78h] [rbp-88h] BYREF
  _WORD v61[2]; // [rsp+88h] [rbp-78h] BYREF
  int v62; // [rsp+8Ch] [rbp-74h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  _QWORD v66[6]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v67[5]; // [rsp+D8h] [rbp-28h] BYREF

  v59 = a2;
  v61[1] = 0;
  memset(v67, 0, sizeof(v67));
  memset(v66, 0, sizeof(v66));
  v63 = a2;
  v64 = 0LL;
  P = 0LL;
  v60[1] = v60;
  v60[0] = v60;
  v61[0] = a5;
  *(_QWORD *)(a3 + 8) = v66;
  v62 = 16;
  v66[0] = SpinLock;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v60;
  v25 = 1;
  v26 = a21 | 1;
  if ( !a15 )
    v26 = a21;
  PacketInfo = FwppGetPacketInfo(a14);
  if ( PacketInfo && (PVOID)PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(PacketInfo + 344);
  WfpAleCopySecurityRealmIdFromEndpoint(SpinLock, &v64);
  v28 = v63;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            *(_DWORD *)(v63 + 72) = a17;
            *(_DWORD *)(v28 + 88) = a18;
            *(_DWORD *)(v28 + 120) = a19;
            *(_DWORD *)(v28 + 136) = a20;
            *(_DWORD *)(v28 + 64) = 3;
            *(_DWORD *)(v28 + 80) = 3;
            *(_DWORD *)(v28 + 112) = 3;
            *(_DWORD *)(v28 + 128) = 3;
            *(_DWORD *)(v28 + 96) = 3;
            *(_DWORD *)(v28 + 104) = v26;
            *(_BYTE *)(v28 + 40) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v28 + 32) = 1;
            v46 = *(_QWORD *)(a10 + 8);
            *(_DWORD *)(v28 + 48) = 4;
            *(_QWORD *)(v28 + 56) = v46 + 16;
            v47 = **(_QWORD **)(a10 + 16);
            *(_DWORD *)v28 = 11;
            *(_DWORD *)(v28 + 16) = 11;
            *(_QWORD *)(v28 + 24) = a11;
            *(_QWORD *)(v28 + 8) = v47;
            break;
          case 4u:
            *(_BYTE *)(v63 + 24) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v28 + 16) = 1;
            v45 = *(_QWORD *)(a10 + 8);
            *(_DWORD *)(v28 + 48) = 4;
            *(_QWORD *)(v28 + 56) = v45 + 16;
            *(_DWORD *)(v28 + 72) = a17;
            *(_DWORD *)(v28 + 88) = a18;
            *(_DWORD *)(v28 + 120) = a19;
            *(_DWORD *)(v28 + 136) = a20;
            *(_DWORD *)(v28 + 64) = 3;
            *(_DWORD *)(v28 + 80) = 3;
            *(_DWORD *)(v28 + 112) = 3;
            *(_DWORD *)(v28 + 128) = 3;
            *(_DWORD *)(v28 + 96) = 3;
            *(_DWORD *)(v28 + 104) = v26;
            *(_DWORD *)(v28 + 8) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            *(_DWORD *)v28 = 3;
            *(_DWORD *)(v28 + 40) = _byteswap_ulong(*a11);
            *(_DWORD *)(v28 + 32) = 3;
            break;
          case 6u:
            *(_BYTE *)(v63 + 24) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v28 + 16) = 1;
            v43 = *(_QWORD *)(a10 + 8);
            *(_DWORD *)(v28 + 48) = 4;
            *(_QWORD *)(v28 + 56) = v43 + 16;
            *(_DWORD *)(v28 + 72) = a17;
            *(_DWORD *)(v28 + 88) = a18;
            *(_DWORD *)(v28 + 120) = a19;
            *(_DWORD *)(v28 + 136) = a20;
            *(_DWORD *)(v28 + 64) = 3;
            *(_DWORD *)(v28 + 80) = 3;
            *(_DWORD *)(v28 + 112) = 3;
            *(_DWORD *)(v28 + 128) = 3;
            *(_DWORD *)(v28 + 96) = 3;
            *(_DWORD *)(v28 + 104) = v26;
            v44 = **(_QWORD **)(a10 + 16);
            *(_DWORD *)v28 = 11;
            *(_DWORD *)(v28 + 32) = 11;
            *(_QWORD *)(v28 + 40) = a11;
            *(_QWORD *)(v28 + 8) = v44;
            break;
          default:
            *(_WORD *)(v63 + 72) = __ROR2__(a8, 8);
            *(_WORD *)(v28 + 88) = __ROR2__(a9, 8);
            *(_DWORD *)v28 = 1;
            *(_BYTE *)(v28 + 8) = a6;
            *(_DWORD *)(v28 + 64) = 2;
            *(_DWORD *)(v28 + 80) = 2;
            *(_BYTE *)(v28 + 56) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v28 + 48) = 1;
            v40 = *(_QWORD *)(a10 + 8) + 16LL;
            *(_DWORD *)(v28 + 96) = 4;
            *(_QWORD *)(v28 + 104) = v40;
            *(_DWORD *)(v28 + 120) = a17;
            *(_DWORD *)(v28 + 136) = a18;
            *(_DWORD *)(v28 + 168) = a19;
            *(_DWORD *)(v28 + 184) = a20;
            *(_DWORD *)(v28 + 200) = a16;
            *(_DWORD *)(v28 + 112) = 3;
            *(_DWORD *)(v28 + 128) = 3;
            *(_DWORD *)(v28 + 160) = 3;
            *(_DWORD *)(v28 + 176) = 3;
            *(_DWORD *)(v28 + 192) = 3;
            v41 = (_DWORD *)v59;
            *(_DWORD *)(v59 + 24) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            v41[4] = 3;
            LODWORD(v40) = *a11;
            v41[8] = 3;
            v41[10] = _byteswap_ulong(v40);
            if ( a6 != 1 && a6 != 58 )
              goto LABEL_52;
            *(_DWORD *)(v28 + 64) = 2;
            *(_DWORD *)(v28 + 80) = 2;
LABEL_51:
            *(_WORD *)(v28 + 72) = *(unsigned __int8 *)(a13 + 4);
            *(_WORD *)(v28 + 88) = *(unsigned __int8 *)(a13 + 5);
LABEL_52:
            *(_DWORD *)(v28 + 144) = 3;
            *(_QWORD *)(v28 + 216) = &v64;
            *(_DWORD *)(v28 + 152) = v26;
            *(_DWORD *)(v28 + 208) = 12;
            v42 = ***(_DWORD ***)(a10 + 8);
            *(_DWORD *)(v28 + 224) = 3;
            *(_DWORD *)(v28 + 232) = v42;
            goto LABEL_14;
        }
      }
      else
      {
        *(_BYTE *)(v63 + 40) = *(_BYTE *)(a10 + 24);
        *(_DWORD *)(v28 + 32) = 1;
        v49 = *(_QWORD *)(a10 + 8);
        *(_DWORD *)(v28 + 48) = 4;
        *(_QWORD *)(v28 + 56) = v49 + 16;
        *(_DWORD *)(v28 + 72) = a17;
        *(_DWORD *)(v28 + 88) = a18;
        *(_DWORD *)(v28 + 120) = a19;
        *(_DWORD *)(v28 + 136) = a20;
        *(_DWORD *)(v28 + 64) = 3;
        *(_DWORD *)(v28 + 80) = 3;
        *(_DWORD *)(v28 + 112) = 3;
        *(_DWORD *)(v28 + 128) = 3;
        *(_DWORD *)(v28 + 96) = 3;
        *(_DWORD *)(v28 + 104) = v26;
        *(_DWORD *)(v28 + 8) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *(_DWORD *)v28 = 3;
        *(_DWORD *)(v28 + 24) = _byteswap_ulong(*a11);
        *(_DWORD *)(v28 + 16) = 3;
      }
      v48 = ***(_DWORD ***)(a10 + 8);
      *(_DWORD *)(v28 + 144) = 3;
      *(_DWORD *)(v28 + 152) = v48;
      goto LABEL_14;
    }
    *(_WORD *)(v63 + 72) = __ROR2__(a8, 8);
    *(_WORD *)(v28 + 88) = __ROR2__(a9, 8);
    *(_DWORD *)v28 = 1;
    *(_BYTE *)(v28 + 8) = a6;
    *(_DWORD *)(v28 + 64) = 2;
    *(_DWORD *)(v28 + 80) = 2;
    *(_BYTE *)(v28 + 56) = *(_BYTE *)(a10 + 24);
    *(_DWORD *)(v28 + 48) = 1;
    v50 = *(_QWORD *)(a10 + 8) + 16LL;
    *(_DWORD *)(v28 + 96) = 4;
    *(_QWORD *)(v28 + 104) = v50;
    *(_DWORD *)(v28 + 120) = a17;
    *(_DWORD *)(v28 + 136) = a18;
    *(_DWORD *)(v28 + 168) = a19;
    *(_DWORD *)(v28 + 184) = a20;
    *(_DWORD *)(v28 + 200) = a16;
    *(_DWORD *)(v28 + 112) = 3;
    *(_DWORD *)(v28 + 128) = 3;
    *(_DWORD *)(v28 + 160) = 3;
    *(_DWORD *)(v28 + 176) = 3;
    *(_DWORD *)(v28 + 192) = 3;
    v51 = **(_QWORD **)(a10 + 16);
    *(_DWORD *)(v28 + 16) = 11;
    *(_DWORD *)(v28 + 32) = 11;
    *(_QWORD *)(v28 + 40) = a11;
    *(_QWORD *)(v28 + 24) = v51;
    if ( a6 != 1 && a6 != 58 )
      goto LABEL_52;
    goto LABEL_51;
  }
  if ( a5 == 16 )
  {
    *(_WORD *)(v63 + 72) = __ROR2__(a8, 8);
    *(_WORD *)(v28 + 88) = __ROR2__(a9, 8);
    *(_DWORD *)v28 = 1;
    *(_BYTE *)(v28 + 8) = a6;
    *(_DWORD *)(v28 + 64) = 2;
    *(_DWORD *)(v28 + 80) = 2;
    *(_BYTE *)(v28 + 40) = *(_BYTE *)(a10 + 24);
    *(_DWORD *)(v28 + 32) = 1;
    v39 = *(_QWORD *)(a10 + 8);
    *(_DWORD *)(v28 + 96) = 4;
    *(_QWORD *)(v28 + 104) = v39 + 16;
    *(_DWORD *)(v28 + 120) = a17;
    *(_DWORD *)(v28 + 136) = a18;
    *(_DWORD *)(v28 + 184) = a19;
    *(_DWORD *)(v28 + 200) = a20;
    *(_DWORD *)(v28 + 216) = a16;
    *(_BYTE *)(v28 + 152) = a12;
    *(_DWORD *)(v28 + 112) = 3;
    *(_DWORD *)(v28 + 128) = 3;
    *(_DWORD *)(v28 + 176) = 3;
    *(_DWORD *)(v28 + 192) = 3;
    *(_DWORD *)(v28 + 208) = 3;
    *(_DWORD *)(v28 + 144) = 1;
    *(_DWORD *)(v28 + 24) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    *(_DWORD *)(v28 + 16) = 3;
    *(_DWORD *)(v28 + 56) = _byteswap_ulong(*a11);
    *(_DWORD *)(v28 + 48) = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v52 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        *(_DWORD *)(v63 + 8) = _byteswap_ulong(*v52);
        *(_DWORD *)v28 = 3;
        *(_DWORD *)(v28 + 24) = _byteswap_ulong(*a11);
        *(_DWORD *)(v28 + 16) = 3;
      }
      else
      {
        *(_QWORD *)(v63 + 8) = v52;
        *(_DWORD *)v28 = 11;
        *(_DWORD *)(v28 + 16) = 11;
        *(_QWORD *)(v28 + 24) = a11;
      }
      *(_WORD *)(v28 + 40) = __ROR2__(a8, 8);
      *(_WORD *)(v28 + 56) = __ROR2__(a9, 8);
      *(_DWORD *)(v28 + 32) = 2;
      *(_DWORD *)(v28 + 48) = 2;
      v53 = *(_QWORD *)(a10 + 8) + 16LL;
      *(_DWORD *)(v28 + 64) = 4;
      *(_DWORD *)(v28 + 120) = 0;
      *(_QWORD *)(v28 + 72) = v53;
      *(_DWORD *)(v28 + 88) = a17;
      *(_DWORD *)(v28 + 104) = a18;
      *(_DWORD *)(v28 + 152) = a19;
      *(_DWORD *)(v28 + 168) = a20;
      *(_DWORD *)(v28 + 80) = 3;
      *(_DWORD *)(v28 + 96) = 3;
      *(_DWORD *)(v28 + 112) = 3;
      *(_DWORD *)(v28 + 128) = 3;
      *(_DWORD *)(v28 + 136) = v26;
      *(_DWORD *)(v28 + 144) = 3;
      *(_DWORD *)(v28 + 160) = 3;
      LODWORD(v53) = ***(_DWORD ***)(a10 + 8);
      *(_DWORD *)(v28 + 176) = 3;
      *(_DWORD *)(v28 + 184) = v53;
      goto LABEL_14;
    }
    *(_WORD *)(v63 + 72) = __ROR2__(a8, 8);
    *(_WORD *)(v28 + 88) = __ROR2__(a9, 8);
    *(_DWORD *)v28 = 1;
    *(_BYTE *)(v28 + 8) = a6;
    *(_DWORD *)(v28 + 64) = 2;
    *(_DWORD *)(v28 + 80) = 2;
    *(_BYTE *)(v28 + 40) = *(_BYTE *)(a10 + 24);
    *(_DWORD *)(v28 + 32) = 1;
    v29 = *(_QWORD *)(a10 + 8);
    *(_DWORD *)(v28 + 96) = 4;
    *(_QWORD *)(v28 + 104) = v29 + 16;
    *(_DWORD *)(v28 + 120) = a17;
    *(_DWORD *)(v28 + 136) = a18;
    *(_DWORD *)(v28 + 184) = a19;
    *(_DWORD *)(v28 + 200) = a20;
    *(_DWORD *)(v28 + 216) = a16;
    *(_BYTE *)(v28 + 152) = a12;
    *(_DWORD *)(v28 + 112) = 3;
    *(_DWORD *)(v28 + 128) = 3;
    *(_DWORD *)(v28 + 176) = 3;
    *(_DWORD *)(v28 + 192) = 3;
    *(_DWORD *)(v28 + 208) = 3;
    *(_DWORD *)(v28 + 144) = 1;
    v30 = **(_QWORD **)(a10 + 16);
    *(_DWORD *)(v28 + 16) = 11;
    *(_DWORD *)(v28 + 48) = 11;
    *(_QWORD *)(v28 + 56) = a11;
    *(_QWORD *)(v28 + 24) = v30;
  }
  if ( a6 == 58 || a6 == 1 )
  {
    *(_WORD *)(v28 + 72) = *(unsigned __int8 *)(a13 + 4);
    *(_WORD *)(v28 + 88) = *(unsigned __int8 *)(a13 + 5);
  }
  *(_DWORD *)(v28 + 160) = 3;
  *(_QWORD *)(v28 + 232) = &v64;
  *(_DWORD *)(v28 + 168) = v26;
  *(_DWORD *)(v28 + 224) = 12;
  *(_DWORD *)(v28 + 248) = ***(_DWORD ***)(a10 + 8);
  *(_DWORD *)(v28 + 240) = 3;
LABEL_14:
  v58 = 0;
  v59 = 0LL;
  v57 = KfdClassify(a5, v61, a3, a14, 0LL, v67);
  if ( !SpinLock )
    goto LABEL_36;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(SpinLock, &v59);
  v38 = v59;
  if ( !v59 )
    goto LABEL_36;
  v54 = *(_BYTE *)(v59 + 64);
  if ( (v54 == 6 || v54 == 17) && *(_WORD *)(v59 + 66) != *(_WORD *)(v59 + 68) )
  {
    if ( IpSecGetSecurityContext(a14) )
      IPSecCleanupOutboundPacketState(a14);
    v58 = 1;
  }
  IPSecDerefNsConnEntry(v38, &v59);
  if ( !v58 )
  {
LABEL_36:
    if ( a6 == 58
      || a12 == 4
      || a12 == 3
      || a6 == 1
      || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
      || (_QWORD *)v60[0] == v60 )
    {
      if ( !*(_DWORD *)(a3 + 536) )
      {
LABEL_18:
        v31 = a14;
        v32 = v57;
        goto LABEL_19;
      }
    }
    else if ( !*(_DWORD *)(a3 + 536)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)SpinLock,
                     a5,
                     *(_DWORD *)(a3 + 528),
                     a16,
                     *(_QWORD *)(a3 + 512),
                     v55) >= 0 )
    {
      goto LABEL_18;
    }
    KfdReleaseCachedFilters(v60);
    goto LABEL_18;
  }
  v56 = v26 | 0x80;
  v31 = a14;
  v32 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (unsigned int)v61,
          a3,
          a14,
          (__int64)SpinLock,
          v56,
          (__int64)v67);
  if ( *(_DWORD *)(a3 + 536) )
    KfdReleaseCachedFilters(v60);
LABEL_19:
  if ( (v32 & 0xC0000000) == 0xC0000000 )
  {
    memset(v67, 0, sizeof(v67));
    v33 = 4097;
    LODWORD(v67[0]) = 4097;
  }
  else
  {
    v33 = v67[0];
  }
  if ( v33 == 4097 )
  {
    if ( (v67[3] & 0x100000000LL) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a5, (int)v61, a3, v31, 0, (__int64)v67);
    }
  }
  v34 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, v31, v25, (__int64)SpinLock);
  v35 = P;
  v36 = v34;
  *(_QWORD *)(a3 + 8) = 0LL;
  if ( v35 )
    ExFreePoolWithTag(v35, 0x52537049u);
  return v36;
}
