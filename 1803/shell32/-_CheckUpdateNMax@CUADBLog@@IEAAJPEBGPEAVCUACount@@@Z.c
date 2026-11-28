/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180025930
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18001DA78 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180023F80 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180024F18 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804516FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180451A00 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180451CE8 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18001C0F0 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x180026550 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x180026580 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x180026590 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, char *a2, struct CUACount *a3)
{
  _OWORD *v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // r8
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  _WORD *v19; // rcx
  __int64 v20; // rdx
  int v21; // r13d
  signed __int64 v22; // rbx
  __int16 v23; // ax
  CUASession *v24; // rbx
  _QWORD *v25; // rdi
  int v26; // r12d
  int v27; // r14d
  unsigned int (__fastcall *v28)(CUASession *__hidden); // rax
  int v29; // r15d
  unsigned int TotalUserTime; // eax
  unsigned int (__fastcall *v31)(CUASession *__hidden); // rax
  unsigned int v32; // eax
  int v33; // esi
  unsigned int (__fastcall *v34)(CUASession *__hidden); // rax
  unsigned int TotalSwitches; // eax
  unsigned int (__fastcall *v36)(CUASession *__hidden); // rax
  int v37; // eax
  float v38; // xmm6_4
  float v39; // xmm7_4
  unsigned int (__fastcall *v40)(CUASession *__hidden); // rax
  unsigned int TotalLaunches; // eax
  unsigned int (__fastcall *v42)(CUASession *__hidden); // rax
  int v43; // eax
  float v44; // xmm6_4
  _QWORD *v45; // rdi
  float v46; // xmm2_4
  int v47; // r12d
  unsigned int (__fastcall *v48)(CUASession *__hidden); // rax
  float v49; // xmm0_4
  int v50; // r14d
  float v51; // xmm1_4
  int v52; // r15d
  double v53; // xmm9_8
  unsigned int v54; // eax
  unsigned int (__fastcall *v55)(CUASession *__hidden); // rax
  unsigned int v56; // eax
  int v57; // esi
  unsigned int (__fastcall *v58)(CUASession *__hidden); // rax
  unsigned int v59; // eax
  unsigned int (__fastcall *v60)(CUASession *__hidden); // rax
  int v61; // eax
  float v62; // xmm6_4
  float v63; // xmm7_4
  unsigned int (__fastcall *v64)(CUASession *__hidden); // rax
  unsigned int v65; // eax
  _OWORD *v66; // rcx
  unsigned int (__fastcall *v67)(CUASession *__hidden); // rax
  int v68; // eax
  float v69; // xmm6_4
  __int64 v70; // rsi
  double v71; // xmm8_8
  __int64 v72; // rdx
  _OWORD *v73; // rax
  _OWORD *v74; // rcx
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  int v84; // eax
  _QWORD *v85; // rdi
  int v86; // r12d
  unsigned int (__fastcall *v87)(CUASession *__hidden); // rax
  int v88; // r13d
  __int64 v89; // r15
  unsigned int v90; // eax
  unsigned int (__fastcall *v91)(CUASession *__hidden); // rax
  unsigned int v92; // eax
  int v93; // r14d
  unsigned int (__fastcall *v94)(CUASession *__hidden); // rax
  unsigned int v95; // eax
  unsigned int (__fastcall *v96)(CUASession *__hidden); // rax
  int v97; // eax
  float v98; // xmm6_4
  float v99; // xmm7_4
  unsigned int (__fastcall *v100)(CUASession *__hidden); // rax
  unsigned int v101; // eax
  unsigned int (__fastcall *v102)(CUASession *__hidden); // rax
  int v103; // eax
  float v104; // xmm6_4
  double v105; // xmm6_8
  BOOL v106; // r8d
  BOOL v107; // edx
  __int64 v109; // rdx
  _OWORD *v110; // rax
  __int128 v111; // xmm0
  __int128 v112; // xmm1
  __int128 v113; // xmm0
  __int128 v114; // xmm1
  __int128 v115; // xmm0
  __int128 v116; // xmm1
  __int128 v117; // xmm0
  __int128 v118; // xmm1
  __int128 v119; // xmm0
  int v120; // eax
  int v121; // [rsp+30h] [rbp-D0h]
  _OWORD v123[34]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v124[34]; // [rsp+260h] [rbp+160h] BYREF
  _DWORD v125[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v126[266]; // [rsp+48Ch] [rbp+38Ch] BYREF

  v5 = (_OWORD *)((char *)this + 2312);
  v6 = v125;
  v7 = 4LL;
  do
  {
    v6 += 32;
    v9 = *v5;
    v10 = v5[1];
    v5 += 8;
    *((_OWORD *)v6 - 8) = v9;
    v11 = *(v5 - 6);
    *((_OWORD *)v6 - 7) = v10;
    v12 = *(v5 - 5);
    *((_OWORD *)v6 - 6) = v11;
    v13 = *(v5 - 4);
    *((_OWORD *)v6 - 5) = v12;
    v14 = *(v5 - 3);
    *((_OWORD *)v6 - 4) = v13;
    v15 = *(v5 - 2);
    *((_OWORD *)v6 - 3) = v14;
    v16 = *(v5 - 1);
    *((_OWORD *)v6 - 2) = v15;
    *((_OWORD *)v6 - 1) = v16;
    --v7;
  }
  while ( v7 );
  v17 = *v5;
  v18 = *((_DWORD *)v5 + 4);
  *(_OWORD *)v6 = v17;
  v6[4] = v18;
  memset_0(v123, 0, 0x214uLL);
  v19 = (_WORD *)v123 + 6;
  LODWORD(v123[0]) = *((_DWORD *)a3 + 1);
  v20 = 260LL;
  DWORD1(v123[0]) = *((_DWORD *)a3 + 2);
  v21 = 0;
  DWORD2(v123[0]) = *((_DWORD *)a3 + 3);
  v22 = a2 - ((char *)v123 + 12);
  while ( v20 != -2147483386 )
  {
    v23 = *(_WORD *)((char *)v19 + v22);
    if ( !v23 )
      break;
    *v19++ = v23;
    if ( !--v20 )
    {
      --v19;
      v21 = -2147024774;
      break;
    }
  }
  *v19 = 0;
  if ( v21 < 0 )
    return (unsigned int)v21;
  v24 = (CUADBLog *)((char *)this + 1224);
  v25 = (_QWORD *)*((_QWORD *)this + 153);
  v26 = v123[0];
  v27 = DWORD2(v123[0]);
  v28 = (unsigned int (__fastcall *)(CUASession *__hidden))v25[7];
  v29 = DWORD1(v123[0]);
  v121 = 0;
  if ( v28 == CUASession::GetTotalUserTime )
  {
    TotalUserTime = CUASession::GetTotalUserTime(v24);
  }
  else
  {
    TotalUserTime = v28(v24);
    v25 = *(_QWORD **)v24;
  }
  if ( TotalUserTime )
  {
    v31 = (unsigned int (__fastcall *)(CUASession *__hidden))v25[7];
    if ( v31 == CUASession::GetTotalUserTime )
    {
      v32 = CUASession::GetTotalUserTime(v24);
    }
    else
    {
      v32 = v31(v24);
      v25 = *(_QWORD **)v24;
    }
    v33 = v32;
  }
  else
  {
    v33 = 1;
  }
  v34 = (unsigned int (__fastcall *)(CUASession *__hidden))v25[5];
  if ( v34 == CUASession::GetTotalSwitches )
  {
    TotalSwitches = CUASession::GetTotalSwitches(v24);
  }
  else
  {
    TotalSwitches = v34(v24);
    v25 = *(_QWORD **)v24;
  }
  if ( TotalSwitches )
  {
    v36 = (unsigned int (__fastcall *)(CUASession *__hidden))v25[5];
    if ( v36 == CUASession::GetTotalSwitches )
    {
      v37 = CUASession::GetTotalSwitches(v24);
    }
    else
    {
      v37 = v36(v24);
      v25 = *(_QWORD **)v24;
    }
    v38 = (float)v33;
    v39 = (float)v33 / (float)v37;
  }
  else
  {
    v39 = 0.0;
    v38 = (float)v33;
  }
  v40 = (unsigned int (__fastcall *)(CUASession *__hidden))v25[3];
  if ( v40 == CUASession::GetTotalLaunches )
  {
    TotalLaunches = CUASession::GetTotalLaunches(v24);
  }
  else
  {
    TotalLaunches = v40(v24);
    v25 = *(_QWORD **)v24;
  }
  if ( TotalLaunches )
  {
    v42 = (unsigned int (__fastcall *)(CUASession *__hidden))v25[3];
    if ( v42 == CUASession::GetTotalLaunches )
      v43 = CUASession::GetTotalLaunches(v24);
    else
      v43 = v42(v24);
    v44 = v38 / (float)v43;
  }
  else
  {
    v44 = 0.0;
  }
  v45 = *(_QWORD **)v24;
  v46 = (float)v26;
  v47 = v125[0];
  v48 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
  v49 = (float)v27;
  v50 = v125[2];
  v51 = (float)v29;
  v52 = v125[1];
  v53 = (float)((float)((float)(v46 * v44) + v49) + (float)(v51 * v39));
  if ( v48 == CUASession::GetTotalUserTime )
  {
    v54 = CUASession::GetTotalUserTime(v24);
  }
  else
  {
    v54 = v48(v24);
    v45 = *(_QWORD **)v24;
  }
  if ( v54 )
  {
    v55 = (unsigned int (__fastcall *)(CUASession *__hidden))v45[7];
    if ( v55 == CUASession::GetTotalUserTime )
    {
      v56 = CUASession::GetTotalUserTime(v24);
    }
    else
    {
      v56 = v55(v24);
      v45 = *(_QWORD **)v24;
    }
    v57 = v56;
  }
  else
  {
    v57 = 1;
  }
  v58 = (unsigned int (__fastcall *)(CUASession *__hidden))v45[5];
  if ( v58 == CUASession::GetTotalSwitches )
  {
    v59 = CUASession::GetTotalSwitches(v24);
  }
  else
  {
    v59 = v58(v24);
    v45 = *(_QWORD **)v24;
  }
  if ( v59 )
  {
    v60 = (unsigned int (__fastcall *)(CUASession *__hidden))v45[5];
    if ( v60 == CUASession::GetTotalSwitches )
    {
      v61 = CUASession::GetTotalSwitches(v24);
    }
    else
    {
      v61 = v60(v24);
      v45 = *(_QWORD **)v24;
    }
    v62 = (float)v57;
    v63 = (float)v57 / (float)v61;
  }
  else
  {
    v63 = 0.0;
    v62 = (float)v57;
  }
  v64 = (unsigned int (__fastcall *)(CUASession *__hidden))v45[3];
  if ( v64 == CUASession::GetTotalLaunches )
    v65 = CUASession::GetTotalLaunches(v24);
  else
    v65 = v64(v24);
  if ( v65 )
  {
    v67 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
    if ( v67 == CUASession::GetTotalLaunches )
      v68 = CUASession::GetTotalLaunches(v24);
    else
      v68 = v67(v24);
    v69 = v62 / (float)v68;
  }
  else
  {
    v69 = 0.0;
  }
  v70 = 0LL;
  v71 = (float)((float)((float)((float)v47 * v69) + (float)v50) + (float)((float)v52 * v63));
  while ( (unsigned int)v70 < 2 )
  {
    v72 = 4LL;
    v73 = (_OWORD *)((char *)this + 532 * *((int *)&unk_180563570 + v70) + 1248);
    v74 = v124;
    do
    {
      v74 += 8;
      v75 = *v73;
      v76 = v73[1];
      v73 += 8;
      *(v74 - 8) = v75;
      v77 = *(v73 - 6);
      *(v74 - 7) = v76;
      v78 = *(v73 - 5);
      *(v74 - 6) = v77;
      v79 = *(v73 - 4);
      *(v74 - 5) = v78;
      v80 = *(v73 - 3);
      *(v74 - 4) = v79;
      v81 = *(v73 - 2);
      *(v74 - 3) = v80;
      v82 = *(v73 - 1);
      *(v74 - 2) = v81;
      *(v74 - 1) = v82;
      --v72;
    }
    while ( v72 );
    v83 = *v73;
    v84 = *((_DWORD *)v73 + 4);
    v85 = *(_QWORD **)v24;
    *v74 = v83;
    *((_DWORD *)v74 + 4) = v84;
    v86 = v124[0];
    v87 = (unsigned int (__fastcall *)(CUASession *__hidden))v85[7];
    v88 = DWORD2(v124[0]);
    v89 = HIDWORD(*(_QWORD *)&v124[0]);
    if ( v87 == CUASession::GetTotalUserTime )
    {
      v90 = CUASession::GetTotalUserTime(v24);
    }
    else
    {
      v90 = v87(v24);
      v85 = *(_QWORD **)v24;
    }
    if ( v90 )
    {
      v91 = (unsigned int (__fastcall *)(CUASession *__hidden))v85[7];
      if ( v91 == CUASession::GetTotalUserTime )
      {
        v92 = CUASession::GetTotalUserTime(v24);
      }
      else
      {
        v92 = v91(v24);
        v85 = *(_QWORD **)v24;
      }
      v93 = v92;
    }
    else
    {
      v93 = 1;
    }
    v94 = (unsigned int (__fastcall *)(CUASession *__hidden))v85[5];
    if ( v94 == CUASession::GetTotalSwitches )
    {
      v95 = CUASession::GetTotalSwitches(v24);
    }
    else
    {
      v95 = v94(v24);
      v85 = *(_QWORD **)v24;
    }
    if ( v95 )
    {
      v96 = (unsigned int (__fastcall *)(CUASession *__hidden))v85[5];
      if ( v96 == CUASession::GetTotalSwitches )
      {
        v97 = CUASession::GetTotalSwitches(v24);
      }
      else
      {
        v97 = v96(v24);
        v85 = *(_QWORD **)v24;
      }
      v98 = (float)v93;
      v99 = (float)v93 / (float)v97;
    }
    else
    {
      v99 = 0.0;
      v98 = (float)v93;
    }
    v100 = (unsigned int (__fastcall *)(CUASession *__hidden))v85[3];
    if ( v100 == CUASession::GetTotalLaunches )
      v101 = CUASession::GetTotalLaunches(v24);
    else
      v101 = v100(v24);
    if ( v101 )
    {
      v102 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
      if ( v102 == CUASession::GetTotalLaunches )
        v103 = CUASession::GetTotalLaunches(v24);
      else
        v103 = v102(v24);
      v104 = v98 / (float)v103;
    }
    else
    {
      v104 = 0.0;
    }
    v105 = (float)((float)((float)((float)v86 * v104) + (float)v88) + (float)((float)(int)v89 * v99));
    if ( *((_DWORD *)&unk_180563570 + v70) )
    {
      v66 = (_OWORD *)DWORD1(v124[0]);
      v106 = DWORD1(v123[0]) > DWORD1(v124[0]);
      v107 = DWORD1(v123[0]) == DWORD1(v124[0]);
    }
    else
    {
      v106 = LODWORD(v123[0]) > LODWORD(v124[0]);
      v107 = LODWORD(v123[0]) == LODWORD(v124[0]);
    }
    if ( v106 || v107 && v53 > v105 || CompareStringOrdinal((LPCWCH)v123 + 6, -1, (LPCWCH)v124 + 6, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v66, &Shell32_UA_ReplaceNMaxCandidate_Info);
      CUASession::SetNMaxCandidate((__int64)v24, *((_DWORD *)&unk_180563570 + v70), v123);
      v66 = v124;
      v109 = 4LL;
      v110 = v123;
      do
      {
        v66 += 8;
        v111 = *v110;
        v112 = v110[1];
        v110 += 8;
        *(v66 - 8) = v111;
        v113 = *(v110 - 6);
        *(v66 - 7) = v112;
        v114 = *(v110 - 5);
        *(v66 - 6) = v113;
        v115 = *(v110 - 4);
        *(v66 - 5) = v114;
        v116 = *(v110 - 3);
        *(v66 - 4) = v115;
        v117 = *(v110 - 2);
        *(v66 - 3) = v116;
        v118 = *(v110 - 1);
        *(v66 - 2) = v117;
        *(v66 - 1) = v118;
        --v109;
      }
      while ( v109 );
      v119 = *v110;
      v120 = *((_DWORD *)v110 + 4);
      v105 = v53;
      *v66 = v119;
      *((_DWORD *)v66 + 4) = v120;
    }
    if ( v105 > v71 )
    {
      v71 = v105;
      v121 = 1;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v66, &Shell32_UA_ReplaceNMaxCandidate_Info);
      v21 = CUASession::SetNMaxCandidate((__int64)v24, 2, v124);
    }
    else
    {
      v21 = 0;
    }
    v70 = (unsigned int)(v70 + 1);
    if ( v21 < 0 )
      return (unsigned int)v21;
  }
  if ( (v121 || CompareStringOrdinal((LPCWCH)v123 + 6, -1, v126, -1, 1) != 2) && v53 <= v71 )
    return (unsigned int)v21;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v66, &Shell32_UA_ReplaceNMaxCandidate_Info);
  return CUASession::SetNMaxCandidate((__int64)v24, 2, v123);
}
