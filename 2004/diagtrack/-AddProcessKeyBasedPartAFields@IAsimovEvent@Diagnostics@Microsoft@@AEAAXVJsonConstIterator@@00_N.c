/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180036FB0
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180036C70 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180033DA0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180037F80 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180058AF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800E70F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // r13
  __int64 v7; // r15
  const wchar_t *v8; // rsi
  __int64 v9; // rcx
  char *v10; // r14
  const wchar_t *v11; // rsi
  unsigned __int64 v12; // rbx
  _OWORD *v13; // rcx
  JsonBuilder *v14; // r12
  size_t v15; // rax
  unsigned int v16; // r13d
  unsigned int v17; // r15d
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  int v20; // r15d
  unsigned int i; // edx
  int *v22; // rcx
  char *v23; // r8
  unsigned __int64 v24; // r10
  signed __int64 v25; // r11
  __int64 v26; // rdi
  __int64 v27; // rdi
  unsigned __int64 v28; // r13
  size_t v29; // rdx
  unsigned int v30; // r15d
  unsigned __int64 v31; // r15
  __int64 v32; // rax
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rcx
  int v37; // r8d
  _DWORD *v38; // rcx
  _QWORD *v39; // rsi
  const wchar_t *v40; // r14
  unsigned __int64 v41; // rdi
  JsonBuilder *v42; // rax
  unsigned int v43; // r13d
  unsigned int v44; // r15d
  unsigned __int64 v45; // rbx
  __int64 v46; // rax
  int v47; // r15d
  unsigned int v48; // edx
  int *v49; // rcx
  char *v50; // r8
  unsigned __int64 v51; // r10
  signed __int64 v52; // r11
  __int64 v53; // rbx
  __int64 v54; // rbx
  unsigned __int64 v55; // rdx
  __int64 v56; // r13
  size_t v57; // r8
  __int64 v58; // r12
  unsigned int v59; // r15d
  __int64 *v60; // rax
  __int64 v61; // r15
  __int64 v62; // r15
  _QWORD *v63; // rdi
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rcx
  _DWORD *v67; // rcx
  unsigned __int64 v68; // r15
  unsigned __int64 v69; // r14
  __int64 v70; // rbx
  unsigned __int64 v71; // rdx
  size_t v72; // rcx
  _QWORD *v73; // rdi
  __int64 v74; // rcx
  __int128 v75; // xmm0
  JsonBuilder *v76; // rbx
  int v77; // r15d
  unsigned int v78; // r14d
  const wchar_t *v79; // r10
  __int64 v80; // rax
  int v81; // esi
  int j; // edx
  const wchar_t *v83; // rcx
  char *v84; // r8
  __int64 v85; // r11
  signed __int64 v86; // rdi
  __int64 v87; // r15
  const wchar_t *v88; // r14
  __int64 v89; // rdi
  unsigned int v90; // esi
  __int64 v91; // r9
  __int64 v92; // rdx
  const wchar_t *v93; // r8
  const wchar_t *v94; // r10
  unsigned __int64 *v95; // r10
  __int64 v96; // rcx
  _DWORD *v97; // rcx
  __int128 v98; // xmm0
  unsigned int v99; // r15d
  const wchar_t *v100; // r12
  unsigned int v101; // r14d
  const wchar_t *v102; // r10
  __int64 v103; // rax
  unsigned int k; // edx
  const wchar_t *v105; // rcx
  char *v106; // r8
  __int64 v107; // r11
  signed __int64 v108; // rdi
  __int64 v109; // r15
  __int64 v110; // rdi
  unsigned int v111; // r14d
  __int64 v112; // r9
  __int64 v113; // rdx
  const wchar_t *v114; // r8
  __int64 *v115; // r10
  __int64 v116; // rcx
  _DWORD *v117; // rcx
  const struct std::nothrow_t *v118; // rdx
  void *v119; // rcx
  char *v120; // rax
  __int64 v121; // rdi
  JsonBuilder *v122; // rsi
  __int64 v123; // rcx
  unsigned __int64 v124; // r15
  unsigned __int64 v125; // r14
  void **v126; // rax
  void *appended; // rax
  void *v128; // rax
  char *v129; // rax
  char *v130; // rax
  void **v131; // rdi
  __int64 v132; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v133; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v134; // [rsp+40h] [rbp-C0h]
  __int64 v135; // [rsp+50h] [rbp-B0h]
  __int128 v136; // [rsp+60h] [rbp-A0h]
  __int64 v137; // [rsp+70h] [rbp-90h]
  size_t v138[2]; // [rsp+80h] [rbp-80h]
  size_t Size[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v140; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v142; // [rsp+B8h] [rbp-48h]
  __int128 v143; // [rsp+C0h] [rbp-40h]
  __int128 *v144; // [rsp+D0h] [rbp-30h]
  _QWORD v145[2]; // [rsp+D8h] [rbp-28h] BYREF
  JsonBuilder *v146; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v147; // [rsp+F0h] [rbp-10h]
  __int128 v148; // [rsp+100h] [rbp+0h]
  __int128 v149; // [rsp+110h] [rbp+10h]
  __int64 v150[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v151[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v152[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v153; // [rsp+150h] [rbp+50h]
  __int128 v154; // [rsp+160h] [rbp+60h] BYREF
  __int128 v155; // [rsp+170h] [rbp+70h] BYREF
  __int128 v156; // [rsp+180h] [rbp+80h] BYREF
  void *v157[2]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v158; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v159; // [rsp+1A8h] [rbp+A8h]
  _QWORD v160[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v161; // [rsp+1D0h] [rbp+D0h]
  __int64 v162; // [rsp+1D8h] [rbp+D8h]

  v5 = a4;
  v135 = a4;
  v144 = a3;
  v7 = a1;
  v137 = a1;
  *(_BYTE *)(a1 + 574) |= 2u;
  LODWORD(v8) = 0;
  v158 = 0LL;
  v159 = 7LL;
  LOWORD(v157[0]) = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829D0 + 1, 0LL, 0LL) )
    goto LABEL_104;
  v9 = *((_QWORD *)*(&xmmword_1803829D0 + 1) + 8);
  LODWORD(Size[0]) = *(_DWORD *)(v7 + 560);
  Size[1] = *(_QWORD *)(v7 + 552);
  Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(v9, &Src, Size);
  if ( !Src )
    goto LABEL_102;
  v10 = (char *)Src;
  if ( *((_QWORD *)Src + 3) >= 8uLL )
    v10 = *(char **)Src;
  v11 = L"id";
  if ( !a5 )
    v11 = L"appId";
  v12 = -1LL;
  do
    ++v12;
  while ( v11[v12] );
  v13 = (_OWORD *)v5;
  if ( !a5 )
    v13 = a2;
  *(_QWORD *)&v136 = v13;
  *(_OWORD *)v138 = *v13;
  v14 = (JsonBuilder *)(v7 + 8);
  *(_QWORD *)&v140 = v7 + 8;
  v15 = v138[0];
  *(_QWORD *)&v134 = v138[0];
  if ( v138[0] != v7 + 8 )
    __int2c();
  v16 = 0;
  v17 = v138[1];
  if ( !*((_DWORD *)v14 + 2) )
    goto LABEL_29;
  v18 = *(_QWORD *)v14;
  if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * LODWORD(v138[1]) + 7) < 0xFEu )
    goto LABEL_29;
  v19 = LODWORD(v138[1]) + ((2 * (*(_DWORD *)(v18 + 4LL * LODWORD(v138[1]) + 4) & 0xFFFFFFu) + 15) >> 2);
  v20 = *(_DWORD *)(v18 + 4LL * LODWORD(v138[1]) + 8);
  if ( (_DWORD)v19 == v20 )
    goto LABEL_28;
  for ( i = *(_DWORD *)(v18 + 4 * v19); ; i = *v22 )
  {
    v22 = (int *)(v18 + 4LL * i);
    if ( *((_BYTE *)v22 + 7) == 0xFD )
      goto LABEL_25;
    v23 = (char *)(v22 + 3);
    if ( (v22[1] & 0xFFFFFF) != v12 )
      goto LABEL_25;
    v24 = v12;
    if ( !v12 )
      break;
    v25 = (char *)v11 - v23;
    while ( *(_WORD *)v23 >= *(_WORD *)&v23[v25] && *(_WORD *)v23 <= *(_WORD *)&v23[v25] )
    {
      if ( v24 == 1 )
        goto LABEL_27;
      --v24;
      v23 += 2;
    }
LABEL_25:
    if ( i == v20 )
      goto LABEL_28;
  }
LABEL_27:
  v16 = i;
LABEL_28:
  v17 = v138[1];
  v15 = v134;
LABEL_29:
  if ( !v16 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( *(_WORD *)&v10[2 * v26] );
    v27 = (unsigned int)(2 * v26);
    if ( (JsonBuilder *)v15 != v14 )
      __int2c();
    JsonBuilder::EnsureRootExists(v14);
    v138[0] = 4LL * v17;
    v28 = *(_QWORD *)v14;
    if ( *(_BYTE *)(v138[0] + *(_QWORD *)v14 + 7) < 0xFEu )
      __int2c();
    if ( v12 > 0xFFFFFF )
      goto LABEL_207;
    if ( (unsigned int)v27 > 0xF0000000 )
      goto LABEL_208;
    LODWORD(v133) = *((_DWORD *)v14 + 2);
    v29 = 2LL * (unsigned int)v12;
    *(_QWORD *)&v134 = v29;
    *(_QWORD *)&v143 = (unsigned int)v133 + (unsigned int)((v29 + 15) >> 2);
    Size[0] = (unsigned int)v27;
    v30 = v143 + ((unsigned __int64)(v27 + 3) >> 2);
    if ( v30 <= (unsigned int)v133 )
      goto LABEL_209;
    if ( *((_DWORD *)v14 + 3) < v30 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v14, v30);
      v29 = v134;
    }
    *((_DWORD *)v14 + 2) = v30;
    v31 = *(_QWORD *)v14;
    v32 = 4LL * (unsigned int)v133;
    *(_QWORD *)&v134 = v32;
    v33 = v32 + v31;
    *(_DWORD *)v33 = 0;
    *(_DWORD *)(v33 + 4) &= 0xFF000000;
    *(_DWORD *)(v33 + 4) |= v12 & 0xFFFFFF;
    *(_BYTE *)(v33 + 7) = -11;
    v34 = *(_QWORD *)v14;
    if ( v28 != *(_QWORD *)v14 && v28 < (unsigned __int64)v11 && (unsigned __int64)v11 < v28 + v32 )
      v11 = (const wchar_t *)((char *)v11 + v34 - v28);
    memcpy_0((void *)(v33 + 12), v11, v29);
    *(_DWORD *)(v33 + 8) = v27;
    v35 = v134;
    if ( v10 )
    {
      if ( v28 != v34 && v28 < (unsigned __int64)v10 && (unsigned __int64)v10 < (unsigned __int64)v134 + v28 )
        v10 += v34 - v28;
      memcpy_0((void *)(*(_QWORD *)v14 + 4LL * (unsigned int)v143), v10, Size[0]);
    }
    v36 = *(unsigned int *)(v138[0] + *(_QWORD *)v14 + 8);
    v37 = v133;
    *(_DWORD *)(v138[0] + *(_QWORD *)v14 + 8) = v133;
    v38 = (_DWORD *)(*(_QWORD *)v14 + 4 * v36);
    *(_DWORD *)(v35 + *(_QWORD *)v14) = *v38;
    *v38 = v37;
  }
  v39 = (char *)Src + 32;
  if ( *((_QWORD *)Src + 7) >= 8uLL )
    v39 = (_QWORD *)*v39;
  v40 = L"ver";
  if ( !a5 )
    v40 = L"appVer";
  v41 = -1LL;
  do
    ++v41;
  while ( v40[v41] );
  v136 = *(_OWORD *)v136;
  v42 = (JsonBuilder *)v136;
  *(_QWORD *)&v134 = v136;
  if ( (JsonBuilder *)v136 != v14 )
    __int2c();
  v43 = 0;
  v44 = DWORD2(v136);
  if ( !*((_DWORD *)v14 + 2) )
    goto LABEL_70;
  v45 = *(_QWORD *)v14;
  if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * DWORD2(v136) + 7) < 0xFEu )
    goto LABEL_70;
  v46 = DWORD2(v136) + ((2 * (*(_DWORD *)(v45 + 4LL * DWORD2(v136) + 4) & 0xFFFFFFu) + 15) >> 2);
  v47 = *(_DWORD *)(v45 + 4LL * DWORD2(v136) + 8);
  if ( (_DWORD)v46 == v47 )
    goto LABEL_69;
  v48 = *(_DWORD *)(v45 + 4 * v46);
  while ( 2 )
  {
    v49 = (int *)(v45 + 4LL * v48);
    if ( *((_BYTE *)v49 + 7) == 0xFD || (v50 = (char *)(v49 + 3), (v49[1] & 0xFFFFFF) != v41) )
    {
LABEL_66:
      if ( v48 == v47 )
        goto LABEL_69;
      v48 = *v49;
      continue;
    }
    break;
  }
  v51 = v41;
  if ( v41 )
  {
    v52 = (char *)v40 - v50;
    while ( *(_WORD *)v50 >= *(_WORD *)&v50[v52] && *(_WORD *)v50 <= *(_WORD *)&v50[v52] )
    {
      if ( v51 == 1 )
        goto LABEL_68;
      --v51;
      v50 += 2;
    }
    goto LABEL_66;
  }
LABEL_68:
  v43 = v48;
LABEL_69:
  v42 = (JsonBuilder *)v134;
  v44 = DWORD2(v136);
LABEL_70:
  if ( !v43 )
  {
    v53 = -1LL;
    do
      ++v53;
    while ( *((_WORD *)v39 + v53) );
    v54 = (unsigned int)(2 * v53);
    if ( v42 != v14 )
      __int2c();
    JsonBuilder::EnsureRootExists(v14);
    Size[0] = 4LL * v44;
    v55 = *(_QWORD *)v14;
    v133 = v55;
    if ( *(_BYTE *)(v55 + Size[0] + 7) < 0xFEu )
      __int2c();
    if ( v41 <= 0xFFFFFF )
    {
      if ( (unsigned int)v54 <= 0xF0000000 )
      {
        v56 = *((unsigned int *)v14 + 2);
        v57 = 2LL * (unsigned int)v41;
        *(_QWORD *)&v136 = v57;
        v58 = (unsigned int)v56 + (unsigned int)((v57 + 15) >> 2);
        v138[0] = (unsigned int)v54;
        v59 = v58 + ((unsigned __int64)(v54 + 3) >> 2);
        if ( v59 > (unsigned int)v56 )
        {
          v60 = (__int64 *)v140;
          if ( *(_DWORD *)(v140 + 12) < v59 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v140, v59);
            v55 = v133;
            v60 = (__int64 *)v140;
            v57 = v136;
          }
          *((_DWORD *)v60 + 2) = v59;
          v61 = *v60;
          *(_QWORD *)&v134 = 4 * v56;
          v62 = 4 * v56 + v61;
          *(_DWORD *)v62 = 0;
          *(_DWORD *)(v62 + 4) &= 0xFF000000;
          *(_DWORD *)(v62 + 4) |= v41 & 0xFFFFFF;
          *(_BYTE *)(v62 + 7) = -11;
          v63 = (_QWORD *)v140;
          v64 = *(_QWORD *)v140;
          *(_QWORD *)&v136 = v64;
          if ( v55 != v64 && v55 < (unsigned __int64)v40 && (unsigned __int64)v40 < v55 + 4 * v56 )
            v40 = (const wchar_t *)((char *)v40 + v64 - v55);
          memcpy_0((void *)(v62 + 12), v40, v57);
          *(_DWORD *)(v62 + 8) = v54;
          v65 = v134;
          if ( v39 )
          {
            if ( v133 != (_QWORD)v136
              && v133 < (unsigned __int64)v39
              && (unsigned __int64)v39 < (unsigned __int64)v134 + v133 )
            {
              v39 = (_QWORD *)((char *)v39 + v136 - v133);
            }
            memcpy_0((void *)(*v63 + 4 * v58), v39, v138[0]);
          }
          v66 = *(unsigned int *)(Size[0] + *v63 + 8);
          *(_DWORD *)(Size[0] + *v63 + 8) = v56;
          v67 = (_DWORD *)(*v63 + 4 * v66);
          *(_DWORD *)(v65 + *v63) = *v67;
          *v67 = v56;
          goto LABEL_87;
        }
LABEL_209:
        std::_Xlength_error("JsonBuilder - too much data");
      }
LABEL_208:
      std::_Xlength_error("JsonBuilder - cbValue too large");
    }
LABEL_207:
    std::_Xlength_error("JsonBuilder - cchName too large");
  }
LABEL_87:
  v8 = (const wchar_t *)((char *)Src + 64);
  if ( v157 == (void **)((char *)Src + 64) )
  {
    LODWORD(v8) = 0;
  }
  else
  {
    v68 = *((_QWORD *)Src + 10);
    if ( *((_QWORD *)Src + 11) >= 8uLL )
      v8 = *(const wchar_t **)v8;
    v69 = v159;
    if ( v68 <= v159 )
    {
      v131 = v157;
      if ( v159 >= 8 )
        v131 = (void **)v157[0];
      v158 = *((_QWORD *)Src + 10);
      memmove_0(v131, v8, 2 * v68);
      LODWORD(v8) = 0;
      *((_WORD *)v131 + v68) = 0;
    }
    else
    {
      v70 = 0x7FFFFFFFFFFFFFFELL;
      if ( v68 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlength_error("string too long");
      if ( (v68 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v71 = v159 >> 1;
        if ( v159 <= 0x7FFFFFFFFFFFFFFELL - (v159 >> 1) )
        {
          v70 = v159 + v71;
          if ( (v68 | 7) >= v159 + v71 )
            v70 = v68 | 7;
        }
      }
      v72 = 2 * (v70 + 1);
      if ( (unsigned __int64)(v70 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v72 = -1LL;
      v73 = std::_Allocate<16,std::_Default_allocate_traits,0>(v72);
      v158 = v68;
      v159 = v70;
      memcpy_0(v73, v8, 2 * v68);
      LODWORD(v8) = 0;
      *((_WORD *)v73 + v68) = 0;
      if ( v69 >= 8 )
        std::_Deallocate<16,0>(v157[0], 2 * v69 + 2);
      v157[0] = v73;
    }
  }
  v5 = v135;
  v7 = v137;
LABEL_102:
  if ( v142 )
    std::_Ref_count_base::_Decref(v142);
LABEL_104:
  v74 = *(_QWORD *)(v7 + 552);
  LOWORD(v132) = HIWORD(v74);
  LODWORD(v133) = v74;
  v75 = *(_OWORD *)v5;
  v143 = v75;
  v76 = (JsonBuilder *)(v7 + 8);
  if ( (_QWORD)v75 != v7 + 8 )
    __int2c();
  v77 = 0;
  v78 = DWORD2(v143);
  if ( *((_DWORD *)v76 + 2) )
  {
    v79 = *(const wchar_t **)v76;
    if ( *(_BYTE *)(*(_QWORD *)v76 + 4LL * DWORD2(v143) + 7) >= 0xFEu )
    {
      v80 = DWORD2(v143) + ((2 * (*(_DWORD *)&v79[2 * DWORD2(v143) + 2] & 0xFFFFFFu) + 15) >> 2);
      v81 = *(_DWORD *)&v79[2 * DWORD2(v143) + 4];
      if ( (_DWORD)v80 != v81 )
      {
        for ( j = *(_DWORD *)&v79[2 * v80]; ; j = *(_DWORD *)v83 )
        {
          v83 = &v79[2 * j];
          if ( *((_BYTE *)v83 + 7) != 0xFD )
          {
            v84 = (char *)(v83 + 6);
            if ( (*((_DWORD *)v83 + 1) & 0xFFFFFF) == 4LL )
            {
              v85 = 4LL;
              v86 = (char *)L"asId" - v84;
              while ( *(_WORD *)v84 >= *(_WORD *)&v84[v86] && *(_WORD *)v84 <= *(_WORD *)&v84[v86] )
              {
                if ( v85 == 1 )
                {
                  v77 = j;
                  goto LABEL_120;
                }
                --v85;
                v84 += 2;
              }
            }
          }
          if ( j == v81 )
            break;
        }
      }
LABEL_120:
      LODWORD(v8) = 0;
    }
  }
  if ( !v77 )
  {
    if ( (JsonBuilder *)v75 != v76 )
      __int2c();
    JsonBuilder::EnsureRootExists(v76);
    v87 = 4LL * v78;
    v88 = *(const wchar_t **)v76;
    if ( *(_BYTE *)(v87 + *(_QWORD *)v76 + 7) < 0xFEu )
      __int2c();
    v89 = *((unsigned int *)v76 + 2);
    v90 = v89 + 6;
    if ( (int)v89 + 6 < (unsigned int)v89 )
LABEL_211:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *((_DWORD *)v76 + 3) < v90 )
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v76, v90);
    *((_DWORD *)v76 + 2) = v90;
    v91 = 2 * v89;
    v92 = 4 * v89 + *(_QWORD *)v76;
    LODWORD(v8) = 0;
    *(_DWORD *)v92 = 0;
    *(_DWORD *)(v92 + 4) &= 0xFF000004;
    *(_DWORD *)(v92 + 4) |= 4u;
    *(_BYTE *)(v92 + 7) = -10;
    v93 = *(const wchar_t **)v76;
    v94 = L"asId";
    if ( v88 != *(const wchar_t **)v76 && v88 < L"asId" && L"asId" < &v88[v91] )
      v94 = (wchar_t *)((char *)L"asId" + (char *)v93 - (char *)v88);
    *(_QWORD *)(v92 + 12) = *(_QWORD *)v94;
    *(_DWORD *)(v92 + 8) = 4;
    v95 = &v133;
    if ( v88 != v93 && v88 < (const wchar_t *)&v133 && &v133 < (unsigned __int64 *)&v88[v91] )
      v95 = (unsigned __int64 *)((char *)&v133 + (char *)v93 - (char *)v88);
    *(_DWORD *)(*(_QWORD *)v76 + 4LL * (unsigned int)(v89 + 5)) = *(_DWORD *)v95;
    v96 = *(unsigned int *)(v87 + *(_QWORD *)v76 + 8);
    *(_DWORD *)(v87 + *(_QWORD *)v76 + 8) = v89;
    v97 = (_DWORD *)(*(_QWORD *)v76 + 4 * v96);
    *(_DWORD *)(v91 * 2 + *(_QWORD *)v76) = *v97;
    *v97 = v89;
    v5 = v135;
  }
  if ( v158 )
    goto LABEL_162;
  while ( 1 )
  {
    v98 = *v144;
    v153 = v98;
    v5 = v98;
    if ( (JsonBuilder *)v98 != v76 )
      __int2c();
    v99 = (unsigned int)v8;
    v100 = L"bootId";
    v101 = DWORD2(v153);
    if ( *((_DWORD *)v76 + 2) )
    {
      v102 = *(const wchar_t **)v76;
      if ( *(_BYTE *)(*(_QWORD *)v76 + 4LL * DWORD2(v153) + 7) >= 0xFEu )
      {
        v103 = DWORD2(v153) + ((2 * (*(_DWORD *)&v102[2 * DWORD2(v153) + 2] & 0xFFFFFFu) + 15) >> 2);
        LODWORD(v8) = *(_DWORD *)&v102[2 * DWORD2(v153) + 4];
        if ( (_DWORD)v103 != (_DWORD)v8 )
        {
          for ( k = *(_DWORD *)&v102[2 * v103]; ; k = *(_DWORD *)v105 )
          {
            v105 = &v102[2 * k];
            if ( *((_BYTE *)v105 + 7) != 0xFD )
            {
              v106 = (char *)(v105 + 6);
              if ( (*((_DWORD *)v105 + 1) & 0xFFFFFF) == 6LL )
              {
                v107 = 6LL;
                v108 = (char *)L"bootId" - v106;
                while ( *(_WORD *)v106 >= *(_WORD *)&v106[v108] && *(_WORD *)v106 <= *(_WORD *)&v106[v108] )
                {
                  if ( v107 == 1 )
                  {
                    v99 = k;
                    goto LABEL_149;
                  }
                  --v107;
                  v106 += 2;
                }
              }
            }
            if ( k == (_DWORD)v8 )
              break;
          }
        }
      }
    }
LABEL_149:
    if ( !v99 )
    {
      if ( (JsonBuilder *)v98 != v76 )
        __int2c();
      JsonBuilder::EnsureRootExists(v76);
      v109 = 4LL * v101;
      v8 = *(const wchar_t **)v76;
      if ( *(_BYTE *)(v109 + *(_QWORD *)v76 + 7) < 0xFEu )
        __int2c();
      v110 = *((unsigned int *)v76 + 2);
      v5 = (unsigned int)(v110 + 6);
      v111 = v110 + 7;
      if ( (int)v110 + 7 < (unsigned int)v110 )
        goto LABEL_211;
      JsonInternal::PodVector<unsigned int>::reserve(v76, v111);
      *((_DWORD *)v76 + 2) = v111;
      v112 = 2 * v110;
      v113 = 4 * v110 + *(_QWORD *)v76;
      *(_DWORD *)v113 = 0;
      *(_DWORD *)(v113 + 4) &= 0xFF000006;
      *(_DWORD *)(v113 + 4) |= 6u;
      *(_BYTE *)(v113 + 7) = -9;
      v114 = *(const wchar_t **)v76;
      if ( v8 != *(const wchar_t **)v76 && v8 < L"bootId" && L"bootId" < &v8[v112] )
        v100 = (wchar_t *)((char *)L"bootId" + (char *)v114 - (char *)v8);
      *(_QWORD *)(v113 + 12) = *(_QWORD *)v100;
      *(_DWORD *)(v113 + 20) = *((_DWORD *)v100 + 2);
      *(_DWORD *)(v113 + 8) = 2;
      v115 = &v132;
      if ( v8 != v114 && v8 < (const wchar_t *)&v132 && &v132 < (__int64 *)&v8[v112] )
        v115 = (__int64 *)((char *)&v132 + (char *)v114 - (char *)v8);
      *(_WORD *)(*(_QWORD *)v76 + 4 * v5) = *(_WORD *)v115;
      v116 = *(unsigned int *)(v109 + *(_QWORD *)v76 + 8);
      *(_DWORD *)(v109 + *(_QWORD *)v76 + 8) = v110;
      v117 = (_DWORD *)(*(_QWORD *)v76 + 4 * v116);
      *(_DWORD *)(v112 * 2 + *(_QWORD *)v76) = *v117;
      *v117 = v110;
    }
    if ( v159 < 8 )
      return;
    v118 = (const struct std::nothrow_t *)(2 * v159 + 2);
    v119 = v157[0];
    if ( (unsigned __int64)v118 < 0x1000 )
      break;
    v118 = (const struct std::nothrow_t *)(2 * v159 + 41);
    v119 = (void *)*((_QWORD *)v157[0] - 1);
    if ( (unsigned __int64)((char *)v157[0] - (char *)v119 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v119, v118);
LABEL_162:
    v145[0] = L"expId";
    v145[1] = 5LL;
    JsonBuilder::find<>(v76, &v146, v5, v145);
    if ( v147 )
    {
      v121 = 4LL * v147;
      v122 = v146;
      v123 = v121 + *(_QWORD *)v146;
      if ( *(_BYTE *)(v123 + 7) == 0xF5 )
      {
        v124 = v123 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v123 + 4) & 0xFFFFFF) + 15) >> 2);
        v125 = (unsigned __int64)*(unsigned int *)(v123 + 8) >> 1;
        std::wstring::wstring(v160, word_1802EBAA0);
        v161 = 0x200000;
        v162 = 0LL;
        v126 = v157;
        if ( v159 >= 8 )
          v126 = (void **)v157[0];
        *(_QWORD *)&v148 = v126;
        *((_QWORD *)&v148 + 1) = v158;
        v140 = v148;
        appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v160);
        v128 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L",");
        *(_QWORD *)&v149 = v124;
        *((_QWORD *)&v149 + 1) = v125;
        v134 = v149;
        Microsoft::Diagnostics::WideStringStream::AppendString(v128);
        if ( v122 != v76 )
          __int2c();
        *(_BYTE *)(*(_QWORD *)v76 + v121 + 7) = -3;
        v129 = (char *)v160;
        if ( v160[3] >= 8uLL )
          v129 = (char *)v160[0];
        v150[0] = (__int64)L"expId";
        v150[1] = 5LL;
        JsonImplementType<wchar_t *>::AddValue(&v154, (size_t)v76, 0, v5, (char **)v150, v129);
        std::wstring::_Tidy_deallocate(v160);
        LODWORD(v8) = 0;
      }
      else
      {
        if ( v146 != v76 )
          __int2c();
        *(_BYTE *)(*(_QWORD *)v76 + v121 + 7) = -3;
        v130 = (char *)v157;
        if ( v159 >= 8 )
          v130 = (char *)v157[0];
        v151[0] = (__int64)L"expId";
        v151[1] = 5LL;
        JsonImplementType<wchar_t *>::AddValue(&v155, (size_t)v76, 0, v5, (char **)v151, v130);
        LODWORD(v8) = 0;
      }
    }
    else
    {
      v120 = (char *)v157;
      if ( v159 >= 8 )
        v120 = (char *)v157[0];
      v152[0] = (__int64)L"expId";
      v152[1] = 5LL;
      JsonImplementType<wchar_t *>::AddValue(&v156, (size_t)v76, 0, v5, (char **)v152, v120);
    }
  }
  operator delete(v119, v118);
}
