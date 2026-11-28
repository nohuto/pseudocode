/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C00817F8
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C0080EA8 (WfpAleAuthorizeListen.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C00874E0 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001C334 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInsertEndpoint @ 0x1C0081E18 (WfpAleInsertEndpoint.c)
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C0082078 (WfpAlePreClassify.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C015F440 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0161198 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C01637B0 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C0163850 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C016C2A8 (WfpAleAuditEvent.c)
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
        __int64 *a15)
{
  _OWORD *v16; // rdi
  __int64 *v18; // r13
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
  int v42; // eax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  int v49; // edx
  KSPIN_LOCK v50; // rax
  KSPIN_LOCK v51; // rcx
  KSPIN_LOCK v52; // r8
  int v53; // edx
  bool v54; // zf
  int v55; // eax
  KSPIN_LOCK v56; // rcx
  KSPIN_LOCK v57; // rax
  KSPIN_LOCK v58; // rax
  _BYTE *v59; // r12
  __int64 v60; // rax
  int v61; // r8d
  __int64 v63; // r8
  int v64; // edx
  _OWORD *v65; // r9
  _OWORD *v66; // rax
  __int64 v67; // rcx
  __int128 v68; // xmm1
  unsigned __int16 v69; // cx
  int v70; // r8d
  int v71; // r8d
  __int64 v72; // [rsp+20h] [rbp-E0h]
  __int16 v74; // [rsp+82h] [rbp-7Eh]
  int v75; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h] BYREF
  __int64 v77; // [rsp+90h] [rbp-70h] BYREF
  __int64 v78; // [rsp+98h] [rbp-68h] BYREF
  __int64 v79; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD *v80; // [rsp+A8h] [rbp-58h]
  __int64 v81; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v82; // [rsp+B8h] [rbp-48h]
  __int64 v83; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v84; // [rsp+C8h] [rbp-38h]
  __int64 v85; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v86; // [rsp+D8h] [rbp-28h]
  _OWORD *v87; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v88; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-10h]
  __int64 v90; // [rsp+F8h] [rbp-8h]
  _QWORD v91[80]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v92[14]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v93; // [rsp+460h] [rbp+360h] BYREF
  __int128 v94; // [rsp+470h] [rbp+370h] BYREF

  v16 = a11;
  v18 = a15;
  v76 = a14;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  memset(v91, 0, sizeof(v91));
  v20 = WfpAlePreClassify((PKSPIN_LOCK)SpinLock, 0LL, 0LL);
  if ( v20 )
    goto LABEL_58;
  memset(v92, 0, sizeof(v92));
  v21 = *((_QWORD *)SpinLock + 62);
  v22 = *((_QWORD *)SpinLock + 61);
  LOWORD(v79) = a2;
  HIDWORD(v79) = *a3;
  v80 = v92;
  v82 = *(_QWORD *)(v22 + 16);
  LODWORD(v81) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v92[v23]) = 12;
  *((_QWORD *)&v92[v23] + 1) = &v81;
  v84 = v21 + 136;
  LODWORD(v83) = *(_DWORD *)(v21 + 48);
  v24 = a3[2];
  LODWORD(v92[v24]) = 16;
  *((_QWORD *)&v92[v24] + 1) = &v83;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 200) )
    v25 = *(void **)(v21 + 200);
  v26 = a3[12];
  LODWORD(v92[v26]) = 13;
  *((_QWORD *)&v92[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 96);
  if ( v27 )
  {
    v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v77);
    if ( v20 )
    {
LABEL_58:
      v29 = a6;
      v59 = (_BYTE *)v76;
      goto LABEL_38;
    }
  }
  v28 = *a5;
  v29 = a6;
  v30 = a3[13];
  v31 = a9;
  v32 = a13;
  v33 = a3[9];
  LODWORD(v92[v30]) = 12;
  *((_QWORD *)&v92[v30] + 1) = &v77;
  v74 = __ROR2__(a6, 8);
  v92[a3[3]] = v28;
  v34 = a3[5];
  LODWORD(v92[v34]) = 2;
  WORD4(v92[v34]) = v74;
  v35 = a3[4];
  LODWORD(v92[v35]) = 1;
  BYTE8(v92[v35]) = a7;
  v36 = a3[6];
  LODWORD(v92[v36]) = 4;
  *((_QWORD *)&v92[v36] + 1) = &a8;
  v37 = 2LL * a3[7];
  v38 = a3[8];
  *((_DWORD *)v92 + 2 * v37) = 3;
  *((_DWORD *)v92 + 2 * v37 + 2) = v31;
  LODWORD(v37) = a10;
  LODWORD(v92[v38]) = 3;
  DWORD2(v92[v38]) = v37;
  LODWORD(v92[v33]) = 3;
  v39 = (v31 == 24) | 4;
  if ( !a12 )
    v39 = v31 == 24;
  v40 = v39 | 0x20000;
  if ( !v32 )
    v40 = v39;
  v41 = a3[10];
  DWORD2(v92[v33]) = v40;
  if ( a4 )
  {
    v63 = *(_QWORD *)(a4 + 8);
    v64 = 0;
    LODWORD(v92[v41]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v63 + 40) + 20LL) != 131 )
      v64 = *(_DWORD *)(v63 + 48);
    DWORD2(v92[v41]) = v64;
  }
  else
  {
    LODWORD(v92[v41]) = 0;
  }
  if ( (*((_DWORD *)SpinLock + 8) & 0x2000) != 0 )
  {
    v42 = *((_DWORD *)SpinLock + 129);
    v43 = a3[11];
    LODWORD(v92[v43]) = 3;
    DWORD2(v92[v43]) = v42;
  }
  v44 = *((_DWORD *)SpinLock + 155);
  v45 = a3[14];
  v88 = SpinLock;
  LOBYTE(v89) = 1;
  LODWORD(v92[v45]) = 3;
  DWORD2(v92[v45]) = v44;
  v46 = HIDWORD(v91[0]);
  v47 = *((_DWORD *)SpinLock + 172);
  if ( v47 == 1 )
    v46 = 0x80000;
  HIDWORD(v91[0]) = v46;
  if ( v32 )
  {
    v48 = 524320;
    if ( v47 != 1 )
      v48 = 32;
    HIDWORD(v91[0]) = v48;
  }
  v91[1] = &v88;
  v49 = LODWORD(v91[0]) | 0xA0;
  v50 = *((_QWORD *)SpinLock + 61);
  LODWORD(v91[0]) |= 0xA0u;
  v91[8] = *(_QWORD *)(v50 + 32);
  if ( v16 )
  {
    v49 |= 0x4000u;
    v91[13] = v16;
  }
  LODWORD(v91[0]) = v49 | 0x8000;
  WfpAleInsertEndpoint(SpinLock);
  v51 = *((_QWORD *)SpinLock + 61);
  v52 = *((_QWORD *)SpinLock + 68);
  v91[14] = v52;
  v53 = LODWORD(v91[0]) | 0x18;
  v54 = SpinLock[20] == 23;
  v86 = *(_QWORD *)(v51 + 16);
  v55 = *(unsigned __int16 *)(v51 + 10);
  v56 = *((_QWORD *)SpinLock + 62);
  LODWORD(v85) = v55;
  v91[6] = &v85;
  LODWORD(v91[0]) |= 0x18u;
  v91[7] = *(_QWORD *)(v56 + 40);
  v57 = v52;
  if ( v54 && !v52 )
  {
    WfpAleInsertEndpoint(SpinLock);
    v57 = *((_QWORD *)SpinLock + 68);
    v56 = *((_QWORD *)SpinLock + 62);
    v53 = v91[0];
  }
  if ( v57 )
  {
    v53 |= 0x8000u;
    v91[14] = v57;
  }
  LODWORD(v91[10]) = *((_DWORD *)SpinLock + 155);
  v58 = *((_QWORD *)SpinLock + 40);
  LODWORD(v91[0]) = v53 | 0x800;
  v91[63] = v58;
  LOBYTE(v91[74]) = *(_BYTE *)(v56 + 104);
  *(_OWORD *)&v91[75] = *(_OWORD *)(v56 + 112);
  v91[77] = *(_QWORD *)(v56 + 128);
  memset(v18, 0, 0x28uLL);
  v59 = (_BYTE *)v76;
  v72 = v76;
  *(_DWORD *)v18 = 4097;
  v60 = WfpAleClassify((unsigned int)&v79, (unsigned int)v91, 0, 0, v72, (__int64)v18);
  v20 = v60;
  if ( *v59 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
    v29 = a6;
  }
  if ( !v60 )
  {
    v20 = WfpAleProcessPostClassifySocketOptions((__int64)SpinLock, (__int64)v91);
    if ( !v20 )
    {
      if ( (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 || !v16 )
        goto LABEL_31;
      if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
        *((_QWORD *)SpinLock + 60) = a4;
      SpinLock[21] = v29;
      v20 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v87);
      if ( !v20 )
      {
        v65 = v87;
        v66 = v87;
        v67 = 2LL;
        do
        {
          *v66 = *v16;
          v66[1] = v16[1];
          v66[2] = v16[2];
          v66[3] = v16[3];
          v66[4] = v16[4];
          v66[5] = v16[5];
          v66[6] = v16[6];
          v66 += 8;
          v68 = v16[7];
          v16 += 8;
          *(v66 - 1) = v68;
          --v67;
        }
        while ( v67 );
        *v66 = *v16;
        v66[1] = v16[1];
        v66[2] = v16[2];
        v66[3] = v16[3];
        v66[4] = v16[4];
        v69 = SpinLock[20];
        if ( v69 == 2 || (*((_DWORD *)SpinLock + 8) & 8) != 0 )
        {
          *((_WORD *)v65 + 113) = v69;
          *((_WORD *)v65 + 114) = SpinLock[20];
        }
        else
        {
          *((_WORD *)v65 + 113) = v69;
          *((_WORD *)v65 + 114) = 2;
        }
        v20 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                SpinLock[20],
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v65,
                0LL);
        if ( !v20 )
        {
          *v59 = 1;
LABEL_31:
          if ( SpinLock[20] == 2 )
          {
            v75 = 0;
            if ( a4 )
              v75 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v61,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v75,
                v74);
            }
          }
          else
          {
            v93 = 0uLL;
            if ( a4 )
              v93 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v61,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v93,
                v74);
            }
          }
          if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
            *((_QWORD *)SpinLock + 60) = a4;
          SpinLock[21] = v29;
        }
      }
    }
  }
LABEL_38:
  if ( v78 )
  {
    WfpPoolFree(&v78);
    v78 = 0LL;
    LODWORD(v77) = 0;
  }
  if ( !*v59 )
  {
    if ( *(_DWORD *)v18 == 4097 )
    {
      if ( SpinLock[20] == 2 )
      {
        LODWORD(v76) = 0;
        if ( a4 )
          LODWORD(v76) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v70 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v70,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v76,
            v70);
        }
      }
      else
      {
        v94 = 0uLL;
        if ( a4 )
          v94 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v71 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v71,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v94,
            v71);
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
          v18[2],
          *(_DWORD *)v18);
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
        v18[2],
        *(_DWORD *)v18);
    }
  }
  if ( v20 )
    WfpReportError(v20, (int)"WfpAlepAuthorizeOrClassifyListen");
  return v20;
}
