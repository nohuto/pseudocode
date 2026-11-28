/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C004A518
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C00536A4 (CheckAcceptBypass.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C012A97C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C012AA54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C012D1E0 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013494C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        __int64 a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        __int64 a17,
        __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  __int16 v22; // r14
  int v25; // r8d
  char v26; // r11
  __int64 v27; // r15
  __int64 v28; // r10
  unsigned int *v29; // rax
  int v30; // edx
  int v31; // ecx
  int v32; // eax
  int v33; // ecx
  int v34; // edx
  __int16 v35; // ax
  int v36; // r8d
  char *PoolWithTag; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rbx
  int v43; // edx
  int v44; // ecx
  int v45; // eax
  int v46; // ecx
  NTSTATUS v47; // eax
  int v48; // edx
  int v49; // ecx
  char v50; // dl
  __int64 v51; // rcx
  __int64 v52; // rax
  __int16 v53; // r8
  __int64 v54; // rax
  __int16 v55; // r8
  char v56; // [rsp+110h] [rbp-80h]
  char v57; // [rsp+111h] [rbp-7Fh]
  char v58; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v59; // [rsp+114h] [rbp-7Ch]
  NTSTATUS v60; // [rsp+114h] [rbp-7Ch]
  __int64 v61; // [rsp+120h] [rbp-70h]
  char *P; // [rsp+130h] [rbp-60h]
  __int64 v63; // [rsp+140h] [rbp-50h] BYREF
  __int64 v64; // [rsp+148h] [rbp-48h]
  __int64 v65; // [rsp+150h] [rbp-40h] BYREF
  __int64 v66; // [rsp+158h] [rbp-38h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+160h] [rbp-30h]
  void *v68; // [rsp+168h] [rbp-28h]
  __int64 v69; // [rsp+170h] [rbp-20h]
  volatile signed __int32 *v70; // [rsp+178h] [rbp-18h] BYREF
  volatile signed __int32 *v71; // [rsp+180h] [rbp-10h]
  int *v72; // [rsp+188h] [rbp-8h]
  __int64 v73; // [rsp+190h] [rbp+0h]
  int v74; // [rsp+198h] [rbp+8h] BYREF
  unsigned int *v75; // [rsp+1A0h] [rbp+10h]
  int v76; // [rsp+1A8h] [rbp+18h] BYREF
  __int64 v77; // [rsp+1B0h] [rbp+20h]
  UINT64 context; // [rsp+1B8h] [rbp+28h] BYREF
  __int64 v79; // [rsp+1C0h] [rbp+30h]
  _DWORD *v80; // [rsp+1C8h] [rbp+38h]
  __int64 v81[5]; // [rsp+1D0h] [rbp+40h] BYREF

  v22 = a6;
  netBufferList = a15;
  v73 = a18;
  v80 = a19;
  v69 = a20;
  v79 = a21;
  v64 = a4;
  P = 0LL;
  memset(v81, 0, sizeof(v81));
  v25 = 0;
  v26 = 0;
  v66 = 0LL;
  v27 = 0LL;
  v65 = 0LL;
  v57 = 0;
  v56 = 0;
  v58 = 0;
  v63 = 0LL;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
    {
      _InterlockedOr((volatile signed __int32 *)(a17 + 32), 0x2000000u);
      v27 = v63;
    }
    v47 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &context);
    v25 = 0;
    v60 = v47;
    if ( !v47 && context && (WfpAleAcquireEndpoint(context, &v63, 0LL), v27 = v63, v25 = 0, v63) )
      v48 = *(_DWORD *)(*(_QWORD *)(v63 + 496) + 152LL);
    else
      v48 = 0;
    if ( v27 )
      v49 = *(int *)(v27 + 36) >> 31;
    else
      v49 = 0;
    if ( !v27
      || (*(_DWORD *)(a17 + 32) & 0x2000000) == 0
      || (v57 = 1, v48 != *(_DWORD *)(*(_QWORD *)(a1 + 496) + 152LL)) )
    {
      v57 = 0;
    }
    if ( v60 != -1073741275 || (v50 = 1, (*(_DWORD *)(a17 + 32) & 0x2000000) != 0) )
      v50 = 0;
    if ( v27 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v49 & 0x40000000) != 0 )
    {
      v26 = 1;
      v58 = 1;
    }
    else
    {
      v26 = 0;
      v58 = 0;
    }
    if ( v50 || (v56 = 0, v26) )
      v56 = 1;
  }
  v28 = a17 + 136;
  v29 = **(unsigned int ***)(a5 + 16);
  if ( a2 == 2 )
  {
    v59 = 44;
    v76 = 3;
    v71 = &dword_1C01EA414;
    v70 = &dword_1C01EA418;
    v72 = &dword_1C01EA424;
    v68 = &unk_1C01B1B94;
    LODWORD(v77) = _byteswap_ulong(*v29);
    v74 = 3;
    LODWORD(v75) = _byteswap_ulong(*a7);
    if ( (-(__int64)(a17 != 0) & (a17 + 136)) != 0 )
    {
      v25 = 2 * (*(_DWORD *)((v28 & -(__int64)(a17 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v28 & -(__int64)(a17 != 0)) + 0x20) & 0x800) != 0 )
        v25 |= 0x10000u;
    }
    v30 = v25 | 1;
    if ( !a10 )
      v30 = v25;
    v31 = v30 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v31 = v30;
    v32 = v31 | 0x400000;
    if ( !v57 )
      v32 = v31;
    v33 = v32 | 0x800000;
    if ( !v56 )
      v33 = v32;
    v34 = v33 | 0x1000000;
    if ( !v26 )
      v34 = v33;
    if ( a3 == 1 )
      v35 = *(unsigned __int8 *)(a9 + 4);
    else
      v35 = a6;
    v36 = 2;
  }
  else
  {
    v77 = **(_QWORD **)(a5 + 16);
    v59 = 46;
    v71 = &dword_1C01EA438;
    v70 = &dword_1C01EA43C;
    v75 = a7;
    v72 = &dword_1C01EA448;
    v76 = 11;
    v68 = &unk_1C01B1BEE;
    v74 = 11;
    if ( (-(__int64)(a17 != 0) & (a17 + 136)) != 0 )
    {
      v25 = 2 * (*(_DWORD *)((v28 & -(__int64)(a17 != 0)) + 0x20) & 1);
      if ( (*(_DWORD *)((v28 & -(__int64)(a17 != 0)) + 0x20) & 0x800) != 0 )
        v25 |= 0x10000u;
    }
    v43 = v25 | 1;
    if ( !a10 )
      v43 = v25;
    v44 = v43 | 0x10;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      v44 = v43;
    v45 = v44 | 0x400000;
    if ( !v57 )
      v45 = v44;
    v46 = v45 | 0x800000;
    if ( !v56 )
      v46 = v45;
    v34 = v46 | 0x1000000;
    if ( !v26 )
      v34 = v46;
    if ( a3 == 58 && a2 == 23 )
      v35 = *(unsigned __int8 *)(a9 + 4);
    else
      v35 = a6;
    v36 = 23;
  }
  v61 = CheckAcceptBypass(a1, a1, v36, a5, v35, a3, v64, v34, v81);
  if ( v61 )
    goto LABEL_93;
  if ( LODWORD(v81[0]) == 4097 )
  {
    WfpAlepAuthorizeReceive(
      a1,
      v59,
      (_DWORD)v68,
      a2,
      a3,
      v64,
      a5,
      (__int64)&v76,
      a6,
      *(_BYTE *)(a5 + 24),
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
      (__int64)a7,
      (__int64)&v74,
      a8,
      a9,
      0LL,
      a10,
      1,
      a11,
      a12,
      a13,
      a14,
      (__int64)netBufferList,
      a16,
      a17,
      (__int64)&v70,
      v73,
      v57,
      v56,
      v58,
      v27,
      (__int64)v81,
      v69,
      0LL);
    LODWORD(v41) = WfpReportSysErrorAsNtStatus(v51, "WfpAleAuthorizeReceive", 3221225506LL);
    goto LABEL_27;
  }
  LODWORD(v61) = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    v39 = 0LL;
  }
  else
  {
    v39 = WfpReportSysErrorAsNtStatus(v38, "ExAllocatePoolWithTag", 3221225495LL);
    v61 = v39;
    if ( v39 )
    {
      WfpReportError(v39, (int)"WfpPoolAllocNonPaged");
      v39 = v61;
    }
    PoolWithTag = 0LL;
  }
  if ( v39 )
  {
LABEL_93:
    LODWORD(v41) = v61;
  }
  else
  {
    memset(PoolWithTag, 0, 0x150uLL);
    *((_QWORD *)P + 2) = 0LL;
    *((_QWORD *)P + 27) = a5;
    *((_DWORD *)P + 3) = 5;
    *((_WORD *)P + 104) = a2;
    *((_WORD *)P + 112) = a6;
    if ( a2 == 2 )
      *(_DWORD *)(P + 226) = *a7;
    else
      *(_OWORD *)(P + 226) = *(_OWORD *)a7;
    *((_WORD *)P + 121) = a8;
    *((_QWORD *)P + 3) = WfpAlepAuthorizeReceiveCompletion;
    P[72] = 1;
    *((_OWORD *)P + 5) = *(_OWORD *)(a17 + 136);
    *((_OWORD *)P + 6) = *(_OWORD *)(a17 + 152);
    *((_OWORD *)P + 7) = *(_OWORD *)(a17 + 168);
    *((_OWORD *)P + 8) = *(_OWORD *)(a17 + 184);
    *((_OWORD *)P + 9) = *(_OWORD *)(a17 + 200);
    *((_OWORD *)P + 10) = *(_OWORD *)(a17 + 216);
    *((_OWORD *)P + 11) = *(_OWORD *)(a17 + 232);
    *((_QWORD *)P + 24) = *(_QWORD *)(a17 + 248);
    *((_QWORD *)P + 25) = a1;
    memset(v81, 0, sizeof(v81));
    v40 = *(_QWORD *)(a5 + 8);
    LODWORD(v81[0]) = 4097;
    v41 = WfpAlepAuthorizeReceive(
            a1,
            v59,
            (_DWORD)v68,
            a2,
            a3,
            v64,
            a5,
            (__int64)&v76,
            a6,
            *(_BYTE *)(a5 + 24),
            *(_QWORD *)(v40 + 16),
            (__int64)a7,
            (__int64)&v74,
            a8,
            a9,
            (__int64)P,
            a10,
            0,
            a11,
            a12,
            a13,
            a14,
            (__int64)netBufferList,
            a16,
            a17,
            (__int64)&v70,
            v73,
            v57,
            v56,
            v58,
            v27,
            (__int64)v81,
            v69,
            v79);
    *v80 = v81[4];
    if ( !v41 )
    {
      _InterlockedIncrement(v70);
      if ( a10 && *(_QWORD *)v69 )
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v69 + 32LL), 0x1000000u);
      v27 = v63;
    }
  }
LABEL_27:
  if ( v27 )
    WfpAleDecrementWaitRef(v27 + 104);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( LODWORD(v81[0]) == 4097 )
  {
    _InterlockedIncrement(v71);
    if ( *(_DWORD *)(a5 + 24) == 1 )
    {
      if ( *(_WORD *)(a1 + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16,
            (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a5 + 16),
            a6,
            (__int64)a7,
            a8,
            a3);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a5 + 16),
          a6,
          (__int64)a7,
          a8,
          a3);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a17, &v66, &v65);
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      {
        v52 = a9;
        v53 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
      }
      else
      {
        v53 = a8;
        v52 = a9;
      }
      if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
        v22 = __ROR2__(*(unsigned __int8 *)(v52 + 4), 8);
      WfpAleAuditEvent(
        5157,
        16,
        v59,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        a5,
        v22,
        (__int64)a7,
        v53,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        v66,
        v65,
        v81[2],
        v81[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v66, &v65);
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
    {
      v54 = a9;
      v55 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    }
    else
    {
      v55 = a8;
      v54 = a9;
    }
    if ( a2 == 2 && a3 == 1 || a2 == 23 && a3 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v54 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      v59,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      a5,
      v22,
      (__int64)a7,
      v55,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      v66,
      v65,
      v81[2],
      v81[0]);
  }
  return (unsigned int)v41;
}
