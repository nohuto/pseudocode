/*
 * XREFs of sub_180042780 @ 0x180042780
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_1800B9F90 @ 0x1800B9F90 (sub_1800B9F90.c)
 *     sub_1804ED2EC @ 0x1804ED2EC (sub_1804ED2EC.c)
 *     sub_1804EDCB4 @ 0x1804EDCB4 (sub_1804EDCB4.c)
 *     sub_1804EDFEC @ 0x1804EDFEC (sub_1804EDFEC.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 * Callees:
 *     sub_1800BD260 @ 0x1800BD260 (sub_1800BD260.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180042780(__int64 a1, __int64 a2, _DWORD *a3)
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
  __int64 v22; // rbx
  WCHAR v23; // ax
  __int64 v24; // rbx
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
  __int64 v38; // r8
  float v39; // xmm6_4
  float v40; // xmm0_4
  unsigned int v41; // edi
  double v42; // xmm8_8
  __int64 v43; // rdx
  _OWORD *v44; // rax
  unsigned __int64 *v45; // rcx
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  int v55; // eax
  int v56; // r14d
  int v57; // r15d
  unsigned __int64 v58; // rsi
  int v59; // eax
  float v60; // xmm6_4
  float v61; // xmm7_4
  float v62; // xmm6_4
  double v63; // xmm6_8
  BOOL v64; // edx
  int v65; // eax
  __int64 v67; // rdx
  int *v68; // rax
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  int v78; // eax
  int v80; // [rsp+40h] [rbp-C0h] BYREF
  int v81; // [rsp+44h] [rbp-BCh]
  int v82; // [rsp+48h] [rbp-B8h]
  WCHAR String1[266]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v84; // [rsp+260h] [rbp+160h] BYREF
  int v85; // [rsp+268h] [rbp+168h]
  WCHAR String2[266]; // [rsp+26Ch] [rbp+16Ch] BYREF
  _DWORD v87[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v88[266]; // [rsp+48Ch] [rbp+38Ch] BYREF
  _BYTE v89[16]; // [rsp+6A0h] [rbp+5A0h] BYREF
  _BYTE v90[16]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v5 = (_OWORD *)(a1 + 2312);
  v6 = v87;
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
  memset(String1, 0, 0x208uLL);
  v19 = String1;
  v80 = a3[1];
  v20 = 260LL;
  v81 = a3[2];
  v21 = 0;
  v82 = a3[3];
  v22 = a2 - (_QWORD)String1;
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
  v24 = a1 + 1224;
  v25 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 1224) + 56LL))(a1 + 1224) )
    v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24);
  else
    v26 = 1;
  v27 = (float)v26;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24) )
    v28 = v27 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
  else
    v28 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) )
    v29 = v27 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  else
    v29 = 0.0;
  v30 = v87[0];
  v31 = v87[2];
  v32 = v87[1];
  v33 = (float)((float)((float)((float)v80 * v29) + (float)v82) + (float)((float)v81 * v28));
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24) )
    v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24);
  else
    v34 = 1;
  v35 = (float)v34;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24) )
    v36 = v35 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
  else
    v36 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) )
    v39 = v35 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  else
    v39 = 0.0;
  v40 = (float)v31;
  v41 = 0;
  v42 = (float)((float)((float)((float)v30 * v39) + v40) + (float)((float)v32 * v36));
  while ( v41 < 2 )
  {
    v43 = 4LL;
    v44 = (_OWORD *)(532LL * (int)dword_1806092E0[v41] + a1 + 1248);
    v45 = &v84;
    do
    {
      v45 += 16;
      v46 = *v44;
      v47 = v44[1];
      v44 += 8;
      *((_OWORD *)v45 - 8) = v46;
      v48 = *(v44 - 6);
      *((_OWORD *)v45 - 7) = v47;
      v49 = *(v44 - 5);
      *((_OWORD *)v45 - 6) = v48;
      v50 = *(v44 - 4);
      *((_OWORD *)v45 - 5) = v49;
      v51 = *(v44 - 3);
      *((_OWORD *)v45 - 4) = v50;
      v52 = *(v44 - 2);
      *((_OWORD *)v45 - 3) = v51;
      v53 = *(v44 - 1);
      *((_OWORD *)v45 - 2) = v52;
      *((_OWORD *)v45 - 1) = v53;
      --v43;
    }
    while ( v43 );
    v54 = *v44;
    v55 = *((_DWORD *)v44 + 4);
    *(_OWORD *)v45 = v54;
    *((_DWORD *)v45 + 4) = v55;
    v56 = v84;
    v57 = v85;
    v58 = HIDWORD(v84);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24) )
      v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 56LL))(v24);
    else
      v59 = 1;
    v60 = (float)v59;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24) )
      v61 = v60 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 40LL))(v24);
    else
      v61 = 0.0;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) )
      v62 = v60 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
    else
      v62 = 0.0;
    v63 = (float)((float)((float)((float)v56 * v62) + (float)v57) + (float)((float)(int)v58 * v61));
    if ( dword_1806092E0[v41] )
    {
      v64 = (unsigned int)v81 > HIDWORD(v84);
      if ( v81 == HIDWORD(v84) )
      {
LABEL_42:
        v65 = 1;
        goto LABEL_34;
      }
    }
    else
    {
      v64 = v80 > (unsigned int)v84;
      if ( v80 == (_DWORD)v84 )
        goto LABEL_42;
    }
    v65 = 0;
LABEL_34:
    v37 = v33 > v63;
    if ( v64 || v65 && v33 > v63 || CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
    {
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v37, &unk_180622AC0, v38, 1LL, v90);
      sub_1800BD260(v24, dword_1806092E0[v41], &v80);
      v37 = (unsigned __int64)&v84;
      v67 = 4LL;
      v68 = &v80;
      do
      {
        v37 += 128LL;
        v69 = *(_OWORD *)v68;
        v70 = *((_OWORD *)v68 + 1);
        v68 += 32;
        *(_OWORD *)(v37 - 128) = v69;
        v71 = *((_OWORD *)v68 - 6);
        *(_OWORD *)(v37 - 112) = v70;
        v72 = *((_OWORD *)v68 - 5);
        *(_OWORD *)(v37 - 96) = v71;
        v73 = *((_OWORD *)v68 - 4);
        *(_OWORD *)(v37 - 80) = v72;
        v74 = *((_OWORD *)v68 - 3);
        *(_OWORD *)(v37 - 64) = v73;
        v75 = *((_OWORD *)v68 - 2);
        *(_OWORD *)(v37 - 48) = v74;
        v76 = *((_OWORD *)v68 - 1);
        *(_OWORD *)(v37 - 32) = v75;
        *(_OWORD *)(v37 - 16) = v76;
        --v67;
      }
      while ( v67 );
      v77 = *(_OWORD *)v68;
      v78 = v68[4];
      v63 = v33;
      *(_OWORD *)v37 = v77;
      *(_DWORD *)(v37 + 16) = v78;
    }
    if ( v63 > v42 )
    {
      v25 = 1;
      v42 = v63;
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v37, &unk_180622AC0, v38, 1LL, v89);
      v21 = sub_1800BD260(v24, 2LL, &v84);
    }
    else
    {
      v21 = 0;
    }
    ++v41;
    if ( v21 < 0 )
      return (unsigned int)v21;
  }
  if ( (v25 || CompareStringOrdinal(String1, -1, v88, -1, 1) != 2) && v33 <= v42 )
    return (unsigned int)v21;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v37, &unk_180622AC0, v38, 1LL, v89);
  return sub_1800BD260(v24, 2LL, &v80);
}
