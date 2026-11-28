/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C011A5E0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C00065D0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C011A268 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C011F844 (TlShimCacheMatchedFilterList.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017175C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0172520 (WfpCacheIpsecStateOnDiscard.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0175B60 (IpSecShouldReclassifyPacketInbound.c)
 */

__int64 __fastcall ProcessInboundTransportLayerClassify(
        unsigned __int16 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned __int16 v24; // di
  unsigned int v25; // esi
  __int64 v26; // rax
  int v27; // r14d
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  bool v40; // zf
  unsigned int *v41; // rcx
  __int16 v42; // ax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // r14d
  int v48; // eax
  __int64 v49; // r14
  int v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+28h] [rbp-D8h]
  int v55; // [rsp+54h] [rbp-ACh]
  __int64 v56[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+68h] [rbp-98h]
  char v58[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  PVOID v60; // [rsp+80h] [rbp-80h] BYREF
  _WORD v61[2]; // [rsp+88h] [rbp-78h] BYREF
  int v62; // [rsp+8Ch] [rbp-74h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  char v64[8]; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  _QWORD v66[6]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v67[38]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v68[5]; // [rsp+170h] [rbp+70h] BYREF

  SpinLock = (PKSPIN_LOCK)a2;
  v57 = a16;
  memset(v66, 0, sizeof(v66));
  v61[0] = a1;
  v59 = 0LL;
  v60 = 0LL;
  v56[1] = (__int64)v56;
  v56[0] = (__int64)v56;
  *(_QWORD *)(a15 + 8) = v66;
  v62 = 15;
  v63 = (__int64)a14;
  v66[0] = a2;
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 && (*(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 || !*(_BYTE *)(a2 + 618)) )
    *(_QWORD *)(a15 + 512) = v56;
  WfpAleCopySecurityRealmIdFromEndpoint(a2, &v59);
  v22 = v63;
  v23 = a1;
  v24 = 2;
  if ( v23 <= 0xE )
  {
    v25 = 1;
    if ( v23 != 14 )
    {
      if ( v23 )
      {
        switch ( v23 )
        {
          case 2u:
            v27 = a18;
            *(_DWORD *)(v63 + 72) = a10;
            *(_DWORD *)(v22 + 88) = a11;
            *(_DWORD *)(v22 + 120) = a12;
            *(_DWORD *)(v22 + 136) = a13;
            *(_DWORD *)(v22 + 64) = 3;
            *(_DWORD *)(v22 + 80) = 3;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 96) = 3;
            *(_DWORD *)(v22 + 104) = a18;
            *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 32) = 1;
            v33 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 48) = 4;
            *(_QWORD *)(v22 + 56) = v33 + 16;
            v34 = **(_QWORD **)(a7 + 16);
            *(_DWORD *)v22 = 11;
            *(_DWORD *)(v22 + 16) = 11;
            *(_QWORD *)(v22 + 24) = a8;
            *(_QWORD *)(v22 + 8) = v34;
            break;
          case 4u:
            v27 = a18;
            *(_BYTE *)(v63 + 24) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 16) = 1;
            v31 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 48) = 4;
            *(_QWORD *)(v22 + 56) = v31 + 16;
            *(_DWORD *)(v22 + 72) = a10;
            *(_DWORD *)(v22 + 88) = a11;
            *(_DWORD *)(v22 + 120) = a12;
            *(_DWORD *)(v22 + 136) = a13;
            *(_DWORD *)(v22 + 64) = 3;
            *(_DWORD *)(v22 + 80) = 3;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 96) = 3;
            *(_DWORD *)(v22 + 104) = a18;
            *(_DWORD *)(v22 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
            *(_DWORD *)v22 = 3;
            *(_DWORD *)(v22 + 40) = _byteswap_ulong(*a8);
            *(_DWORD *)(v22 + 32) = 3;
            break;
          case 6u:
            v27 = a18;
            *(_BYTE *)(v63 + 24) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 16) = 1;
            v29 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 48) = 4;
            *(_QWORD *)(v22 + 56) = v29 + 16;
            *(_DWORD *)(v22 + 72) = a10;
            *(_DWORD *)(v22 + 88) = a11;
            *(_DWORD *)(v22 + 120) = a12;
            *(_DWORD *)(v22 + 136) = a13;
            *(_DWORD *)(v22 + 64) = 3;
            *(_DWORD *)(v22 + 80) = 3;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 96) = 3;
            *(_DWORD *)(v22 + 104) = a18;
            v30 = **(_QWORD **)(a7 + 16);
            *(_DWORD *)v22 = 11;
            *(_DWORD *)(v22 + 32) = 11;
            *(_QWORD *)(v22 + 40) = a8;
            *(_QWORD *)(v22 + 8) = v30;
            break;
          default:
            *(_WORD *)(v63 + 72) = __ROR2__(a4, 8);
            *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
            *(_DWORD *)v22 = 1;
            *(_BYTE *)(v22 + 8) = a3;
            *(_DWORD *)(v22 + 64) = 2;
            *(_DWORD *)(v22 + 80) = 2;
            *(_BYTE *)(v22 + 56) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 48) = 1;
            v26 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 96) = 4;
            *(_QWORD *)(v22 + 104) = v26 + 16;
            *(_DWORD *)(v22 + 120) = a10;
            *(_DWORD *)(v22 + 136) = a11;
            *(_DWORD *)(v22 + 168) = a12;
            *(_DWORD *)(v22 + 184) = a13;
            *(_DWORD *)(v22 + 200) = a9;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 160) = 3;
            *(_DWORD *)(v22 + 176) = 3;
            *(_DWORD *)(v22 + 192) = 3;
            a14[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
            a14[4] = 3;
            a14[10] = _byteswap_ulong(*a8);
            a14[8] = 3;
            goto LABEL_15;
        }
      }
      else
      {
        v27 = a18;
        *(_BYTE *)(v63 + 40) = *(_BYTE *)(a7 + 24);
        *(_DWORD *)(v22 + 32) = 1;
        v35 = *(_QWORD *)(a7 + 8);
        *(_DWORD *)(v22 + 48) = 4;
        *(_QWORD *)(v22 + 56) = v35 + 16;
        *(_DWORD *)(v22 + 72) = a10;
        *(_DWORD *)(v22 + 88) = a11;
        *(_DWORD *)(v22 + 120) = a12;
        *(_DWORD *)(v22 + 136) = a13;
        *(_DWORD *)(v22 + 64) = 3;
        *(_DWORD *)(v22 + 80) = 3;
        *(_DWORD *)(v22 + 112) = 3;
        *(_DWORD *)(v22 + 128) = 3;
        *(_DWORD *)(v22 + 96) = 3;
        *(_DWORD *)(v22 + 104) = a18;
        *(_DWORD *)(v22 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
        *(_DWORD *)v22 = 3;
        *(_DWORD *)(v22 + 24) = _byteswap_ulong(*a8);
        *(_DWORD *)(v22 + 16) = 3;
      }
      v32 = ***(_DWORD ***)(a7 + 8);
      *(_DWORD *)(v22 + 144) = 3;
      *(_DWORD *)(v22 + 152) = v32;
      goto LABEL_37;
    }
    *(_WORD *)(v63 + 72) = __ROR2__(a4, 8);
    *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
    *(_DWORD *)v22 = 1;
    *(_BYTE *)(v22 + 8) = a3;
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_BYTE *)(v22 + 56) = *(_BYTE *)(a7 + 24);
    *(_DWORD *)(v22 + 48) = 1;
    v36 = *(_QWORD *)(a7 + 8);
    *(_DWORD *)(v22 + 96) = 4;
    *(_QWORD *)(v22 + 104) = v36 + 16;
    *(_DWORD *)(v22 + 120) = a10;
    *(_DWORD *)(v22 + 136) = a11;
    *(_DWORD *)(v22 + 168) = a12;
    *(_DWORD *)(v22 + 184) = a13;
    *(_DWORD *)(v22 + 200) = a9;
    *(_DWORD *)(v22 + 112) = 3;
    *(_DWORD *)(v22 + 128) = 3;
    *(_DWORD *)(v22 + 160) = 3;
    *(_DWORD *)(v22 + 176) = 3;
    *(_DWORD *)(v22 + 192) = 3;
    v37 = **(_QWORD **)(a7 + 16);
    *(_DWORD *)(v22 + 16) = 11;
    *(_DWORD *)(v22 + 32) = 11;
    *(_QWORD *)(v22 + 40) = a8;
    *(_QWORD *)(v22 + 24) = v37;
LABEL_15:
    if ( a3 == 1 || a3 == 58 )
    {
      *(_DWORD *)(v22 + 64) = 2;
      *(_DWORD *)(v22 + 80) = 2;
      *(_WORD *)(v22 + 72) = *(unsigned __int8 *)(a6 + 4);
      *(_WORD *)(v22 + 88) = *(unsigned __int8 *)(a6 + 5);
    }
    v27 = a18;
    *(_QWORD *)(v22 + 216) = &v59;
    *(_DWORD *)(v22 + 144) = 3;
    *(_DWORD *)(v22 + 152) = a18;
    *(_DWORD *)(v22 + 208) = 12;
    v28 = ***(_DWORD ***)(a7 + 8);
    *(_DWORD *)(v22 + 224) = 3;
    *(_DWORD *)(v22 + 232) = v28;
    goto LABEL_37;
  }
  v38 = v23 - 16;
  if ( v38 )
  {
    v39 = v38 - 2;
    if ( v39 )
    {
      v40 = v39 == 52;
      v41 = **(unsigned int ***)(a7 + 16);
      if ( v40 )
      {
        *(_DWORD *)(v63 + 8) = _byteswap_ulong(*v41);
        *(_DWORD *)v22 = 3;
        *(_DWORD *)(v22 + 24) = _byteswap_ulong(*a8);
        *(_DWORD *)(v22 + 16) = 3;
      }
      else
      {
        *(_QWORD *)(v63 + 8) = v41;
        *(_DWORD *)v22 = 11;
        *(_DWORD *)(v22 + 16) = 11;
        *(_QWORD *)(v22 + 24) = a8;
      }
      v27 = a18;
      v42 = __ROR2__(a4, 8);
      v25 = 1;
      *(_WORD *)(v22 + 40) = v42;
      *(_WORD *)(v22 + 56) = __ROR2__(a5, 8);
      *(_DWORD *)(v22 + 32) = 2;
      *(_DWORD *)(v22 + 48) = 2;
      v43 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 64) = 4;
      *(_QWORD *)(v22 + 72) = v43 + 16;
      *(_DWORD *)(v22 + 88) = a10;
      *(_DWORD *)(v22 + 104) = a11;
      *(_DWORD *)(v22 + 152) = a12;
      *(_DWORD *)(v22 + 168) = a13;
      *(_DWORD *)(v22 + 80) = 3;
      *(_DWORD *)(v22 + 96) = 3;
      *(_DWORD *)(v22 + 112) = 3;
      *(_DWORD *)(v22 + 120) = 1;
      *(_DWORD *)(v22 + 128) = 3;
      *(_DWORD *)(v22 + 136) = a18;
      *(_DWORD *)(v22 + 144) = 3;
      *(_DWORD *)(v22 + 160) = 3;
      LODWORD(v43) = ***(_DWORD ***)(a7 + 8);
      *(_DWORD *)(v22 + 176) = 3;
      *(_DWORD *)(v22 + 184) = v43;
      goto LABEL_37;
    }
    v25 = 1;
    *(_WORD *)(v63 + 72) = __ROR2__(a4, 8);
    *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
    *(_DWORD *)v22 = 1;
    *(_BYTE *)(v22 + 8) = a3;
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
    *(_DWORD *)(v22 + 32) = 1;
    v44 = *(_QWORD *)(a7 + 8);
    *(_DWORD *)(v22 + 96) = 4;
    *(_QWORD *)(v22 + 104) = v44 + 16;
    *(_DWORD *)(v22 + 120) = a10;
    *(_DWORD *)(v22 + 136) = a11;
    *(_DWORD *)(v22 + 184) = a12;
    *(_DWORD *)(v22 + 200) = a13;
    *(_DWORD *)(v22 + 216) = a9;
    *(_DWORD *)(v22 + 112) = 3;
    *(_DWORD *)(v22 + 128) = 3;
    *(_DWORD *)(v22 + 176) = 3;
    *(_DWORD *)(v22 + 192) = 3;
    *(_DWORD *)(v22 + 208) = 3;
    *(_DWORD *)(v22 + 144) = 1;
    *(_BYTE *)(v22 + 152) = 0;
    v45 = **(_QWORD **)(a7 + 16);
    *(_DWORD *)(v22 + 16) = 11;
    *(_DWORD *)(v22 + 48) = 11;
    *(_QWORD *)(v22 + 56) = a8;
    *(_QWORD *)(v22 + 24) = v45;
  }
  else
  {
    v25 = 1;
    *(_WORD *)(v63 + 72) = __ROR2__(a4, 8);
    *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
    *(_DWORD *)v22 = 1;
    *(_BYTE *)(v22 + 8) = a3;
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
    *(_DWORD *)(v22 + 32) = 1;
    v46 = *(_QWORD *)(a7 + 8);
    *(_DWORD *)(v22 + 96) = 4;
    *(_QWORD *)(v22 + 104) = v46 + 16;
    *(_DWORD *)(v22 + 120) = a10;
    *(_DWORD *)(v22 + 136) = a11;
    *(_DWORD *)(v22 + 184) = a12;
    *(_DWORD *)(v22 + 200) = a13;
    *(_DWORD *)(v22 + 216) = a9;
    *(_DWORD *)(v22 + 112) = 3;
    *(_DWORD *)(v22 + 128) = 3;
    *(_DWORD *)(v22 + 176) = 3;
    *(_DWORD *)(v22 + 192) = 3;
    *(_DWORD *)(v22 + 208) = 3;
    *(_DWORD *)(v22 + 144) = 1;
    *(_BYTE *)(v22 + 152) = 0;
    *(_DWORD *)(v22 + 24) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
    *(_DWORD *)(v22 + 16) = 3;
    *(_DWORD *)(v22 + 56) = _byteswap_ulong(*a8);
    *(_DWORD *)(v22 + 48) = 3;
  }
  if ( a3 == 1 || a3 == 58 )
  {
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_WORD *)(v22 + 72) = *(unsigned __int8 *)(a6 + 4);
    *(_WORD *)(v22 + 88) = *(unsigned __int8 *)(a6 + 5);
  }
  v27 = a18;
  *(_QWORD *)(v22 + 232) = &v59;
  *(_DWORD *)(v22 + 160) = 3;
  *(_DWORD *)(v22 + 168) = a18;
  *(_DWORD *)(v22 + 224) = 12;
  *(_DWORD *)(v22 + 248) = ***(_DWORD ***)(a7 + 8);
  *(_DWORD *)(v22 + 240) = 3;
LABEL_37:
  v55 = KfdClassify(a1, v61, a15, v57, 0LL, v68);
  if ( !(unsigned int)IpSecShouldReclassifyPacketInbound(v57, v58, v64) )
  {
    if ( a3 == 1 || a3 == 58 || (unsigned int)(*(_DWORD *)(a7 + 24) - 3) <= 1 || (__int64 *)v56[0] == v56 )
    {
      if ( !*(_DWORD *)(a15 + 536) )
      {
LABEL_49:
        v47 = v55;
        goto LABEL_50;
      }
    }
    else if ( !*(_DWORD *)(a15 + 536) || (int)TlShimCacheMatchedFilterList(SpinLock, (__int64)v56, v52) >= 0 )
    {
      goto LABEL_49;
    }
    KfdReleaseCachedFilters(v56);
    goto LABEL_49;
  }
  v47 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (__int64)v61, a15, v57, v27 | 0x80u, (__int64)v68);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v56);
LABEL_50:
  if ( (v47 & 0xC0000000) == 0xC0000000 )
  {
    memset(v68, 0, sizeof(v68));
    v48 = 4097;
    LODWORD(v68[0]) = 4097;
  }
  else
  {
    v48 = v68[0];
  }
  if ( v48 == 4097 )
  {
    if ( (v68[3] & 0x100000000LL) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v49 = v57;
      v25 = 0;
      if ( (*(_DWORD *)(v57 + 136) & 0x400000) != 0 )
      {
        if ( (memset(v67, 0, sizeof(v67)), !IPsecPopulateAleDiscardState(v57, v67)) && v67[0] == 2 || v67[0] == 3 )
        {
          if ( a1 != 12 )
            v24 = 23;
          LOWORD(v52) = a5;
          LOWORD(v51) = a4;
          WfpCacheIpsecStateOnDiscard(v24, a7, a8, a3, v51, v52, v49, *(_DWORD *)(a15 + 44), v67);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, (int)v61, a15, v49, 0, (__int64)v68);
    }
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  WfpNamedPoolFree(0x52537049u, &v60);
  return v25;
}
