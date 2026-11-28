/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180065200
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18001DA80 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800649C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800BE024 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C49BC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C4CF0 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C5054 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x1800625F0 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x1800658F0 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, char *a2, struct CUACount *a3)
{
  char *v3; // rdi
  __int64 result; // rax
  _WORD *v7; // rcx
  __int64 v8; // rdx
  int v9; // r15d
  signed __int64 v10; // rbx
  __int16 v11; // ax
  int v12; // ebx
  int v13; // esi
  int v14; // r13d
  int v15; // r14d
  int v16; // eax
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm6_4
  float v20; // xmm2_4
  int v21; // r14d
  float v22; // xmm0_4
  int v23; // ebx
  float v24; // xmm1_4
  int v25; // esi
  double v26; // xmm9_8
  int v27; // eax
  float v28; // xmm6_4
  float v29; // xmm7_4
  unsigned __int64 v30; // rcx
  float v31; // xmm6_4
  float v32; // xmm0_4
  unsigned int v33; // ebx
  double v34; // xmm8_8
  __int64 v35; // rdx
  _OWORD *v36; // rax
  _OWORD *v37; // rcx
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  int v47; // eax
  int v48; // r14d
  int v49; // r15d
  __int64 v50; // rsi
  int v51; // eax
  float v52; // xmm6_4
  float v53; // xmm7_4
  float v54; // xmm6_4
  double v55; // xmm6_8
  BOOL v56; // edx
  int v57; // eax
  __int64 v58; // rdx
  _OWORD *v59; // rax
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  int v69; // eax
  _OWORD v71[34]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v72[34]; // [rsp+260h] [rbp+160h] BYREF
  _DWORD v73[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v74[266]; // [rsp+48Ch] [rbp+38Ch] BYREF

  v3 = (char *)this + 1224;
  result = CUASession::GetNMaxCandidate((char *)this + 1224, 2LL, v73);
  if ( (int)result < 0 )
    return result;
  memset_0(v71, 0, 0x214uLL);
  v7 = (_WORD *)v71 + 6;
  LODWORD(v71[0]) = *((_DWORD *)a3 + 1);
  v8 = 260LL;
  DWORD1(v71[0]) = *((_DWORD *)a3 + 2);
  v9 = 0;
  DWORD2(v71[0]) = *((_DWORD *)a3 + 3);
  v10 = a2 - ((char *)v71 + 12);
  while ( v8 != -2147483386 )
  {
    v11 = *(_WORD *)((char *)v7 + v10);
    if ( !v11 )
      break;
    *v7++ = v11;
    if ( !--v8 )
    {
      --v7;
      v9 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v9 < 0 )
    return (unsigned int)v9;
  v12 = DWORD2(v71[0]);
  v13 = DWORD1(v71[0]);
  v14 = 0;
  v15 = v71[0];
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 56LL))(v3) )
    v16 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v3 + 56LL))(v3);
  else
    v16 = 1;
  v17 = (float)v16;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3) )
    v18 = v17 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3);
  else
    v18 = 0.0;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3) )
    v19 = v17 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3);
  else
    v19 = 0.0;
  v20 = (float)v15;
  v21 = v73[0];
  v22 = (float)v12;
  v23 = v73[2];
  v24 = (float)v13;
  v25 = v73[1];
  v26 = (float)((float)((float)(v20 * v19) + v22) + (float)(v24 * v18));
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 56LL))(v3) )
    v27 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v3 + 56LL))(v3);
  else
    v27 = 1;
  v28 = (float)v27;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3) )
    v29 = v28 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3);
  else
    v29 = 0.0;
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3) )
    v31 = v28 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3);
  else
    v31 = 0.0;
  v32 = (float)v23;
  v33 = 0;
  v34 = (float)((float)((float)((float)v21 * v31) + v32) + (float)((float)v25 * v29));
  while ( v33 < 2 )
  {
    v35 = 4LL;
    v36 = (_OWORD *)((char *)this + 532 * dword_1805DBF30[v33] + 1248);
    v37 = v72;
    do
    {
      v37 += 8;
      v38 = *v36;
      v39 = v36[1];
      v36 += 8;
      *(v37 - 8) = v38;
      v40 = *(v36 - 6);
      *(v37 - 7) = v39;
      v41 = *(v36 - 5);
      *(v37 - 6) = v40;
      v42 = *(v36 - 4);
      *(v37 - 5) = v41;
      v43 = *(v36 - 3);
      *(v37 - 4) = v42;
      v44 = *(v36 - 2);
      *(v37 - 3) = v43;
      v45 = *(v36 - 1);
      *(v37 - 2) = v44;
      *(v37 - 1) = v45;
      --v35;
    }
    while ( v35 );
    v46 = *v36;
    v47 = *((_DWORD *)v36 + 4);
    *v37 = v46;
    *((_DWORD *)v37 + 4) = v47;
    v48 = v72[0];
    v49 = DWORD2(v72[0]);
    v50 = HIDWORD(*(_QWORD *)&v72[0]);
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 56LL))(v3) )
      v51 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v3 + 56LL))(v3);
    else
      v51 = 1;
    v52 = (float)v51;
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3) )
      v53 = v52 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v3 + 40LL))(v3);
    else
      v53 = 0.0;
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3) )
      v54 = v52 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3);
    else
      v54 = 0.0;
    v55 = (float)((float)((float)((float)v48 * v54) + (float)v49) + (float)((float)(int)v50 * v53));
    if ( dword_1805DBF30[v33] )
    {
      v56 = DWORD1(v71[0]) > DWORD1(v72[0]);
      if ( DWORD1(v71[0]) == DWORD1(v72[0]) )
      {
LABEL_41:
        v57 = 1;
        goto LABEL_33;
      }
    }
    else
    {
      v56 = LODWORD(v71[0]) > LODWORD(v72[0]);
      if ( LODWORD(v71[0]) == LODWORD(v72[0]) )
        goto LABEL_41;
    }
    v57 = 0;
LABEL_33:
    v30 = v26 > v55;
    if ( v56 || v57 && v26 > v55 || CompareStringOrdinal((LPCWCH)v71 + 6, -1, (LPCWCH)v72 + 6, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v30, &Shell32_UA_ReplaceNMaxCandidate_Info);
      CUASession::SetNMaxCandidate((__int64)v3, dword_1805DBF30[v33], v71);
      v30 = (unsigned __int64)v72;
      v58 = 4LL;
      v59 = v71;
      do
      {
        v30 += 128LL;
        v60 = *v59;
        v61 = v59[1];
        v59 += 8;
        *(_OWORD *)(v30 - 128) = v60;
        v62 = *(v59 - 6);
        *(_OWORD *)(v30 - 112) = v61;
        v63 = *(v59 - 5);
        *(_OWORD *)(v30 - 96) = v62;
        v64 = *(v59 - 4);
        *(_OWORD *)(v30 - 80) = v63;
        v65 = *(v59 - 3);
        *(_OWORD *)(v30 - 64) = v64;
        v66 = *(v59 - 2);
        *(_OWORD *)(v30 - 48) = v65;
        v67 = *(v59 - 1);
        *(_OWORD *)(v30 - 32) = v66;
        *(_OWORD *)(v30 - 16) = v67;
        --v58;
      }
      while ( v58 );
      v68 = *v59;
      v69 = *((_DWORD *)v59 + 4);
      v55 = v26;
      *(_OWORD *)v30 = v68;
      *(_DWORD *)(v30 + 16) = v69;
    }
    if ( v55 > v34 )
    {
      v14 = 1;
      v34 = v55;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v30, &Shell32_UA_ReplaceNMaxCandidate_Info);
      v9 = CUASession::SetNMaxCandidate((__int64)v3, 2, v72);
    }
    else
    {
      v9 = 0;
    }
    ++v33;
    if ( v9 < 0 )
      return (unsigned int)v9;
  }
  if ( (v14 || CompareStringOrdinal((LPCWCH)v71 + 6, -1, v74, -1, 1) != 2) && v26 <= v34 )
    return (unsigned int)v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v30, &Shell32_UA_ReplaceNMaxCandidate_Info);
  return CUASession::SetNMaxCandidate((__int64)v3, 2, v71);
}
