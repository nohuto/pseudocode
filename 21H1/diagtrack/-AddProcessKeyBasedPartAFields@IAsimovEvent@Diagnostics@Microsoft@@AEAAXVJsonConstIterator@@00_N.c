/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180046670
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180046330 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180043460 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800462C0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180077FF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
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
  unsigned int v8; // esi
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
  _QWORD *v68; // rsi
  unsigned __int64 v69; // r15
  unsigned __int64 v70; // r14
  __int64 v71; // rbx
  unsigned __int64 v72; // rdx
  size_t v73; // rcx
  _QWORD *v74; // rdi
  __int64 v75; // rcx
  __int128 v76; // xmm0
  JsonBuilder *v77; // rbx
  unsigned int v78; // r15d
  unsigned int v79; // r14d
  unsigned __int64 v80; // r10
  __int64 v81; // rax
  int v82; // esi
  unsigned int j; // edx
  int *v84; // rcx
  char *v85; // r8
  __int64 v86; // r11
  signed __int64 v87; // rdi
  __int64 v88; // r15
  unsigned __int64 v89; // r14
  __int64 v90; // rdi
  unsigned int v91; // esi
  __int64 v92; // r9
  __int64 v93; // rdx
  unsigned __int64 v94; // r8
  const wchar_t *v95; // r10
  unsigned __int64 *v96; // r10
  __int64 v97; // rcx
  _DWORD *v98; // rcx
  __int128 v99; // xmm0
  unsigned int v100; // r15d
  const wchar_t *v101; // r12
  unsigned int v102; // r14d
  unsigned __int64 v103; // r10
  __int64 v104; // rax
  unsigned int k; // edx
  unsigned __int64 v106; // rcx
  char *v107; // r8
  __int64 v108; // r11
  signed __int64 v109; // rdi
  __int64 v110; // r15
  unsigned __int64 v111; // r14
  __int64 v112; // rdi
  __int64 v113; // r9
  __int64 v114; // rdx
  unsigned __int64 v115; // r8
  _WORD *v116; // r10
  __int64 v117; // rcx
  _DWORD *v118; // rcx
  const struct std::nothrow_t *v119; // rdx
  void *v120; // rcx
  char *v121; // rax
  __int64 v122; // rdi
  JsonBuilder *v123; // rsi
  __int64 v124; // rcx
  unsigned __int64 v125; // r15
  unsigned __int64 v126; // r14
  void **v127; // rax
  void *appended; // rax
  void *v129; // rax
  char *v130; // rax
  char *v131; // rax
  void **v132; // rdi
  _WORD v133[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v134; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v135; // [rsp+40h] [rbp-C0h]
  __int64 v136; // [rsp+50h] [rbp-B0h]
  __int128 v137; // [rsp+60h] [rbp-A0h]
  __int64 v138; // [rsp+70h] [rbp-90h]
  size_t v139[2]; // [rsp+80h] [rbp-80h]
  size_t Size[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v141; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v143; // [rsp+B8h] [rbp-48h]
  __int128 v144; // [rsp+C0h] [rbp-40h]
  __int128 *v145; // [rsp+D0h] [rbp-30h]
  _QWORD v146[2]; // [rsp+D8h] [rbp-28h] BYREF
  JsonBuilder *v147; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v148; // [rsp+F0h] [rbp-10h]
  __int128 v149; // [rsp+100h] [rbp+0h]
  __int128 v150; // [rsp+110h] [rbp+10h]
  __int64 v151[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v152[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v153[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v154; // [rsp+150h] [rbp+50h]
  __int128 v155; // [rsp+160h] [rbp+60h] BYREF
  __int128 v156; // [rsp+170h] [rbp+70h] BYREF
  __int128 v157; // [rsp+180h] [rbp+80h] BYREF
  void *v158[2]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v159; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v160; // [rsp+1A8h] [rbp+A8h]
  _QWORD v161[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v162; // [rsp+1D0h] [rbp+D0h]
  __int64 v163; // [rsp+1D8h] [rbp+D8h]

  v5 = a4;
  v136 = a4;
  v145 = a3;
  v7 = a1;
  v138 = a1;
  *(_BYTE *)(a1 + 574) |= 2u;
  v8 = 0;
  v159 = 0LL;
  v160 = 7LL;
  LOWORD(v158[0]) = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380840 + 1, 0LL, 0LL) )
    goto LABEL_104;
  v9 = *((_QWORD *)*(&xmmword_180380840 + 1) + 8);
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
  *(_QWORD *)&v137 = v13;
  *(_OWORD *)v139 = *v13;
  v14 = (JsonBuilder *)(v7 + 8);
  *(_QWORD *)&v141 = v7 + 8;
  v15 = v139[0];
  *(_QWORD *)&v135 = v139[0];
  if ( v139[0] != v7 + 8 )
    __int2c();
  v16 = 0;
  v17 = v139[1];
  if ( !*((_DWORD *)v14 + 2) )
    goto LABEL_29;
  v18 = *(_QWORD *)v14;
  if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * LODWORD(v139[1]) + 7) < 0xFEu )
    goto LABEL_29;
  v19 = LODWORD(v139[1]) + ((2 * (*(_DWORD *)(v18 + 4LL * LODWORD(v139[1]) + 4) & 0xFFFFFFu) + 15) >> 2);
  v20 = *(_DWORD *)(v18 + 4LL * LODWORD(v139[1]) + 8);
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
  v17 = v139[1];
  v15 = v135;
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
    v139[0] = 4LL * v17;
    v28 = *(_QWORD *)v14;
    if ( *(_BYTE *)(v139[0] + *(_QWORD *)v14 + 7) < 0xFEu )
      __int2c();
    if ( v12 > 0xFFFFFF )
      goto LABEL_209;
    if ( (unsigned int)v27 > 0xF0000000 )
      goto LABEL_210;
    LODWORD(v134) = *((_DWORD *)v14 + 2);
    v29 = 2LL * (unsigned int)v12;
    *(_QWORD *)&v135 = v29;
    *(_QWORD *)&v144 = (unsigned int)v134 + (unsigned int)((v29 + 15) >> 2);
    Size[0] = (unsigned int)v27;
    v30 = v144 + ((unsigned __int64)(v27 + 3) >> 2);
    if ( v30 <= (unsigned int)v134 )
      goto LABEL_211;
    if ( *((_DWORD *)v14 + 3) < v30 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v14, v30);
      v29 = v135;
    }
    *((_DWORD *)v14 + 2) = v30;
    v31 = *(_QWORD *)v14;
    v32 = 4LL * (unsigned int)v134;
    *(_QWORD *)&v135 = v32;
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
    v35 = v135;
    if ( v10 )
    {
      if ( v28 != v34 && v28 < (unsigned __int64)v10 && (unsigned __int64)v10 < (unsigned __int64)v135 + v28 )
        v10 += v34 - v28;
      memcpy_0((void *)(*(_QWORD *)v14 + 4LL * (unsigned int)v144), v10, Size[0]);
    }
    v36 = *(unsigned int *)(v139[0] + *(_QWORD *)v14 + 8);
    v37 = v134;
    *(_DWORD *)(v139[0] + *(_QWORD *)v14 + 8) = v134;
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
  v137 = *(_OWORD *)v137;
  v42 = (JsonBuilder *)v137;
  *(_QWORD *)&v135 = v137;
  if ( (JsonBuilder *)v137 != v14 )
    __int2c();
  v43 = 0;
  v44 = DWORD2(v137);
  if ( !*((_DWORD *)v14 + 2) )
    goto LABEL_70;
  v45 = *(_QWORD *)v14;
  if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * DWORD2(v137) + 7) < 0xFEu )
    goto LABEL_70;
  v46 = DWORD2(v137) + ((2 * (*(_DWORD *)(v45 + 4LL * DWORD2(v137) + 4) & 0xFFFFFFu) + 15) >> 2);
  v47 = *(_DWORD *)(v45 + 4LL * DWORD2(v137) + 8);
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
  v42 = (JsonBuilder *)v135;
  v44 = DWORD2(v137);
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
    v134 = v55;
    if ( *(_BYTE *)(v55 + Size[0] + 7) < 0xFEu )
      __int2c();
    if ( v41 <= 0xFFFFFF )
    {
      if ( (unsigned int)v54 <= 0xF0000000 )
      {
        v56 = *((unsigned int *)v14 + 2);
        v57 = 2LL * (unsigned int)v41;
        *(_QWORD *)&v137 = v57;
        v58 = (unsigned int)v56 + (unsigned int)((v57 + 15) >> 2);
        v139[0] = (unsigned int)v54;
        v59 = v58 + ((unsigned __int64)(v54 + 3) >> 2);
        if ( v59 > (unsigned int)v56 )
        {
          v60 = (__int64 *)v141;
          if ( *(_DWORD *)(v141 + 12) < v59 )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v141, v59);
            v55 = v134;
            v60 = (__int64 *)v141;
            v57 = v137;
          }
          *((_DWORD *)v60 + 2) = v59;
          v61 = *v60;
          *(_QWORD *)&v135 = 4 * v56;
          v62 = 4 * v56 + v61;
          *(_DWORD *)v62 = 0;
          *(_DWORD *)(v62 + 4) &= 0xFF000000;
          *(_DWORD *)(v62 + 4) |= v41 & 0xFFFFFF;
          *(_BYTE *)(v62 + 7) = -11;
          v63 = (_QWORD *)v141;
          v64 = *(_QWORD *)v141;
          *(_QWORD *)&v137 = v64;
          if ( v55 != v64 && v55 < (unsigned __int64)v40 && (unsigned __int64)v40 < v55 + 4 * v56 )
            v40 = (const wchar_t *)((char *)v40 + v64 - v55);
          memcpy_0((void *)(v62 + 12), v40, v57);
          *(_DWORD *)(v62 + 8) = v54;
          v65 = v135;
          if ( v39 )
          {
            if ( v134 != (_QWORD)v137
              && v134 < (unsigned __int64)v39
              && (unsigned __int64)v39 < (unsigned __int64)v135 + v134 )
            {
              v39 = (_QWORD *)((char *)v39 + v137 - v134);
            }
            memcpy_0((void *)(*v63 + 4 * v58), v39, v139[0]);
          }
          v66 = *(unsigned int *)(Size[0] + *v63 + 8);
          *(_DWORD *)(Size[0] + *v63 + 8) = v56;
          v67 = (_DWORD *)(*v63 + 4 * v66);
          *(_DWORD *)(v65 + *v63) = *v67;
          *v67 = v56;
          goto LABEL_87;
        }
LABEL_211:
        std::_Xlength_error("JsonBuilder - too much data");
      }
LABEL_210:
      std::_Xlength_error("JsonBuilder - cbValue too large");
    }
LABEL_209:
    std::_Xlength_error("JsonBuilder - cchName too large");
  }
LABEL_87:
  v68 = (char *)Src + 64;
  if ( v158 == (void **)((char *)Src + 64) )
  {
    v8 = 0;
  }
  else
  {
    v69 = *((_QWORD *)Src + 10);
    if ( *((_QWORD *)Src + 11) >= 8uLL )
      v68 = (_QWORD *)*v68;
    v70 = v160;
    if ( v69 <= v160 )
    {
      v132 = v158;
      if ( v160 >= 8 )
        v132 = (void **)v158[0];
      v159 = *((_QWORD *)Src + 10);
      memmove_0(v132, v68, 2 * v69);
      v8 = 0;
      *((_WORD *)v132 + v69) = 0;
    }
    else
    {
      v71 = 0x7FFFFFFFFFFFFFFELL;
      if ( v69 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlength_error("string too long");
      if ( (v69 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v72 = v160 >> 1;
        if ( v160 <= 0x7FFFFFFFFFFFFFFELL - (v160 >> 1) )
        {
          v71 = v72 + v160;
          if ( (v69 | 7) >= v72 + v160 )
            v71 = v69 | 7;
        }
      }
      v73 = 2 * (v71 + 1);
      if ( (unsigned __int64)(v71 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v73 = -1LL;
      v74 = std::_Allocate<16,std::_Default_allocate_traits,0>(v73);
      v159 = v69;
      v160 = v71;
      memcpy_0(v74, v68, 2 * v69);
      v8 = 0;
      *((_WORD *)v74 + v69) = 0;
      if ( v70 >= 8 )
        std::_Deallocate<16,0>(v158[0], 2 * v70 + 2);
      v158[0] = v74;
    }
  }
  v5 = v136;
  v7 = v138;
LABEL_102:
  if ( v143 )
    std::_Ref_count_base::_Decref(v143);
LABEL_104:
  v75 = *(_QWORD *)(v7 + 552);
  v133[0] = HIWORD(v75);
  LODWORD(v134) = v75;
  v76 = *(_OWORD *)v5;
  v144 = v76;
  v77 = (JsonBuilder *)(v7 + 8);
  if ( (_QWORD)v76 != v7 + 8 )
    __int2c();
  v78 = 0;
  v79 = DWORD2(v144);
  if ( *((_DWORD *)v77 + 2) )
  {
    v80 = *(_QWORD *)v77;
    if ( *(_BYTE *)(*(_QWORD *)v77 + 4LL * DWORD2(v144) + 7) >= 0xFEu )
    {
      v81 = DWORD2(v144) + ((2 * (*(_DWORD *)(v80 + 4LL * DWORD2(v144) + 4) & 0xFFFFFFu) + 15) >> 2);
      v82 = *(_DWORD *)(v80 + 4LL * DWORD2(v144) + 8);
      if ( (_DWORD)v81 != v82 )
      {
        for ( j = *(_DWORD *)(v80 + 4 * v81); ; j = *v84 )
        {
          v84 = (int *)(v80 + 4LL * j);
          if ( *((_BYTE *)v84 + 7) != 0xFD )
          {
            v85 = (char *)(v84 + 3);
            if ( (v84[1] & 0xFFFFFF) == 4LL )
            {
              v86 = 4LL;
              v87 = (char *)L"asId" - v85;
              while ( *(_WORD *)v85 >= *(_WORD *)&v85[v87] && *(_WORD *)v85 <= *(_WORD *)&v85[v87] )
              {
                if ( v86 == 1 )
                {
                  v78 = j;
                  goto LABEL_120;
                }
                --v86;
                v85 += 2;
              }
            }
          }
          if ( j == v82 )
            break;
        }
      }
LABEL_120:
      v8 = 0;
    }
  }
  if ( !v78 )
  {
    if ( (JsonBuilder *)v76 != v77 )
      __int2c();
    JsonBuilder::EnsureRootExists(v77);
    v88 = 4LL * v79;
    v89 = *(_QWORD *)v77;
    if ( *(_BYTE *)(v88 + *(_QWORD *)v77 + 7) < 0xFEu )
      __int2c();
    v90 = *((unsigned int *)v77 + 2);
    v91 = v90 + 6;
    if ( (int)v90 + 6 < (unsigned int)v90 )
LABEL_213:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *((_DWORD *)v77 + 3) < v91 )
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v77, v91);
    *((_DWORD *)v77 + 2) = v91;
    v92 = 4 * v90;
    v93 = 4 * v90 + *(_QWORD *)v77;
    v8 = 0;
    *(_DWORD *)v93 = 0;
    *(_DWORD *)(v93 + 4) &= 0xFF000004;
    *(_DWORD *)(v93 + 4) |= 4u;
    *(_BYTE *)(v93 + 7) = -10;
    v94 = *(_QWORD *)v77;
    v95 = L"asId";
    if ( v89 != *(_QWORD *)v77 && v89 < (unsigned __int64)L"asId" && (unsigned __int64)L"asId" < v92 + v89 )
      v95 = (wchar_t *)((char *)L"asId" + v94 - v89);
    *(_QWORD *)(v93 + 12) = *(_QWORD *)v95;
    *(_DWORD *)(v93 + 8) = 4;
    v96 = &v134;
    if ( v89 != v94 && v89 < (unsigned __int64)&v134 && (unsigned __int64)&v134 < v92 + v89 )
      v96 = (unsigned __int64 *)((char *)&v134 + v94 - v89);
    *(_DWORD *)(*(_QWORD *)v77 + 4LL * (unsigned int)(v90 + 5)) = *(_DWORD *)v96;
    v97 = *(unsigned int *)(v88 + *(_QWORD *)v77 + 8);
    *(_DWORD *)(v88 + *(_QWORD *)v77 + 8) = v90;
    v98 = (_DWORD *)(*(_QWORD *)v77 + 4 * v97);
    *(_DWORD *)(v92 + *(_QWORD *)v77) = *v98;
    *v98 = v90;
    v5 = v136;
  }
  if ( v159 )
    goto LABEL_164;
  while ( 1 )
  {
    v99 = *v145;
    v154 = v99;
    v5 = v99;
    if ( (JsonBuilder *)v99 != v77 )
      __int2c();
    v100 = v8;
    v101 = L"bootId";
    v102 = DWORD2(v154);
    if ( *((_DWORD *)v77 + 2) )
    {
      v103 = *(_QWORD *)v77;
      if ( *(_BYTE *)(*(_QWORD *)v77 + 4LL * DWORD2(v154) + 7) >= 0xFEu )
      {
        v104 = DWORD2(v154) + ((2 * (*(_DWORD *)(v103 + 4LL * DWORD2(v154) + 4) & 0xFFFFFFu) + 15) >> 2);
        v8 = *(_DWORD *)(v103 + 4LL * DWORD2(v154) + 8);
        if ( (_DWORD)v104 != v8 )
        {
          for ( k = *(_DWORD *)(v103 + 4 * v104); ; k = *(_DWORD *)v106 )
          {
            v106 = v103 + 4LL * k;
            if ( *(_BYTE *)(v106 + 7) != 0xFD )
            {
              v107 = (char *)(v106 + 12);
              if ( (*(_DWORD *)(v106 + 4) & 0xFFFFFF) == 6LL )
              {
                v108 = 6LL;
                v109 = (char *)L"bootId" - v107;
                while ( *(_WORD *)v107 >= *(_WORD *)&v107[v109] && *(_WORD *)v107 <= *(_WORD *)&v107[v109] )
                {
                  if ( v108 == 1 )
                  {
                    v100 = k;
                    goto LABEL_149;
                  }
                  --v108;
                  v107 += 2;
                }
              }
            }
            if ( k == v8 )
              break;
          }
        }
      }
    }
LABEL_149:
    if ( !v100 )
    {
      if ( (JsonBuilder *)v99 != v77 )
        __int2c();
      JsonBuilder::EnsureRootExists(v77);
      v110 = 4LL * v102;
      v111 = *(_QWORD *)v77;
      if ( *(_BYTE *)(v110 + *(_QWORD *)v77 + 7) < 0xFEu )
        __int2c();
      v112 = *((unsigned int *)v77 + 2);
      v5 = (unsigned int)(v112 + 6);
      v8 = v112 + 7;
      if ( (int)v112 + 7 < (unsigned int)v112 )
        goto LABEL_213;
      if ( *((_DWORD *)v77 + 3) < v8 )
        JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v77, v8);
      *((_DWORD *)v77 + 2) = v8;
      v113 = 4 * v112;
      v114 = 4 * v112 + *(_QWORD *)v77;
      *(_DWORD *)v114 = 0;
      *(_DWORD *)(v114 + 4) &= 0xFF000006;
      *(_DWORD *)(v114 + 4) |= 6u;
      *(_BYTE *)(v114 + 7) = -9;
      v115 = *(_QWORD *)v77;
      if ( v111 != *(_QWORD *)v77 && v111 < (unsigned __int64)L"bootId" && (unsigned __int64)L"bootId" < v111 + v113 )
        v101 = (wchar_t *)((char *)L"bootId" + v115 - v111);
      *(_QWORD *)(v114 + 12) = *(_QWORD *)v101;
      *(_DWORD *)(v114 + 20) = *((_DWORD *)v101 + 2);
      *(_DWORD *)(v114 + 8) = 2;
      v116 = v133;
      if ( v111 != v115 && v111 < (unsigned __int64)v133 && (unsigned __int64)v133 < v111 + v113 )
        v116 = (_WORD *)((char *)v133 + v115 - v111);
      *(_WORD *)(*(_QWORD *)v77 + 4 * v5) = *v116;
      v117 = *(unsigned int *)(v110 + *(_QWORD *)v77 + 8);
      *(_DWORD *)(v110 + *(_QWORD *)v77 + 8) = v112;
      v118 = (_DWORD *)(*(_QWORD *)v77 + 4 * v117);
      *(_DWORD *)(v113 + *(_QWORD *)v77) = *v118;
      *v118 = v112;
    }
    if ( v160 < 8 )
      return;
    v119 = (const struct std::nothrow_t *)(2 * v160 + 2);
    v120 = v158[0];
    if ( (unsigned __int64)v119 < 0x1000 )
      break;
    v119 = (const struct std::nothrow_t *)(2 * v160 + 41);
    v120 = (void *)*((_QWORD *)v158[0] - 1);
    if ( (unsigned __int64)((char *)v158[0] - (char *)v120 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v120, v119);
LABEL_164:
    v146[0] = L"expId";
    v146[1] = 5LL;
    JsonBuilder::find<>(v77, &v147, v5, v146);
    if ( v148 )
    {
      v122 = 4LL * v148;
      v123 = v147;
      v124 = v122 + *(_QWORD *)v147;
      if ( *(_BYTE *)(v124 + 7) == 0xF5 )
      {
        v125 = v124 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v124 + 4) & 0xFFFFFF) + 15) >> 2);
        v126 = (unsigned __int64)*(unsigned int *)(v124 + 8) >> 1;
        std::wstring::wstring(v161, word_1802E8084);
        v162 = 0x200000;
        v163 = 0LL;
        v127 = v158;
        if ( v160 >= 8 )
          v127 = (void **)v158[0];
        *(_QWORD *)&v149 = v127;
        *((_QWORD *)&v149 + 1) = v159;
        v141 = v149;
        appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v161);
        v129 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L",");
        *(_QWORD *)&v150 = v125;
        *((_QWORD *)&v150 + 1) = v126;
        v135 = v150;
        Microsoft::Diagnostics::WideStringStream::AppendString(v129);
        if ( v123 != v77 )
          __int2c();
        *(_BYTE *)(*(_QWORD *)v77 + v122 + 7) = -3;
        v130 = (char *)v161;
        if ( v161[3] >= 8uLL )
          v130 = (char *)v161[0];
        v151[0] = (__int64)L"expId";
        v151[1] = 5LL;
        JsonImplementType<wchar_t *>::AddValue(&v155, (size_t)v77, 0, v5, (char **)v151, v130);
        std::wstring::_Tidy_deallocate(v161);
        v8 = 0;
      }
      else
      {
        if ( v147 != v77 )
          __int2c();
        *(_BYTE *)(*(_QWORD *)v77 + v122 + 7) = -3;
        v131 = (char *)v158;
        if ( v160 >= 8 )
          v131 = (char *)v158[0];
        v152[0] = (__int64)L"expId";
        v152[1] = 5LL;
        JsonImplementType<wchar_t *>::AddValue(&v156, (size_t)v77, 0, v5, (char **)v152, v131);
        v8 = 0;
      }
    }
    else
    {
      v121 = (char *)v158;
      if ( v160 >= 8 )
        v121 = (char *)v158[0];
      v153[0] = (__int64)L"expId";
      v153[1] = 5LL;
      JsonImplementType<wchar_t *>::AddValue(&v157, (size_t)v77, 0, v5, (char **)v153, v121);
    }
  }
  operator delete(v120, v119);
}
