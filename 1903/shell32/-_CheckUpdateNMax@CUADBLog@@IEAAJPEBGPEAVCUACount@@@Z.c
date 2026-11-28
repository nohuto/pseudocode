/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800465D0
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800215F0 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180045D90 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800A0DB8 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C6AAC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C6DE0 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C7150 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x180014A40 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  int v21; // r15d
  signed __int64 v22; // rbx
  __int16 v23; // ax
  char *v24; // rbx
  int v25; // r13d
  int v26; // eax
  float v27; // xmm6_4
  float v28; // xmm7_4
  float v29; // xmm6_4
  int v30; // r14d
  int v31; // edi
  int v32; // esi
  double v33; // xmm9_8
  int v34; // eax
  float v35; // xmm6_4
  float v36; // xmm7_4
  _OWORD *v37; // rcx
  float v38; // xmm6_4
  float v39; // xmm0_4
  unsigned int v40; // edi
  double v41; // xmm8_8
  __int64 v42; // rdx
  _OWORD *v43; // rax
  _OWORD *v44; // rcx
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  int v54; // eax
  int v55; // r14d
  int v56; // r15d
  __int64 v57; // rsi
  int v58; // eax
  float v59; // xmm6_4
  float v60; // xmm7_4
  float v61; // xmm6_4
  double v62; // xmm6_8
  BOOL v63; // r8d
  BOOL v64; // edx
  __int64 v66; // rdx
  _OWORD *v67; // rax
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  int v77; // eax
  _OWORD v79[34]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v80[34]; // [rsp+260h] [rbp+160h] BYREF
  _DWORD v81[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v82[266]; // [rsp+48Ch] [rbp+38Ch] BYREF

  v5 = (_OWORD *)((char *)this + 2312);
  v6 = v81;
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
  memset_0((char *)v79 + 12, 0, 0x208uLL);
  v19 = (_WORD *)v79 + 6;
  LODWORD(v79[0]) = *((_DWORD *)a3 + 1);
  v20 = 260LL;
  DWORD1(v79[0]) = *((_DWORD *)a3 + 2);
  v21 = 0;
  DWORD2(v79[0]) = *((_DWORD *)a3 + 3);
  v22 = a2 - ((char *)v79 + 12);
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
  v24 = (char *)this + 1224;
  v25 = 0;
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 153) + 56LL))((char *)this + 1224) )
    v26 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v24 + 56LL))(v24);
  else
    v26 = 1;
  v27 = (float)v26;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 40LL))(v24) )
    v28 = v27 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v24 + 40LL))(v24);
  else
    v28 = 0.0;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 24LL))(v24) )
    v29 = v27 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v24 + 24LL))(v24);
  else
    v29 = 0.0;
  v30 = v81[0];
  v31 = v81[2];
  v32 = v81[1];
  v33 = (float)((float)((float)((float)SLODWORD(v79[0]) * v29) + (float)SDWORD2(v79[0]))
              + (float)((float)SDWORD1(v79[0]) * v28));
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 56LL))(v24) )
    v34 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v24 + 56LL))(v24);
  else
    v34 = 1;
  v35 = (float)v34;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 40LL))(v24) )
    v36 = v35 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v24 + 40LL))(v24);
  else
    v36 = 0.0;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 24LL))(v24) )
    v38 = v35 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v24 + 24LL))(v24);
  else
    v38 = 0.0;
  v39 = (float)v31;
  v40 = 0;
  v41 = (float)((float)((float)((float)v30 * v38) + v39) + (float)((float)v32 * v36));
  while ( v40 < 2 )
  {
    v42 = 4LL;
    v43 = (_OWORD *)((char *)this + 532 * *((int *)&unk_1805DDF00 + v40) + 1248);
    v44 = v80;
    do
    {
      v44 += 8;
      v45 = *v43;
      v46 = v43[1];
      v43 += 8;
      *(v44 - 8) = v45;
      v47 = *(v43 - 6);
      *(v44 - 7) = v46;
      v48 = *(v43 - 5);
      *(v44 - 6) = v47;
      v49 = *(v43 - 4);
      *(v44 - 5) = v48;
      v50 = *(v43 - 3);
      *(v44 - 4) = v49;
      v51 = *(v43 - 2);
      *(v44 - 3) = v50;
      v52 = *(v43 - 1);
      *(v44 - 2) = v51;
      *(v44 - 1) = v52;
      --v42;
    }
    while ( v42 );
    v53 = *v43;
    v54 = *((_DWORD *)v43 + 4);
    *v44 = v53;
    *((_DWORD *)v44 + 4) = v54;
    v55 = v80[0];
    v56 = DWORD2(v80[0]);
    v57 = HIDWORD(*(_QWORD *)&v80[0]);
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 56LL))(v24) )
      v58 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v24 + 56LL))(v24);
    else
      v58 = 1;
    v59 = (float)v58;
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 40LL))(v24) )
      v60 = v59 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v24 + 40LL))(v24);
    else
      v60 = 0.0;
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v24 + 24LL))(v24) )
      v61 = v59 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v24 + 24LL))(v24);
    else
      v61 = 0.0;
    v62 = (float)((float)((float)((float)v55 * v61) + (float)v56) + (float)((float)(int)v57 * v60));
    if ( *((_DWORD *)&unk_1805DDF00 + v40) )
    {
      v37 = (_OWORD *)DWORD1(v79[0]);
      v63 = DWORD1(v79[0]) > DWORD1(v80[0]);
      v64 = DWORD1(v79[0]) == DWORD1(v80[0]);
    }
    else
    {
      v37 = *(_OWORD **)&v80[0];
      v63 = LODWORD(v79[0]) > LODWORD(v80[0]);
      v64 = LODWORD(v79[0]) == LODWORD(v80[0]);
    }
    if ( v63 || v64 && v33 > v62 || CompareStringOrdinal((LPCWCH)v79 + 6, -1, (LPCWCH)v80 + 6, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v37, &Shell32_UA_ReplaceNMaxCandidate_Info);
      CUASession::SetNMaxCandidate((__int64)v24, *((_DWORD *)&unk_1805DDF00 + v40), v79);
      v37 = v80;
      v66 = 4LL;
      v67 = v79;
      do
      {
        v37 += 8;
        v68 = *v67;
        v69 = v67[1];
        v67 += 8;
        *(v37 - 8) = v68;
        v70 = *(v67 - 6);
        *(v37 - 7) = v69;
        v71 = *(v67 - 5);
        *(v37 - 6) = v70;
        v72 = *(v67 - 4);
        *(v37 - 5) = v71;
        v73 = *(v67 - 3);
        *(v37 - 4) = v72;
        v74 = *(v67 - 2);
        *(v37 - 3) = v73;
        v75 = *(v67 - 1);
        *(v37 - 2) = v74;
        *(v37 - 1) = v75;
        --v66;
      }
      while ( v66 );
      v76 = *v67;
      v77 = *((_DWORD *)v67 + 4);
      v62 = v33;
      *v37 = v76;
      *((_DWORD *)v37 + 4) = v77;
    }
    if ( v62 > v41 )
    {
      v25 = 1;
      v41 = v62;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v37, &Shell32_UA_ReplaceNMaxCandidate_Info);
      v21 = CUASession::SetNMaxCandidate((__int64)v24, 2, v80);
    }
    else
    {
      v21 = 0;
    }
    ++v40;
    if ( v21 < 0 )
      return (unsigned int)v21;
  }
  if ( (v25 || CompareStringOrdinal((LPCWCH)v79 + 6, -1, v82, -1, 1) != 2) && v33 <= v41 )
    return (unsigned int)v21;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v37, &Shell32_UA_ReplaceNMaxCandidate_Info);
  return CUASession::SetNMaxCandidate((__int64)v24, 2, v79);
}
