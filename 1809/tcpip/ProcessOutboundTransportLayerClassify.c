/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C00C8198
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x1C000DF00 (IpSecTlPacketsOutProcessing.c)
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00BFE54 (TlShimCacheMatchedFilterList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C0151568 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpBufferCopy @ 0x1C01750CC (WfpBufferCopy.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0236E78 (IPSecCleanupOutboundPacketState.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0242A50 (IPSecAcquireReadLockConnDb.c)
 *     IPSecDerefNsConnEntry @ 0x1C0242C34 (IPSecDerefNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C02431AC (IPSecRefNsConnEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02431DC (IPSecReleaseReadLockConnDb.c)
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
  unsigned int v25; // r14d
  int v26; // r12d
  _QWORD *v27; // rax
  PVOID v28; // r8
  char *v29; // rdx
  char *v30; // rax
  _DWORD *v31; // rdx
  int v32; // r13d
  __int64 v33; // rax
  unsigned int *v34; // rax
  int v35; // eax
  __int64 v36; // rcx
  int v37; // r13d
  KSPIN_LOCK v38; // r13
  int v39; // r12d
  __int64 v40; // rbx
  int v41; // eax
  unsigned int v42; // eax
  PVOID v43; // rcx
  unsigned int v44; // ebx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rbx
  int v49; // r13d
  __int64 v50; // rax
  _DWORD *v51; // rcx
  unsigned int *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rax
  unsigned int *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  char v66; // al
  __int64 v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  int v70; // [rsp+68h] [rbp-98h]
  unsigned int *v71; // [rsp+70h] [rbp-90h]
  char v72[8]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v73; // [rsp+80h] [rbp-80h]
  _QWORD v74[2]; // [rsp+88h] [rbp-78h] BYREF
  _WORD v75[2]; // [rsp+98h] [rbp-68h] BYREF
  int v76; // [rsp+9Ch] [rbp-64h]
  _DWORD *v77; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v78; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v80[6]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v81[5]; // [rsp+F8h] [rbp-8h] BYREF

  v73 = a2;
  v71 = a11;
  memset(v80, 0, sizeof(v80));
  v77 = a2;
  v68 = 0LL;
  P = 0LL;
  v74[1] = v74;
  v74[0] = v74;
  v75[0] = a5;
  *(_QWORD *)(a3 + 8) = v80;
  v76 = 16;
  v80[0] = SpinLock;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 || !*((_BYTE *)SpinLock + 626)) )
    *(_QWORD *)(a3 + 512) = v74;
  v25 = 1;
  v26 = a21 | 1;
  if ( !a15 )
    v26 = a21;
  v27 = (_QWORD *)WfpNblInfoGet(a14);
  v28 = v27;
  if ( !v27 || (v29 = (char *)MmBadPointer, v27 == MmBadPointer) )
  {
    v29 = (char *)MmBadPointer;
    v30 = 0LL;
    if ( v28 == MmBadPointer )
      v30 = (char *)MmBadPointer;
  }
  else
  {
    v30 = (char *)v27[1];
  }
  if ( v30 && v30 != v29 )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(v30 + 344);
  P = 0LL;
  LODWORD(v68) = 0;
  if ( SpinLock )
  {
    if ( (SpinLock[42] & 0x4000) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( SpinLock[2] )
        ;
      v48 = WfpBufferCopy(*((void **)SpinLock + 30), (unsigned int)SpinLock[58], 0x52537049u);
      LODWORD(v68) = SpinLock[58];
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v48 )
      {
        WfpNamedPoolFree(0x52537049u, &P);
        P = 0LL;
        LODWORD(v68) = 0;
        WfpReportError(v48, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
      }
    }
  }
  v31 = v77;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            v77[18] = a17;
            v31[22] = a18;
            v31[30] = a19;
            v31[34] = a20;
            v31[16] = 3;
            v31[20] = 3;
            v31[28] = 3;
            v31[32] = 3;
            v31[24] = 3;
            v31[26] = v26;
            *((_BYTE *)v31 + 40) = *(_BYTE *)(a10 + 24);
            v31[8] = 1;
            v59 = *(_QWORD *)(a10 + 8);
            v31[12] = 4;
            *((_QWORD *)v31 + 7) = v59 + 16;
            v60 = **(_QWORD **)(a10 + 16);
            *v31 = 11;
            v31[4] = 11;
            *((_QWORD *)v31 + 1) = v60;
            *((_QWORD *)v31 + 3) = a11;
            break;
          case 4u:
            *((_BYTE *)v77 + 24) = *(_BYTE *)(a10 + 24);
            v31[4] = 1;
            v58 = *(_QWORD *)(a10 + 8);
            v31[12] = 4;
            *((_QWORD *)v31 + 7) = v58 + 16;
            v31[18] = a17;
            v31[22] = a18;
            v31[30] = a19;
            v31[34] = a20;
            v31[16] = 3;
            v31[20] = 3;
            v31[28] = 3;
            v31[32] = 3;
            v31[24] = 3;
            v31[26] = v26;
            v31[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            *v31 = 3;
            v31[10] = _byteswap_ulong(*a11);
            v31[8] = 3;
            break;
          case 6u:
            *((_BYTE *)v77 + 24) = *(_BYTE *)(a10 + 24);
            v31[4] = 1;
            v56 = *(_QWORD *)(a10 + 8);
            v31[12] = 4;
            *((_QWORD *)v31 + 7) = v56 + 16;
            v31[18] = a17;
            v31[22] = a18;
            v31[30] = a19;
            v31[34] = a20;
            v31[16] = 3;
            v31[20] = 3;
            v31[28] = 3;
            v31[32] = 3;
            v31[24] = 3;
            v31[26] = v26;
            v57 = **(_QWORD **)(a10 + 16);
            *v31 = 11;
            v31[8] = 11;
            *((_QWORD *)v31 + 1) = v57;
            *((_QWORD *)v31 + 5) = a11;
            break;
          default:
            v49 = a6;
            *((_WORD *)v77 + 36) = __ROR2__(a8, 8);
            *((_WORD *)v31 + 44) = __ROR2__(a9, 8);
            *v31 = 1;
            *((_BYTE *)v31 + 8) = a6;
            v31[16] = 2;
            v31[20] = 2;
            *((_BYTE *)v31 + 56) = *(_BYTE *)(a10 + 24);
            v31[12] = 1;
            v50 = *(_QWORD *)(a10 + 8);
            v31[24] = 4;
            *((_QWORD *)v31 + 13) = v50 + 16;
            v31[30] = a17;
            v31[34] = a18;
            v31[42] = a19;
            v31[46] = a20;
            v31[50] = a16;
            v31[28] = 3;
            v31[32] = 3;
            v31[40] = 3;
            v31[44] = 3;
            v31[48] = 3;
            v51 = v73;
            v73[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            v52 = v71;
            v51[4] = 3;
            v51[10] = _byteswap_ulong(*v52);
            v51[8] = 3;
            goto LABEL_60;
        }
      }
      else
      {
        *((_BYTE *)v77 + 40) = *(_BYTE *)(a10 + 24);
        v31[8] = 1;
        v62 = *(_QWORD *)(a10 + 8);
        v31[12] = 4;
        *((_QWORD *)v31 + 7) = v62 + 16;
        v31[18] = a17;
        v31[22] = a18;
        v31[30] = a19;
        v31[34] = a20;
        v31[16] = 3;
        v31[20] = 3;
        v31[28] = 3;
        v31[32] = 3;
        v31[24] = 3;
        v31[26] = v26;
        v31[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v31 = 3;
        v31[6] = _byteswap_ulong(*a11);
        v31[4] = 3;
      }
      v61 = ***(_DWORD ***)(a10 + 8);
      v31[36] = 3;
      v31[38] = v61;
      goto LABEL_21;
    }
    v49 = a6;
    *((_WORD *)v77 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v31 + 44) = __ROR2__(a9, 8);
    *v31 = 1;
    *((_BYTE *)v31 + 8) = a6;
    v31[16] = 2;
    v31[20] = 2;
    *((_BYTE *)v31 + 56) = *(_BYTE *)(a10 + 24);
    v31[12] = 1;
    v53 = *(_QWORD *)(a10 + 8);
    v31[24] = 4;
    *((_QWORD *)v31 + 13) = v53 + 16;
    v31[30] = a17;
    v31[34] = a18;
    v31[42] = a19;
    v31[46] = a20;
    v31[50] = a16;
    v31[28] = 3;
    v31[32] = 3;
    v31[40] = 3;
    v31[44] = 3;
    v31[48] = 3;
    v54 = **(_QWORD **)(a10 + 16);
    v31[4] = 11;
    v31[8] = 11;
    *((_QWORD *)v31 + 5) = v71;
    *((_QWORD *)v31 + 3) = v54;
LABEL_60:
    if ( v49 == 1 || v49 == 58 )
    {
      v31[16] = 2;
      v31[20] = 2;
      *((_WORD *)v31 + 36) = *(unsigned __int8 *)(a13 + 4);
      *((_WORD *)v31 + 44) = *(unsigned __int8 *)(a13 + 5);
    }
    v31[36] = 3;
    *((_QWORD *)v31 + 27) = &v68;
    v31[38] = v26;
    v31[52] = 12;
    v55 = ***(_DWORD ***)(a10 + 8);
    v31[56] = 3;
    v31[58] = v55;
    goto LABEL_21;
  }
  if ( a5 == 16 )
  {
    v32 = a6;
    *((_WORD *)v77 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v31 + 44) = __ROR2__(a9, 8);
    *v31 = 1;
    *((_BYTE *)v31 + 8) = a6;
    v31[16] = 2;
    v31[20] = 2;
    *((_BYTE *)v31 + 40) = *(_BYTE *)(a10 + 24);
    v31[8] = 1;
    v33 = *(_QWORD *)(a10 + 8);
    v31[24] = 4;
    *((_QWORD *)v31 + 13) = v33 + 16;
    v31[30] = a17;
    v31[34] = a18;
    v31[46] = a19;
    v31[50] = a20;
    v31[54] = a16;
    *((_BYTE *)v31 + 152) = a12;
    v31[28] = 3;
    v31[32] = 3;
    v31[44] = 3;
    v31[48] = 3;
    v31[52] = 3;
    v31[36] = 1;
    v31[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    v34 = v71;
    v31[4] = 3;
    v31[14] = _byteswap_ulong(*v34);
    v31[12] = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v63 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        v77[2] = _byteswap_ulong(*v63);
        *v31 = 3;
        v31[6] = _byteswap_ulong(*a11);
        v31[4] = 3;
      }
      else
      {
        *((_QWORD *)v77 + 1) = v63;
        *v31 = 11;
        v31[4] = 11;
        *((_QWORD *)v31 + 3) = a11;
      }
      *((_WORD *)v31 + 20) = __ROR2__(a8, 8);
      *((_WORD *)v31 + 28) = __ROR2__(a9, 8);
      v31[8] = 2;
      v31[12] = 2;
      v64 = *(_QWORD *)(a10 + 8) + 16LL;
      v31[16] = 4;
      v31[30] = 0;
      *((_QWORD *)v31 + 9) = v64;
      v31[22] = a17;
      v31[26] = a18;
      v31[38] = a19;
      v31[42] = a20;
      v31[20] = 3;
      v31[24] = 3;
      v31[28] = 3;
      v31[32] = 3;
      v31[34] = v26;
      v31[36] = 3;
      v31[40] = 3;
      LODWORD(v64) = ***(_DWORD ***)(a10 + 8);
      v31[44] = 3;
      v31[46] = v64;
      goto LABEL_21;
    }
    v32 = a6;
    *((_WORD *)v77 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v31 + 44) = __ROR2__(a9, 8);
    *v31 = 1;
    *((_BYTE *)v31 + 8) = a6;
    v31[16] = 2;
    v31[20] = 2;
    *((_BYTE *)v31 + 40) = *(_BYTE *)(a10 + 24);
    v31[8] = 1;
    v46 = *(_QWORD *)(a10 + 8);
    v31[24] = 4;
    *((_QWORD *)v31 + 13) = v46 + 16;
    v31[30] = a17;
    v31[34] = a18;
    v31[46] = a19;
    v31[50] = a20;
    v31[54] = a16;
    *((_BYTE *)v31 + 152) = a12;
    v31[28] = 3;
    v31[32] = 3;
    v31[44] = 3;
    v31[48] = 3;
    v31[52] = 3;
    v31[36] = 1;
    v47 = **(_QWORD **)(a10 + 16);
    v31[4] = 11;
    v31[12] = 11;
    *((_QWORD *)v31 + 7) = v71;
    *((_QWORD *)v31 + 3) = v47;
  }
  if ( v32 == 58 || v32 == 1 )
  {
    v31[16] = 2;
    v31[20] = 2;
    *((_WORD *)v31 + 36) = *(unsigned __int8 *)(a13 + 4);
    *((_WORD *)v31 + 44) = *(unsigned __int8 *)(a13 + 5);
  }
  v31[40] = 3;
  *((_QWORD *)v31 + 29) = &v68;
  v31[42] = v26;
  v31[56] = 12;
  v31[62] = ***(_DWORD ***)(a10 + 8);
  v31[60] = 3;
LABEL_21:
  v35 = KfdClassify(a5, v75, a3, a14, 0LL, v81);
  v70 = 0;
  v37 = v35;
  LODWORD(v73) = v35;
  if ( !SpinLock )
  {
LABEL_25:
    v39 = a6;
    if ( a12 == 3
      || a6 == 58
      || a6 == 1
      || a12 == 4
      || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
      || (_QWORD *)v74[0] == v74 )
    {
      if ( !*(_DWORD *)(a3 + 536) )
      {
LABEL_33:
        v40 = a14;
        goto LABEL_34;
      }
    }
    else if ( !*(_DWORD *)(a3 + 536)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)SpinLock,
                     a5,
                     *(_DWORD *)(a3 + 528),
                     a16,
                     *(_QWORD *)(a3 + 512),
                     v67) >= 0 )
    {
      goto LABEL_33;
    }
    KfdReleaseCachedFilters(v74);
    goto LABEL_33;
  }
  v38 = 0LL;
  if ( *((_QWORD *)SpinLock + 17) )
  {
    IPSecAcquireReadLockConnDb(v72);
    v38 = *((_QWORD *)SpinLock + 17);
    if ( v38 )
      IPSecRefNsConnEntry(v65, *((_QWORD *)SpinLock + 17));
    IPSecReleaseReadLockConnDb(v72);
  }
  v78 = v38;
  if ( !v38 )
    goto LABEL_24;
  v66 = *(_BYTE *)(v38 + 64);
  if ( (v66 == 6 || v66 == 17) && *(_WORD *)(v38 + 66) != *(_WORD *)(v38 + 68) )
  {
    if ( IpSecGetSecurityContext(a14) )
      IPSecCleanupOutboundPacketState(a14);
    v70 = 1;
  }
  IPSecDerefNsConnEntry(v36, &v78);
  if ( !v70 )
  {
LABEL_24:
    v37 = (int)v73;
    goto LABEL_25;
  }
  v40 = a14;
  v37 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (unsigned int)v75,
          a3,
          a14,
          (__int64)SpinLock,
          v26 | 0x80u,
          (__int64)v81);
  if ( *(_DWORD *)(a3 + 536) )
    KfdReleaseCachedFilters(v74);
  v39 = a6;
LABEL_34:
  if ( (v37 & 0xC0000000) == 0xC0000000 )
  {
    memset(v81, 0, sizeof(v81));
    v41 = 4097;
    LODWORD(v81[0]) = 4097;
  }
  else
  {
    v41 = v81[0];
  }
  if ( v41 == 4097 )
  {
    if ( (v81[3] & 0x100000000LL) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a5, (unsigned int)v75, a3, v40, 0, (__int64)v81);
    }
  }
  v42 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, v71, v39, a8, a9, v40, v25, (__int64)SpinLock);
  v43 = P;
  v44 = v42;
  *(_QWORD *)(a3 + 8) = 0LL;
  if ( v43 )
    ExFreePoolWithTag(v43, 0x52537049u);
  return v44;
}
