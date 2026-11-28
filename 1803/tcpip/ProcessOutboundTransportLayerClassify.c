/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C011B074
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C00119A0 (IpSecTlPacketsOutProcessing.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     FwppGetPacketInfo @ 0x1C01190F0 (FwppGetPacketInfo.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C011A308 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C011F844 (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0175C00 (IpSecShouldReclassifyPacketOutbound.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        _DWORD *a2,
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
  int v26; // r14d
  char *PacketInfo; // rax
  _DWORD *v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned __int16 v45; // r14
  int v46; // ebx
  int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // ebx
  __int64 v51; // [rsp+28h] [rbp-D1h]
  int v52; // [rsp+28h] [rbp-D1h]
  int v54; // [rsp+58h] [rbp-A1h]
  _QWORD v55[2]; // [rsp+68h] [rbp-91h] BYREF
  __int64 v56; // [rsp+78h] [rbp-81h] BYREF
  PVOID v57; // [rsp+80h] [rbp-79h] BYREF
  _WORD v58[2]; // [rsp+88h] [rbp-71h] BYREF
  int v59; // [rsp+8Ch] [rbp-6Dh]
  _DWORD *v60; // [rsp+90h] [rbp-69h]
  _QWORD v61[6]; // [rsp+98h] [rbp-61h] BYREF
  __int64 v62[5]; // [rsp+C8h] [rbp-31h] BYREF

  memset(v61, 0, sizeof(v61));
  v56 = 0LL;
  v57 = 0LL;
  v55[1] = v55;
  v55[0] = v55;
  *(_QWORD *)(a3 + 8) = v61;
  v58[0] = a5;
  v60 = a2;
  v59 = 16;
  v61[0] = SpinLock;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v55;
  v25 = 1;
  v26 = a21 | 1;
  if ( !a15 )
    v26 = a21;
  PacketInfo = (char *)FwppGetPacketInfo(a14);
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(PacketInfo + 344);
  WfpAleCopySecurityRealmIdFromEndpoint(SpinLock, &v56);
  v28 = v60;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            v60[18] = a17;
            v28[22] = a18;
            v28[30] = a19;
            v28[34] = a20;
            v28[16] = 3;
            v28[20] = 3;
            v28[28] = 3;
            v28[32] = 3;
            v28[24] = 3;
            v28[26] = v26;
            *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
            v28[8] = 1;
            v35 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v35 + 16;
            v36 = **(_QWORD **)(a10 + 16);
            *v28 = 11;
            v28[4] = 11;
            *((_QWORD *)v28 + 3) = a11;
            *((_QWORD *)v28 + 1) = v36;
            break;
          case 4u:
            *((_BYTE *)v60 + 24) = *(_BYTE *)(a10 + 24);
            v28[4] = 1;
            v33 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v33 + 16;
            v28[18] = a17;
            v28[22] = a18;
            v28[30] = a19;
            v28[34] = a20;
            v28[16] = 3;
            v28[20] = 3;
            v28[28] = 3;
            v28[32] = 3;
            v28[24] = 3;
            v28[26] = v26;
            v28[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            *v28 = 3;
            v28[10] = _byteswap_ulong(*a11);
            v28[8] = 3;
            break;
          case 6u:
            *((_BYTE *)v60 + 24) = *(_BYTE *)(a10 + 24);
            v28[4] = 1;
            v31 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v31 + 16;
            v28[18] = a17;
            v28[22] = a18;
            v28[30] = a19;
            v28[34] = a20;
            v28[16] = 3;
            v28[20] = 3;
            v28[28] = 3;
            v28[32] = 3;
            v28[24] = 3;
            v28[26] = v26;
            v32 = **(_QWORD **)(a10 + 16);
            *v28 = 11;
            v28[8] = 11;
            *((_QWORD *)v28 + 5) = a11;
            *((_QWORD *)v28 + 1) = v32;
            break;
          default:
            *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
            *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
            *v28 = 1;
            *((_BYTE *)v28 + 8) = a6;
            v28[16] = 2;
            v28[20] = 2;
            *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
            v28[12] = 1;
            v29 = *(_QWORD *)(a10 + 8);
            v28[24] = 4;
            *((_QWORD *)v28 + 13) = v29 + 16;
            v28[30] = a17;
            v28[34] = a18;
            v28[42] = a19;
            v28[46] = a20;
            v28[50] = a16;
            v28[28] = 3;
            v28[32] = 3;
            v28[40] = 3;
            v28[44] = 3;
            v28[48] = 3;
            a2[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            a2[4] = 3;
            a2[10] = _byteswap_ulong(*a11);
            a2[8] = 3;
            goto LABEL_20;
        }
      }
      else
      {
        *((_BYTE *)v60 + 40) = *(_BYTE *)(a10 + 24);
        v28[8] = 1;
        v37 = *(_QWORD *)(a10 + 8);
        v28[12] = 4;
        *((_QWORD *)v28 + 7) = v37 + 16;
        v28[18] = a17;
        v28[22] = a18;
        v28[30] = a19;
        v28[34] = a20;
        v28[16] = 3;
        v28[20] = 3;
        v28[28] = 3;
        v28[32] = 3;
        v28[24] = 3;
        v28[26] = v26;
        v28[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v28 = 3;
        v28[6] = _byteswap_ulong(*a11);
        v28[4] = 3;
      }
      v34 = ***(_DWORD ***)(a10 + 8);
      v28[36] = 3;
      v28[38] = v34;
      goto LABEL_42;
    }
    *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
    v28[12] = 1;
    v38 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v38 + 16;
    v28[30] = a17;
    v28[34] = a18;
    v28[42] = a19;
    v28[46] = a20;
    v28[50] = a16;
    v28[28] = 3;
    v28[32] = 3;
    v28[40] = 3;
    v28[44] = 3;
    v28[48] = 3;
    v39 = **(_QWORD **)(a10 + 16);
    v28[4] = 11;
    v28[8] = 11;
    *((_QWORD *)v28 + 5) = a11;
    *((_QWORD *)v28 + 3) = v39;
LABEL_20:
    if ( a6 == 1 || a6 == 58 )
    {
      v28[16] = 2;
      v28[20] = 2;
      *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
      *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
    }
    v28[36] = 3;
    *((_QWORD *)v28 + 27) = &v56;
    v28[38] = v26;
    v28[52] = 12;
    v30 = ***(_DWORD ***)(a10 + 8);
    v28[56] = 3;
    v28[58] = v30;
    goto LABEL_42;
  }
  if ( a5 == 16 )
  {
    *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
    v28[8] = 1;
    v44 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v44 + 16;
    v28[30] = a17;
    v28[34] = a18;
    v28[46] = a19;
    v28[50] = a20;
    v28[54] = a16;
    *((_BYTE *)v28 + 152) = a12;
    v28[28] = 3;
    v28[32] = 3;
    v28[44] = 3;
    v28[48] = 3;
    v28[52] = 3;
    v28[36] = 1;
    v28[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    v28[4] = 3;
    v28[14] = _byteswap_ulong(*a11);
    v28[12] = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v40 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        v60[2] = _byteswap_ulong(*v40);
        *v28 = 3;
        v28[6] = _byteswap_ulong(*a11);
        v28[4] = 3;
      }
      else
      {
        *((_QWORD *)v60 + 1) = v40;
        *v28 = 11;
        v28[4] = 11;
        *((_QWORD *)v28 + 3) = a11;
      }
      *((_WORD *)v28 + 20) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 28) = __ROR2__(a9, 8);
      v28[8] = 2;
      v28[12] = 2;
      v41 = *(_QWORD *)(a10 + 8) + 16LL;
      v28[16] = 4;
      v28[30] = 0;
      *((_QWORD *)v28 + 9) = v41;
      v28[22] = a17;
      v28[26] = a18;
      v28[38] = a19;
      v28[42] = a20;
      v28[20] = 3;
      v28[24] = 3;
      v28[28] = 3;
      v28[32] = 3;
      v28[34] = v26;
      v28[36] = 3;
      v28[40] = 3;
      LODWORD(v41) = ***(_DWORD ***)(a10 + 8);
      v28[44] = 3;
      v28[46] = v41;
      goto LABEL_42;
    }
    *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
    v28[8] = 1;
    v42 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v42 + 16;
    v28[30] = a17;
    v28[34] = a18;
    v28[46] = a19;
    v28[50] = a20;
    v28[54] = a16;
    *((_BYTE *)v28 + 152) = a12;
    v28[28] = 3;
    v28[32] = 3;
    v28[44] = 3;
    v28[48] = 3;
    v28[52] = 3;
    v28[36] = 1;
    v43 = **(_QWORD **)(a10 + 16);
    v28[4] = 11;
    v28[12] = 11;
    *((_QWORD *)v28 + 7) = a11;
    *((_QWORD *)v28 + 3) = v43;
  }
  if ( a6 == 1 || a6 == 58 )
  {
    v28[16] = 2;
    v28[20] = 2;
    *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
    *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
  }
  v28[40] = 3;
  *((_QWORD *)v28 + 29) = &v56;
  v28[42] = v26;
  v28[56] = 12;
  v28[62] = ***(_DWORD ***)(a10 + 8);
  v28[60] = 3;
LABEL_42:
  v54 = KfdClassify(a5, v58, a3, a14, 0LL, v62);
  if ( !(unsigned int)IpSecShouldReclassifyPacketOutbound(SpinLock, a14, 0LL, 0LL) )
  {
    if ( a6 == 1
      || a6 == 58
      || a12 == 4
      || a12 == 3
      || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
      || (_QWORD *)v55[0] == v55 )
    {
      if ( *(_DWORD *)(a3 + 536) )
        KfdReleaseCachedFilters(v55);
    }
    else if ( *(_DWORD *)(a3 + 536) )
    {
      v45 = a5;
      if ( (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, *(_QWORD *)(a3 + 512), v51) < 0 )
        KfdReleaseCachedFilters(v55);
      goto LABEL_57;
    }
    v45 = a5;
LABEL_57:
    v46 = v54;
    goto LABEL_58;
  }
  v52 = v26 | 0x80;
  v45 = a5;
  v46 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (__int64)v58,
          a3,
          a14,
          (__int64)SpinLock,
          v52,
          (__int64)v62);
  if ( *(_DWORD *)(a3 + 536) )
    KfdReleaseCachedFilters(v55);
LABEL_58:
  if ( (v46 & 0xC0000000) == 0xC0000000 )
  {
    memset(v62, 0, sizeof(v62));
    v47 = 4097;
    LODWORD(v62[0]) = 4097;
  }
  else
  {
    v47 = v62[0];
  }
  if ( v47 == 4097 )
  {
    if ( (v62[3] & 0x100000000LL) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(v45, (int)v58, a3, a14, 0, (__int64)v62);
    }
  }
  v48 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, a14, v25, (__int64)SpinLock);
  *(_QWORD *)(a3 + 8) = 0LL;
  v49 = v48;
  WfpNamedPoolFree(0x52537049u, &v57);
  return v49;
}
