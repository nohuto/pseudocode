/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C00C36CC
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00BFE54 (TlShimCacheMatchedFilterList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C01514C0 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     WfpBufferCopy @ 0x1C01750CC (WfpBufferCopy.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0198858 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01994D0 (WfpCacheIpsecStateOnDiscard.c)
 *     IPSecCheckInboundContextVerified @ 0x1C02473F0 (IPSecCheckInboundContextVerified.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C0247830 (IPSecGetNsConnEntryFromInboundContext.c)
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
  __int16 v19; // bx
  _DWORD *v22; // r8
  _DWORD *v23; // rdx
  unsigned int v24; // ecx
  unsigned __int16 v25; // di
  unsigned int v26; // esi
  __int64 v27; // rax
  int v28; // r14d
  int v29; // eax
  _QWORD *v30; // rax
  __int64 v31; // rdx
  unsigned int v32; // r14d
  int v33; // r13d
  int v34; // eax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rax
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  bool v48; // zf
  unsigned int *v49; // rcx
  __int16 v50; // ax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  char v58; // cl
  __int64 v59; // r13
  int v60; // [rsp+20h] [rbp-E0h]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  int v64; // [rsp+58h] [rbp-A8h]
  __int64 v66; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  __int64 v68[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v69; // [rsp+88h] [rbp-78h]
  _WORD v70[2]; // [rsp+90h] [rbp-70h] BYREF
  int v71; // [rsp+94h] [rbp-6Ch]
  _DWORD *v72; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v74[6]; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v75[38]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v76[5]; // [rsp+180h] [rbp+80h] BYREF

  v19 = a4;
  v69 = a16;
  memset(v74, 0, sizeof(v74));
  v22 = a14;
  v66 = 0LL;
  P = 0LL;
  v23 = a14;
  v70[0] = a1;
  v68[1] = (__int64)v68;
  v68[0] = (__int64)v68;
  *(_QWORD *)(a15 + 8) = v74;
  v71 = 15;
  v72 = a14;
  v74[0] = a2;
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 && (*(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 || !*(_BYTE *)(a2 + 626)) )
    *(_QWORD *)(a15 + 512) = v68;
  P = 0LL;
  LODWORD(v66) = 0;
  if ( a2 && (*(_DWORD *)(a2 + 168) & 0x4000) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    v38 = WfpBufferCopy(*(void **)(a2 + 240), *(unsigned int *)(a2 + 232), 0x52537049u);
    LODWORD(v66) = *(_DWORD *)(a2 + 232);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v38 )
    {
      WfpNamedPoolFree(0x52537049u, &P);
      P = 0LL;
      LODWORD(v66) = 0;
      WfpReportError(v38, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
    }
    v19 = a4;
    v22 = a14;
    v23 = v72;
  }
  v24 = a1;
  v25 = 2;
  v26 = 1;
  if ( v24 == 14 )
  {
    *v23 = 1;
    *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
    *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
    *((_BYTE *)v23 + 8) = a3;
    v23[16] = 2;
    v23[20] = 2;
    *((_BYTE *)v23 + 56) = *(_BYTE *)(a7 + 24);
    v23[12] = 1;
    v36 = *(_QWORD *)(a7 + 8);
    v23[24] = 4;
    *((_QWORD *)v23 + 13) = v36 + 16;
    v23[30] = a10;
    v23[34] = a11;
    v23[42] = a12;
    v23[46] = a13;
    v23[50] = a9;
    v23[28] = 3;
    v23[32] = 3;
    v23[40] = 3;
    v23[44] = 3;
    v23[48] = 3;
    v37 = **(_QWORD **)(a7 + 16);
    v23[4] = 11;
    v23[8] = 11;
    *((_QWORD *)v23 + 5) = a8;
    *((_QWORD *)v23 + 3) = v37;
LABEL_15:
    if ( a3 == 58 || a3 == 1 )
    {
      v23[16] = 2;
      v23[20] = 2;
      *((_WORD *)v23 + 36) = *(unsigned __int8 *)(a6 + 4);
      *((_WORD *)v23 + 44) = *(unsigned __int8 *)(a6 + 5);
    }
    v28 = a18;
    *((_QWORD *)v23 + 27) = &v66;
    v23[36] = 3;
    v23[38] = a18;
    v23[52] = 12;
    v29 = ***(_DWORD ***)(a7 + 8);
    v23[56] = 3;
    v23[58] = v29;
    goto LABEL_18;
  }
  if ( v24 <= 0xE )
  {
    if ( v24 )
    {
      switch ( v24 )
      {
        case 2u:
          v28 = a18;
          v23[18] = a10;
          v23[22] = a11;
          v23[30] = a12;
          v23[34] = a13;
          v23[16] = 3;
          v23[20] = 3;
          v23[28] = 3;
          v23[32] = 3;
          v23[24] = 3;
          v23[26] = a18;
          *((_BYTE *)v23 + 40) = *(_BYTE *)(a7 + 24);
          v23[8] = 1;
          v42 = *(_QWORD *)(a7 + 8);
          v23[12] = 4;
          *((_QWORD *)v23 + 7) = v42 + 16;
          v43 = **(_QWORD **)(a7 + 16);
          *v23 = 11;
          v23[4] = 11;
          *((_QWORD *)v23 + 3) = a8;
          *((_QWORD *)v23 + 1) = v43;
          break;
        case 4u:
          v28 = a18;
          *((_BYTE *)v23 + 24) = *(_BYTE *)(a7 + 24);
          v23[4] = 1;
          v41 = *(_QWORD *)(a7 + 8);
          v23[12] = 4;
          *((_QWORD *)v23 + 7) = v41 + 16;
          v23[18] = a10;
          v23[22] = a11;
          v23[30] = a12;
          v23[34] = a13;
          v23[16] = 3;
          v23[20] = 3;
          v23[28] = 3;
          v23[32] = 3;
          v23[24] = 3;
          v23[26] = a18;
          v23[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
          *v23 = 3;
          v23[10] = _byteswap_ulong(*a8);
          v23[8] = 3;
          break;
        case 6u:
          v28 = a18;
          *((_BYTE *)v23 + 24) = *(_BYTE *)(a7 + 24);
          v23[4] = 1;
          v39 = *(_QWORD *)(a7 + 8);
          v23[12] = 4;
          *((_QWORD *)v23 + 7) = v39 + 16;
          v23[18] = a10;
          v23[22] = a11;
          v23[30] = a12;
          v23[34] = a13;
          v23[16] = 3;
          v23[20] = 3;
          v23[28] = 3;
          v23[32] = 3;
          v23[24] = 3;
          v23[26] = a18;
          v40 = **(_QWORD **)(a7 + 16);
          *v23 = 11;
          v23[8] = 11;
          *((_QWORD *)v23 + 5) = a8;
          *((_QWORD *)v23 + 1) = v40;
          break;
        default:
          *v23 = 1;
          *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
          *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
          *((_BYTE *)v23 + 8) = a3;
          v23[16] = 2;
          v23[20] = 2;
          *((_BYTE *)v23 + 56) = *(_BYTE *)(a7 + 24);
          v23[12] = 1;
          v27 = *(_QWORD *)(a7 + 8);
          v23[24] = 4;
          *((_QWORD *)v23 + 13) = v27 + 16;
          v23[30] = a10;
          v23[34] = a11;
          v23[42] = a12;
          v23[46] = a13;
          v23[50] = a9;
          v23[28] = 3;
          v23[32] = 3;
          v23[40] = 3;
          v23[44] = 3;
          v23[48] = 3;
          v22[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
          v22[4] = 3;
          v22[10] = _byteswap_ulong(*a8);
          v22[8] = 3;
          goto LABEL_15;
      }
    }
    else
    {
      v28 = a18;
      *((_BYTE *)v23 + 40) = *(_BYTE *)(a7 + 24);
      v23[8] = 1;
      v45 = *(_QWORD *)(a7 + 8);
      v23[12] = 4;
      *((_QWORD *)v23 + 7) = v45 + 16;
      v23[18] = a10;
      v23[22] = a11;
      v23[30] = a12;
      v23[34] = a13;
      v23[16] = 3;
      v23[20] = 3;
      v23[28] = 3;
      v23[32] = 3;
      v23[24] = 3;
      v23[26] = a18;
      v23[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *v23 = 3;
      v23[6] = _byteswap_ulong(*a8);
      v23[4] = 3;
    }
    v44 = ***(_DWORD ***)(a7 + 8);
    v23[36] = 3;
    v23[38] = v44;
    goto LABEL_18;
  }
  v46 = v24 - 16;
  if ( v46 )
  {
    v47 = v46 - 2;
    if ( v47 )
    {
      v48 = v47 == 52;
      v49 = **(unsigned int ***)(a7 + 16);
      if ( v48 )
      {
        v23[2] = _byteswap_ulong(*v49);
        *v23 = 3;
        v23[6] = _byteswap_ulong(*a8);
        v50 = a4;
        v23[4] = 3;
      }
      else
      {
        *((_QWORD *)v23 + 1) = v49;
        *v23 = 11;
        v23[4] = 11;
        *((_QWORD *)v23 + 3) = a8;
        v50 = v19;
      }
      v28 = a18;
      *((_WORD *)v23 + 20) = __ROR2__(v50, 8);
      *((_WORD *)v23 + 28) = __ROR2__(a5, 8);
      v23[8] = 2;
      v23[12] = 2;
      v51 = *(_QWORD *)(a7 + 8);
      v23[16] = 4;
      *((_QWORD *)v23 + 9) = v51 + 16;
      v23[22] = a10;
      v23[26] = a11;
      v23[38] = a12;
      v23[42] = a13;
      v23[20] = 3;
      v23[24] = 3;
      v23[28] = 3;
      v23[30] = 1;
      v23[32] = 3;
      v23[34] = a18;
      v23[36] = 3;
      v23[40] = 3;
      LODWORD(v51) = ***(_DWORD ***)(a7 + 8);
      v23[44] = 3;
      v23[46] = v51;
      goto LABEL_18;
    }
    *v23 = 1;
    *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
    *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
    *((_BYTE *)v23 + 8) = a3;
    v23[16] = 2;
    v23[20] = 2;
    *((_BYTE *)v23 + 40) = *(_BYTE *)(a7 + 24);
    v23[8] = 1;
    v52 = *(_QWORD *)(a7 + 8);
    v23[24] = 4;
    *((_QWORD *)v23 + 13) = v52 + 16;
    v23[30] = a10;
    v23[34] = a11;
    v23[46] = a12;
    v23[50] = a13;
    v23[54] = a9;
    v23[28] = 3;
    v23[32] = 3;
    v23[44] = 3;
    v23[48] = 3;
    v23[52] = 3;
    v23[36] = 1;
    *((_BYTE *)v23 + 152) = 0;
    v53 = **(_QWORD **)(a7 + 16);
    v23[4] = 11;
    v23[12] = 11;
    *((_QWORD *)v23 + 7) = a8;
    *((_QWORD *)v23 + 3) = v53;
  }
  else
  {
    *v23 = 1;
    *((_WORD *)v23 + 36) = __ROR2__(v19, 8);
    *((_WORD *)v23 + 44) = __ROR2__(a5, 8);
    *((_BYTE *)v23 + 8) = a3;
    v23[16] = 2;
    v23[20] = 2;
    *((_BYTE *)v23 + 40) = *(_BYTE *)(a7 + 24);
    v23[8] = 1;
    v54 = *(_QWORD *)(a7 + 8);
    v23[24] = 4;
    *((_QWORD *)v23 + 13) = v54 + 16;
    v23[30] = a10;
    v23[34] = a11;
    v23[46] = a12;
    v23[50] = a13;
    v23[54] = a9;
    v23[28] = 3;
    v23[32] = 3;
    v23[44] = 3;
    v23[48] = 3;
    v23[52] = 3;
    v23[36] = 1;
    *((_BYTE *)v23 + 152) = 0;
    v23[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
    v23[4] = 3;
    v23[14] = _byteswap_ulong(*a8);
    v23[12] = 3;
  }
  if ( a3 == 1 || a3 == 58 )
  {
    v23[16] = 2;
    v23[20] = 2;
    *((_WORD *)v23 + 36) = *(unsigned __int8 *)(a6 + 4);
    *((_WORD *)v23 + 44) = *(unsigned __int8 *)(a6 + 5);
  }
  v28 = a18;
  *((_QWORD *)v23 + 29) = &v66;
  v23[40] = 3;
  v23[42] = a18;
  v23[56] = 12;
  v23[62] = ***(_DWORD ***)(a7 + 8);
  v23[60] = 3;
LABEL_18:
  v64 = KfdClassify(a1, v70, a15, v69, 0LL, v76);
  v30 = (_QWORD *)WfpNblInfoGet(v69);
  if ( !v30 || v30 == MmBadPointer )
    v31 = 0LL;
  else
    v31 = v30[3];
  if ( !v31
    || (NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(v31)) == 0
    || (v58 = *(_BYTE *)(NsConnEntryFromInboundContext + 64), v58 != 6) && v58 != 17
    || *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || (unsigned int)IPSecCheckInboundContextVerified(v56, v56, v57) )
  {
    v32 = a3;
    if ( a3 == 58 || a3 == 1 || (unsigned int)(*(_DWORD *)(a7 + 24) - 3) <= 1 || (__int64 *)v68[0] == v68 )
    {
      if ( !*(_DWORD *)(a15 + 536) )
      {
LABEL_26:
        v33 = v64;
        goto LABEL_27;
      }
    }
    else if ( !*(_DWORD *)(a15 + 536)
           || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)a2, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v68, v61) >= 0 )
    {
      goto LABEL_26;
    }
    KfdReleaseCachedFilters(v68);
    goto LABEL_26;
  }
  IpSecGetSecurityContext(v69);
  v33 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (unsigned int)v70, a15, v69, v28 | 0x80u, (__int64)v76);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v68);
  v32 = a3;
LABEL_27:
  if ( (v33 & 0xC0000000) == 0xC0000000 )
  {
    memset(v76, 0, sizeof(v76));
    v34 = 4097;
    LODWORD(v76[0]) = 4097;
  }
  else
  {
    v34 = v76[0];
  }
  if ( v34 == 4097 )
  {
    if ( (v76[3] & 0x100000000LL) != 0 )
    {
      v26 = 2;
    }
    else
    {
      v59 = v69;
      v26 = 0;
      if ( (*(_DWORD *)(v69 + 136) & 0x400000) != 0 )
      {
        if ( (memset(v75, 0, sizeof(v75)), !IPsecPopulateAleDiscardState(v69, v75)) && v75[0] == 2 || v75[0] == 3 )
        {
          if ( a1 != 12 )
            v25 = 23;
          LOWORD(v61) = a5;
          LOWORD(v60) = a4;
          WfpCacheIpsecStateOnDiscard(v25, a7, a8, v32, v60, v61, v59, *(_DWORD *)(a15 + 44), v75);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, (unsigned int)v70, a15, v59, 0, (__int64)v76);
    }
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v26;
}
