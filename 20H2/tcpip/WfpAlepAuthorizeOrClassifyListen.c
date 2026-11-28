/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C0007B50
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C00059F4 (WfpAleAuthorizeListen.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C008DF90 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpAleInsertEndpoint @ 0x1C0008A38 (WfpAleInsertEndpoint.c)
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C0008DAC (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C006F890 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650 (WfpAllocateFromPerProcessorLookasideList.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0134844 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C0137090 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C0137130 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C0140AD8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        unsigned __int16 *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int128 *a5,
        __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _OWORD *a11,
        char a12,
        char a13,
        __int64 a14,
        _DWORD *a15)
{
  _OWORD *v15; // rdi
  _DWORD *v16; // r13
  __int64 v20; // r14
  KSPIN_LOCK v21; // rdx
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 v28; // xmm0
  __int16 v29; // r15
  __int64 v30; // rax
  int v31; // r8d
  char v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // edx
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  int v49; // ecx
  int v50; // eax
  int v51; // edx
  KSPIN_LOCK v52; // rax
  KSPIN_LOCK v53; // rcx
  KSPIN_LOCK v54; // r8
  KSPIN_LOCK v55; // rdx
  __int64 v56; // rcx
  bool v57; // zf
  KSPIN_LOCK v58; // rax
  _BYTE *v59; // r12
  __int64 v60; // rax
  int v61; // r8d
  _OWORD *v62; // r9
  _OWORD *v63; // rax
  __int64 v64; // rcx
  __int128 v65; // xmm1
  unsigned __int16 v66; // cx
  int v67; // r8d
  int v68; // r8d
  __int16 v71; // [rsp+82h] [rbp-7Eh]
  int v72; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v73; // [rsp+88h] [rbp-78h] BYREF
  __int128 v74; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v75; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v76; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v77; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v78; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v79; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v80; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v81; // [rsp+F8h] [rbp-8h]
  _OWORD v82[41]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v83[14]; // [rsp+390h] [rbp+290h] BYREF
  __int128 v84; // [rsp+470h] [rbp+370h] BYREF
  __int128 v85; // [rsp+480h] [rbp+380h] BYREF

  v15 = a11;
  v16 = a15;
  v75 = 0LL;
  v73 = a14;
  v81 = 0LL;
  v80 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v74 = 0LL;
  v76 = 0LL;
  memset(v82, 0, sizeof(v82));
  v20 = WfpAlePreClassify((PKSPIN_LOCK)SpinLock, 0LL, 0LL);
  if ( v20 )
    goto LABEL_67;
  memset(v83, 0, sizeof(v83));
  v21 = *((_QWORD *)SpinLock + 62);
  v22 = *((_QWORD *)SpinLock + 61);
  LOWORD(v76) = a2;
  DWORD1(v76) = *a3;
  *((_QWORD *)&v76 + 1) = v83;
  *((_QWORD *)&v77 + 1) = *(_QWORD *)(v22 + 16);
  LODWORD(v77) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v83[v23]) = 12;
  *((_QWORD *)&v83[v23] + 1) = &v77;
  *((_QWORD *)&v78 + 1) = v21 + 200;
  LODWORD(v78) = *(_DWORD *)(v21 + 64);
  v24 = a3[2];
  LODWORD(v83[v24]) = 16;
  *((_QWORD *)&v83[v24] + 1) = &v78;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 256) )
    v25 = *(void **)(v21 + 256);
  v26 = a3[12];
  LODWORD(v83[v26]) = 13;
  *((_QWORD *)&v83[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 136);
  if ( v27 )
  {
    v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v74);
    if ( v20 )
    {
LABEL_67:
      v29 = a6;
      v59 = (_BYTE *)v73;
      goto LABEL_68;
    }
  }
  v28 = *a5;
  v29 = a6;
  v30 = a3[13];
  v31 = a9;
  v32 = a13;
  v33 = a3[9];
  LODWORD(v83[v30]) = 12;
  *((_QWORD *)&v83[v30] + 1) = &v74;
  v71 = __ROR2__(a6, 8);
  v83[a3[3]] = v28;
  v34 = a3[5];
  LODWORD(v83[v34]) = 2;
  WORD4(v83[v34]) = v71;
  v35 = a3[4];
  LODWORD(v83[v35]) = 1;
  BYTE8(v83[v35]) = a7;
  v36 = a3[6];
  LODWORD(v83[v36]) = 4;
  *((_QWORD *)&v83[v36] + 1) = &a8;
  v37 = 2LL * a3[7];
  v38 = a3[8];
  *((_DWORD *)v83 + 2 * v37) = 3;
  *((_DWORD *)v83 + 2 * v37 + 2) = v31;
  LODWORD(v37) = a10;
  LODWORD(v83[v38]) = 3;
  DWORD2(v83[v38]) = v37;
  LODWORD(v83[v33]) = 3;
  v39 = (v31 == 24) | 4;
  if ( !a12 )
    v39 = v31 == 24;
  v40 = v39 | 0x20000;
  if ( !v32 )
    v40 = v39;
  v41 = a3[10];
  DWORD2(v83[v33]) = v40;
  if ( a4 )
  {
    v42 = *(_QWORD *)(a4 + 8);
    v43 = 0;
    LODWORD(v83[v41]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v42 + 48) + 20LL) != 131 )
      v43 = *(_DWORD *)(v42 + 56);
    DWORD2(v83[v41]) = v43;
  }
  else
  {
    LODWORD(v83[v41]) = 0;
  }
  if ( (*((_DWORD *)SpinLock + 8) & 0x2000) != 0 )
  {
    v44 = *((_DWORD *)SpinLock + 129);
    v45 = a3[11];
    LODWORD(v83[v45]) = 3;
    DWORD2(v83[v45]) = v44;
  }
  v46 = *((_DWORD *)SpinLock + 155);
  v47 = a3[14];
  *(_QWORD *)&v80 = SpinLock;
  BYTE8(v80) = 1;
  LODWORD(v83[v47]) = 3;
  DWORD2(v83[v47]) = v46;
  v48 = DWORD1(v82[0]);
  v49 = *((_DWORD *)SpinLock + 172);
  if ( v49 == 1 )
    v48 = 0x80000;
  DWORD1(v82[0]) = v48;
  if ( v32 )
  {
    v50 = 524320;
    if ( v49 != 1 )
      v50 = 32;
    DWORD1(v82[0]) = v50;
  }
  *((_QWORD *)&v82[0] + 1) = &v80;
  v51 = LODWORD(v82[0]) | 0xA0;
  v52 = *((_QWORD *)SpinLock + 61);
  LODWORD(v82[0]) |= 0xA0u;
  *(_QWORD *)&v82[4] = *(_QWORD *)(v52 + 32);
  if ( v15 )
  {
    v51 |= 0x4000u;
    *((_QWORD *)&v82[6] + 1) = v15;
  }
  LODWORD(v82[0]) = v51 | 0x8000;
  WfpAleInsertEndpoint(SpinLock);
  v53 = *((_QWORD *)SpinLock + 61);
  v54 = *((_QWORD *)SpinLock + 68);
  v55 = *((_QWORD *)SpinLock + 62);
  *(_QWORD *)&v82[7] = v54;
  *((_QWORD *)&v79 + 1) = *(_QWORD *)(v53 + 16);
  LODWORD(v79) = *(unsigned __int16 *)(v53 + 10);
  v56 = LODWORD(v82[0]) | 0x18u;
  v57 = SpinLock[20] == 23;
  *(_QWORD *)&v82[3] = &v79;
  LODWORD(v82[0]) |= 0x18u;
  *((_QWORD *)&v82[3] + 1) = *(_QWORD *)(v55 + 56);
  v58 = v54;
  if ( v57 && !v54 )
  {
    WfpAleInsertEndpoint(SpinLock);
    v58 = *((_QWORD *)SpinLock + 68);
    v55 = *((_QWORD *)SpinLock + 62);
    v56 = LODWORD(v82[0]);
  }
  if ( v58 )
  {
    v56 = (unsigned int)v56 | 0x8000;
    *(_QWORD *)&v82[7] = v58;
  }
  LODWORD(v56) = v56 | 0x800;
  LODWORD(v82[5]) = *((_DWORD *)SpinLock + 155);
  *((_QWORD *)&v82[31] + 1) = *((_QWORD *)SpinLock + 40);
  LODWORD(v82[0]) = v56;
  LOBYTE(v82[37]) = *(_BYTE *)(v55 + 144);
  *(_OWORD *)((char *)&v82[37] + 8) = *(_OWORD *)(v55 + 152);
  *((_QWORD *)&v82[38] + 1) = *(_QWORD *)(v55 + 168);
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v56, v55, v54) )
    v82[40] = *(_OWORD *)(*((_QWORD *)SpinLock + 62) + 184LL);
  v59 = (_BYTE *)v73;
  *(_OWORD *)v16 = 0LL;
  *((_OWORD *)v16 + 1) = 0LL;
  *((_QWORD *)v16 + 4) = 0LL;
  *v16 = 4097;
  v60 = WfpAleClassify((unsigned int)&v76, (unsigned int)v82, 0, 0, (__int64)v59, (__int64)v16);
  v20 = v60;
  if ( *v59 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
    v29 = a6;
  }
  if ( !v60 )
  {
    v20 = WfpAleProcessPostClassifySocketOptions(SpinLock, v82);
    if ( !v20 )
    {
      if ( (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 || !v15 )
        goto LABEL_50;
      if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
        *((_QWORD *)SpinLock + 60) = a4;
      SpinLock[21] = v29;
      v20 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v75);
      if ( !v20 )
      {
        v62 = v75;
        v63 = v75;
        v64 = 2LL;
        do
        {
          *v63 = *v15;
          v63[1] = v15[1];
          v63[2] = v15[2];
          v63[3] = v15[3];
          v63[4] = v15[4];
          v63[5] = v15[5];
          v63[6] = v15[6];
          v63 += 8;
          v65 = v15[7];
          v15 += 8;
          *(v63 - 1) = v65;
          --v64;
        }
        while ( v64 );
        *v63 = *v15;
        v63[1] = v15[1];
        v63[2] = v15[2];
        v63[3] = v15[3];
        v63[4] = v15[4];
        v66 = SpinLock[20];
        if ( v66 == 2 || (*((_DWORD *)SpinLock + 8) & 8) != 0 )
        {
          *((_WORD *)v62 + 113) = v66;
          *((_WORD *)v62 + 114) = SpinLock[20];
        }
        else
        {
          *((_WORD *)v62 + 113) = v66;
          *((_WORD *)v62 + 114) = 2;
        }
        v20 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                SpinLock[20],
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v62,
                0LL);
        if ( !v20 )
        {
          *v59 = 1;
LABEL_50:
          if ( SpinLock[20] == 2 )
          {
            v72 = 0;
            if ( a4 )
              v72 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v61,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v72,
                v71);
            }
          }
          else
          {
            v84 = 0LL;
            if ( a4 )
              v84 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v61,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v84,
                v71);
            }
          }
          if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
            *((_QWORD *)SpinLock + 60) = a4;
          SpinLock[21] = v29;
        }
      }
    }
  }
LABEL_68:
  if ( *((_QWORD *)&v74 + 1) )
  {
    WfpPoolFree((void **)&v74 + 1);
    *((_QWORD *)&v74 + 1) = 0LL;
    LODWORD(v74) = 0;
  }
  if ( !*v59 )
  {
    if ( *v16 == 4097 )
    {
      if ( SpinLock[20] == 2 )
      {
        LODWORD(v73) = 0;
        if ( a4 )
          LODWORD(v73) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v67 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v67,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v73,
            v67);
        }
      }
      else
      {
        v85 = 0LL;
        if ( a4 )
          v85 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v68 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v68,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v85,
            v68);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
          SpinLock[20],
          a4,
          v29,
          0LL,
          0,
          SpinLock[12],
          *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
          0LL,
          0LL,
          *((_QWORD *)v16 + 2),
          *v16);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
        SpinLock[20],
        a4,
        v29,
        0LL,
        0,
        SpinLock[12],
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
        0LL,
        0LL,
        *((_QWORD *)v16 + 2),
        *v16);
    }
  }
  if ( v20 )
    WfpReportError(v20, "WfpAlepAuthorizeOrClassifyListen");
  return v20;
}
