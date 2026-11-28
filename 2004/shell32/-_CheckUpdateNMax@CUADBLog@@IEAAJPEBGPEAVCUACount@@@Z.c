/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180059980
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800590E0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800AE860 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804EC90C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804ED2D4 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804ED60C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804ED978 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x1800B23F0 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  int v21; // r15d
  signed __int64 v22; // rbx
  WCHAR v23; // ax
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
  unsigned __int64 v37; // rcx
  float v38; // xmm6_4
  float v39; // xmm0_4
  unsigned int v40; // edi
  double v41; // xmm8_8
  __int64 v42; // rdx
  _OWORD *v43; // rax
  unsigned __int64 *v44; // rcx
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
  unsigned __int64 v57; // rsi
  int v58; // eax
  float v59; // xmm6_4
  float v60; // xmm7_4
  float v61; // xmm6_4
  double v62; // xmm6_8
  BOOL v63; // edx
  int v64; // eax
  __int64 v66; // rdx
  int *v67; // rax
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
  int v79; // [rsp+40h] [rbp-C0h] BYREF
  int v80; // [rsp+44h] [rbp-BCh]
  int v81; // [rsp+48h] [rbp-B8h]
  WCHAR String1[266]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v83; // [rsp+260h] [rbp+160h] BYREF
  int v84; // [rsp+268h] [rbp+168h]
  WCHAR String2[266]; // [rsp+26Ch] [rbp+16Ch] BYREF
  _DWORD v86[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v87[266]; // [rsp+48Ch] [rbp+38Ch] BYREF

  v5 = (_OWORD *)((char *)this + 2312);
  v6 = v86;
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
  memset_0(String1, 0, 0x208uLL);
  v19 = String1;
  v79 = *((_DWORD *)a3 + 1);
  v20 = 260LL;
  v80 = *((_DWORD *)a3 + 2);
  v21 = 0;
  v81 = *((_DWORD *)a3 + 3);
  v22 = a2 - (char *)String1;
  while ( v20 != -2147483386 )
  {
    v23 = *(WCHAR *)((char *)v19 + v22);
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
  v30 = v86[0];
  v31 = v86[2];
  v32 = v86[1];
  v33 = (float)((float)((float)((float)v79 * v29) + (float)v81) + (float)((float)v80 * v28));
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
    v43 = (_OWORD *)((char *)this + 532 * (int)dword_180608F80[v40] + 1248);
    v44 = &v83;
    do
    {
      v44 += 16;
      v45 = *v43;
      v46 = v43[1];
      v43 += 8;
      *((_OWORD *)v44 - 8) = v45;
      v47 = *(v43 - 6);
      *((_OWORD *)v44 - 7) = v46;
      v48 = *(v43 - 5);
      *((_OWORD *)v44 - 6) = v47;
      v49 = *(v43 - 4);
      *((_OWORD *)v44 - 5) = v48;
      v50 = *(v43 - 3);
      *((_OWORD *)v44 - 4) = v49;
      v51 = *(v43 - 2);
      *((_OWORD *)v44 - 3) = v50;
      v52 = *(v43 - 1);
      *((_OWORD *)v44 - 2) = v51;
      *((_OWORD *)v44 - 1) = v52;
      --v42;
    }
    while ( v42 );
    v53 = *v43;
    v54 = *((_DWORD *)v43 + 4);
    *(_OWORD *)v44 = v53;
    *((_DWORD *)v44 + 4) = v54;
    v55 = v83;
    v56 = v84;
    v57 = HIDWORD(v83);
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
    if ( dword_180608F80[v40] )
    {
      v63 = (unsigned int)v80 > HIDWORD(v83);
      if ( v80 == HIDWORD(v83) )
      {
LABEL_42:
        v64 = 1;
        goto LABEL_34;
      }
    }
    else
    {
      v63 = v79 > (unsigned int)v83;
      if ( v79 == (_DWORD)v83 )
        goto LABEL_42;
    }
    v64 = 0;
LABEL_34:
    v37 = v33 > v62;
    if ( v63 || v64 && v33 > v62 || CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v37, &Shell32_UA_ReplaceNMaxCandidate_Info);
      CUASession::SetNMaxCandidate(v24, dword_180608F80[v40], &v79);
      v37 = (unsigned __int64)&v83;
      v66 = 4LL;
      v67 = &v79;
      do
      {
        v37 += 128LL;
        v68 = *(_OWORD *)v67;
        v69 = *((_OWORD *)v67 + 1);
        v67 += 32;
        *(_OWORD *)(v37 - 128) = v68;
        v70 = *((_OWORD *)v67 - 6);
        *(_OWORD *)(v37 - 112) = v69;
        v71 = *((_OWORD *)v67 - 5);
        *(_OWORD *)(v37 - 96) = v70;
        v72 = *((_OWORD *)v67 - 4);
        *(_OWORD *)(v37 - 80) = v71;
        v73 = *((_OWORD *)v67 - 3);
        *(_OWORD *)(v37 - 64) = v72;
        v74 = *((_OWORD *)v67 - 2);
        *(_OWORD *)(v37 - 48) = v73;
        v75 = *((_OWORD *)v67 - 1);
        *(_OWORD *)(v37 - 32) = v74;
        *(_OWORD *)(v37 - 16) = v75;
        --v66;
      }
      while ( v66 );
      v76 = *(_OWORD *)v67;
      v77 = v67[4];
      v62 = v33;
      *(_OWORD *)v37 = v76;
      *(_DWORD *)(v37 + 16) = v77;
    }
    if ( v62 > v41 )
    {
      v25 = 1;
      v41 = v62;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v37, &Shell32_UA_ReplaceNMaxCandidate_Info);
      v21 = CUASession::SetNMaxCandidate(v24, 2LL, &v83);
    }
    else
    {
      v21 = 0;
    }
    ++v40;
    if ( v21 < 0 )
      return (unsigned int)v21;
  }
  if ( (v25 || CompareStringOrdinal(String1, -1, v87, -1, 1) != 2) && v33 <= v41 )
    return (unsigned int)v21;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v37, &Shell32_UA_ReplaceNMaxCandidate_Info);
  return CUASession::SetNMaxCandidate(v24, 2LL, &v79);
}
