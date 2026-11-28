/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C0044CF0
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C0042DFC (WfpAleAuthorizeListen.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C00870E0 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAleInsertEndpoint @ 0x1C00457E4 (WfpAleInsertEndpoint.c)
 *     WfpAleClassify @ 0x1C0045A68 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C0045B58 (WfpAlePreClassify.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0051100 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132144 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0133D70 (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C01365B0 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C0136650 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C013FEC8 (WfpAleAuditEvent.c)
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
  KSPIN_LOCK v53; // rdx
  int v54; // ecx
  bool v55; // zf
  KSPIN_LOCK v56; // rax
  _BYTE *v57; // r12
  __int64 v58; // rax
  int v59; // r8d
  __int64 v61; // r8
  int v62; // edx
  _OWORD *v63; // r9
  _OWORD *v64; // rax
  __int64 v65; // rcx
  __int128 v66; // xmm1
  unsigned __int16 v67; // cx
  int v68; // r8d
  int v69; // r8d
  __int64 v70; // [rsp+20h] [rbp-E0h]
  __int16 v72; // [rsp+82h] [rbp-7Eh]
  int v73; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v74; // [rsp+88h] [rbp-78h] BYREF
  __int128 v75; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v76; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v77; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v78; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v79; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v80; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v81; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v82; // [rsp+F8h] [rbp-8h]
  _QWORD v83[80]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v84[14]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v85; // [rsp+460h] [rbp+360h] BYREF
  __int128 v86; // [rsp+470h] [rbp+370h] BYREF

  v15 = a11;
  v16 = a15;
  v76 = 0LL;
  v74 = a14;
  v82 = 0LL;
  v81 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v75 = 0LL;
  v77 = 0LL;
  memset(v83, 0, sizeof(v83));
  v20 = WfpAlePreClassify((PKSPIN_LOCK)SpinLock, 0LL, 0LL);
  if ( v20 )
    goto LABEL_58;
  memset(v84, 0, sizeof(v84));
  v21 = *((_QWORD *)SpinLock + 62);
  v22 = *((_QWORD *)SpinLock + 61);
  LOWORD(v77) = a2;
  DWORD1(v77) = *a3;
  *((_QWORD *)&v77 + 1) = v84;
  *((_QWORD *)&v78 + 1) = *(_QWORD *)(v22 + 16);
  LODWORD(v78) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v84[v23]) = 12;
  *((_QWORD *)&v84[v23] + 1) = &v78;
  *((_QWORD *)&v79 + 1) = v21 + 136;
  LODWORD(v79) = *(_DWORD *)(v21 + 48);
  v24 = a3[2];
  LODWORD(v84[v24]) = 16;
  *((_QWORD *)&v84[v24] + 1) = &v79;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 200) )
    v25 = *(void **)(v21 + 200);
  v26 = a3[12];
  LODWORD(v84[v26]) = 13;
  *((_QWORD *)&v84[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 96);
  if ( v27 )
  {
    v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v75);
    if ( v20 )
    {
LABEL_58:
      v29 = a6;
      v57 = (_BYTE *)v74;
      goto LABEL_38;
    }
  }
  v28 = *a5;
  v29 = a6;
  v30 = a3[13];
  v31 = a9;
  v32 = a13;
  v33 = a3[9];
  LODWORD(v84[v30]) = 12;
  *((_QWORD *)&v84[v30] + 1) = &v75;
  v72 = __ROR2__(a6, 8);
  v84[a3[3]] = v28;
  v34 = a3[5];
  LODWORD(v84[v34]) = 2;
  WORD4(v84[v34]) = v72;
  v35 = a3[4];
  LODWORD(v84[v35]) = 1;
  BYTE8(v84[v35]) = a7;
  v36 = a3[6];
  LODWORD(v84[v36]) = 4;
  *((_QWORD *)&v84[v36] + 1) = &a8;
  v37 = 2LL * a3[7];
  v38 = a3[8];
  *((_DWORD *)v84 + 2 * v37) = 3;
  *((_DWORD *)v84 + 2 * v37 + 2) = v31;
  LODWORD(v37) = a10;
  LODWORD(v84[v38]) = 3;
  DWORD2(v84[v38]) = v37;
  LODWORD(v84[v33]) = 3;
  v39 = (v31 == 24) | 4;
  if ( !a12 )
    v39 = v31 == 24;
  v40 = v39 | 0x20000;
  if ( !v32 )
    v40 = v39;
  v41 = a3[10];
  DWORD2(v84[v33]) = v40;
  if ( a4 )
  {
    v61 = *(_QWORD *)(a4 + 8);
    v62 = 0;
    LODWORD(v84[v41]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v61 + 48) + 20LL) != 131 )
      v62 = *(_DWORD *)(v61 + 56);
    DWORD2(v84[v41]) = v62;
  }
  else
  {
    LODWORD(v84[v41]) = 0;
  }
  if ( (*((_DWORD *)SpinLock + 8) & 0x2000) != 0 )
  {
    v42 = *((_DWORD *)SpinLock + 129);
    v43 = a3[11];
    LODWORD(v84[v43]) = 3;
    DWORD2(v84[v43]) = v42;
  }
  v44 = *((_DWORD *)SpinLock + 155);
  v45 = a3[14];
  *(_QWORD *)&v81 = SpinLock;
  BYTE8(v81) = 1;
  LODWORD(v84[v45]) = 3;
  DWORD2(v84[v45]) = v44;
  v46 = HIDWORD(v83[0]);
  v47 = *((_DWORD *)SpinLock + 172);
  if ( v47 == 1 )
    v46 = 0x80000;
  HIDWORD(v83[0]) = v46;
  if ( v32 )
  {
    v48 = 524320;
    if ( v47 != 1 )
      v48 = 32;
    HIDWORD(v83[0]) = v48;
  }
  v83[1] = &v81;
  v49 = LODWORD(v83[0]) | 0xA0;
  v50 = *((_QWORD *)SpinLock + 61);
  LODWORD(v83[0]) |= 0xA0u;
  v83[8] = *(_QWORD *)(v50 + 32);
  if ( v15 )
  {
    v49 |= 0x4000u;
    v83[13] = v15;
  }
  LODWORD(v83[0]) = v49 | 0x8000;
  WfpAleInsertEndpoint(SpinLock);
  v51 = *((_QWORD *)SpinLock + 61);
  v52 = *((_QWORD *)SpinLock + 68);
  v53 = *((_QWORD *)SpinLock + 62);
  v83[14] = v52;
  *((_QWORD *)&v80 + 1) = *(_QWORD *)(v51 + 16);
  LODWORD(v80) = *(unsigned __int16 *)(v51 + 10);
  v54 = LODWORD(v83[0]) | 0x18;
  v55 = SpinLock[20] == 23;
  v83[6] = &v80;
  LODWORD(v83[0]) |= 0x18u;
  v83[7] = *(_QWORD *)(v53 + 40);
  v56 = v52;
  if ( v55 && !v52 )
  {
    WfpAleInsertEndpoint(SpinLock);
    v56 = *((_QWORD *)SpinLock + 68);
    v53 = *((_QWORD *)SpinLock + 62);
    v54 = v83[0];
  }
  if ( v56 )
  {
    v54 |= 0x8000u;
    v83[14] = v56;
  }
  v57 = (_BYTE *)v74;
  LODWORD(v83[10]) = *((_DWORD *)SpinLock + 155);
  v83[63] = *((_QWORD *)SpinLock + 40);
  LODWORD(v83[0]) = v54 | 0x800;
  LOBYTE(v83[74]) = *(_BYTE *)(v53 + 104);
  v70 = v74;
  *(_OWORD *)&v83[75] = *(_OWORD *)(v53 + 112);
  v83[77] = *(_QWORD *)(v53 + 128);
  *(_OWORD *)v16 = 0LL;
  *((_OWORD *)v16 + 1) = 0LL;
  *((_QWORD *)v16 + 4) = 0LL;
  *v16 = 4097;
  v58 = WfpAleClassify((unsigned int)&v77, (unsigned int)v83, 0, 0, v70, (__int64)v16);
  v20 = v58;
  if ( *v57 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
    v29 = a6;
  }
  if ( !v58 )
  {
    v20 = WfpAleProcessPostClassifySocketOptions(SpinLock, v83);
    if ( !v20 )
    {
      if ( (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 || !v15 )
        goto LABEL_31;
      if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
        *((_QWORD *)SpinLock + 60) = a4;
      SpinLock[21] = v29;
      v20 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v76);
      if ( !v20 )
      {
        v63 = v76;
        v64 = v76;
        v65 = 2LL;
        do
        {
          *v64 = *v15;
          v64[1] = v15[1];
          v64[2] = v15[2];
          v64[3] = v15[3];
          v64[4] = v15[4];
          v64[5] = v15[5];
          v64[6] = v15[6];
          v64 += 8;
          v66 = v15[7];
          v15 += 8;
          *(v64 - 1) = v66;
          --v65;
        }
        while ( v65 );
        *v64 = *v15;
        v64[1] = v15[1];
        v64[2] = v15[2];
        v64[3] = v15[3];
        v64[4] = v15[4];
        v67 = SpinLock[20];
        if ( v67 == 2 || (*((_DWORD *)SpinLock + 8) & 8) != 0 )
        {
          *((_WORD *)v63 + 113) = v67;
          *((_WORD *)v63 + 114) = SpinLock[20];
        }
        else
        {
          *((_WORD *)v63 + 113) = v67;
          *((_WORD *)v63 + 114) = 2;
        }
        v20 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                SpinLock[20],
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v63,
                0LL);
        if ( !v20 )
        {
          *v57 = 1;
LABEL_31:
          if ( SpinLock[20] == 2 )
          {
            v73 = 0;
            if ( a4 )
              v73 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v59,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v73,
                v72);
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
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v59,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v85,
                v72);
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
  if ( *((_QWORD *)&v75 + 1) )
  {
    WfpPoolFree((void **)&v75 + 1);
    *((_QWORD *)&v75 + 1) = 0LL;
    LODWORD(v75) = 0;
  }
  if ( !*v57 )
  {
    if ( *v16 == 4097 )
    {
      if ( SpinLock[20] == 2 )
      {
        LODWORD(v74) = 0;
        if ( a4 )
          LODWORD(v74) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v68 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v68,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v74,
            v68);
        }
      }
      else
      {
        v86 = 0LL;
        if ( a4 )
          v86 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v69 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v69,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v86,
            v69);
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
