/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180038070
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800447F0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800DA86C (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1800331AC (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180033DA0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180034820 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180034B80 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180037E90 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800394D0 (-GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180039600 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x1800397A0 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180041AA0 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180062920 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x1800794D0 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800795BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B01F0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800DCE30 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801413B0 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180179EE0 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x18017A164 (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        unsigned __int64 a1,
        void *a2,
        SIZE_T a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v5; // r14
  __int128 v6; // xmm6
  SIZE_T NewCapacity; // rdi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rsi
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // r12d
  int v13; // eax
  const char *v14; // r9
  int v15; // r15d
  __int64 v16; // r10
  __int64 v17; // rax
  unsigned int i; // edx
  int *v19; // rcx
  _WORD *v20; // r8
  __int64 v21; // r11
  __int64 v22; // rax
  unsigned int v23; // edx
  int *v24; // rcx
  char *v25; // r8
  __int64 v26; // r10
  char *v27; // rbx
  __int128 v28; // xmm7
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // r14
  __int64 v32; // rbx
  unsigned int v33; // edi
  __int64 v34; // r10
  __int64 v35; // rdx
  const wchar_t *v36; // r9
  __int64 v37; // r8
  const wchar_t *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  _DWORD *v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // r8
  size_t v44; // r10
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // r9
  const wchar_t *v48; // r11
  __int64 v49; // rcx
  _DWORD *v50; // rcx
  _BYTE *v51; // rcx
  _QWORD *v52; // rdi
  __int64 v53; // rbx
  char *v54; // r11
  __int64 v55; // r13
  size_t v56; // r10
  unsigned int v57; // r14d
  __int64 v58; // r14
  __int64 v59; // rdx
  const wchar_t *v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  _DWORD *v63; // rcx
  const struct std::nothrow_t *v64; // rdx
  _BYTE *v65; // rax
  __int64 v66; // rax
  _QWORD *v67; // rax
  __int64 v68; // rbx
  __int64 v69; // r10
  unsigned __int64 v70; // r15
  __int64 v71; // r14
  __int64 v72; // rdi
  __int64 v73; // r12
  unsigned int v74; // ebx
  __int64 v75; // rbx
  __int64 v76; // rdx
  const wchar_t *v77; // r8
  __int64 v78; // r9
  char *v79; // rdx
  __int64 v80; // rcx
  _DWORD *v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  const wchar_t *v84; // rdi
  unsigned __int64 v85; // rbx
  unsigned __int64 v86; // r13
  __int64 v87; // r12
  size_t v88; // rdx
  __int64 v89; // r15
  unsigned int v90; // r14d
  __int64 v91; // rbx
  __int64 *v92; // r9
  __int64 v93; // rcx
  _DWORD *v94; // rcx
  _QWORD *v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rax
  _QWORD *v98; // rbx
  char *v99; // rax
  unsigned __int64 v100; // rbx
  int v101; // eax
  int *v102; // rax
  size_t v103; // rbx
  Microsoft::Diagnostics::IAsimovEvent *v104; // rbx
  unsigned int v105; // ecx
  HANDLE ProcessHeap; // rax
  void *v107; // rax
  __int64 v108; // rax
  DWORD v109; // ebx
  HANDLE v110; // rax
  _BYTE *v111; // rax
  _BYTE *v112; // rcx
  int v113; // eax
  size_t v114; // rbx
  void *v115; // r14
  _QWORD *v116; // r15
  unsigned __int64 v117; // rsi
  void *v118; // rdi
  void *v119; // rbx
  HANDLE v120; // rax
  unsigned __int64 v122; // rdx
  _QWORD *v123; // rdi
  __int64 v124; // r12
  size_t v125; // rcx
  _QWORD *v126; // rdi
  size_t v127; // rbx
  const struct std::nothrow_t *v128; // rdx
  void *v129; // rcx
  __int64 v130; // [rsp+28h] [rbp-E0h]
  int v131; // [rsp+30h] [rbp-D8h]
  unsigned __int8 v132; // [rsp+38h] [rbp-D0h]
  __int64 v134; // [rsp+48h] [rbp-C0h]
  __int128 v135; // [rsp+58h] [rbp-B0h] BYREF
  void *v136; // [rsp+68h] [rbp-A0h]
  __int64 v137; // [rsp+70h] [rbp-98h]
  __int64 v138; // [rsp+78h] [rbp-90h] BYREF
  __int64 v139; // [rsp+80h] [rbp-88h]
  __int64 v140; // [rsp+88h] [rbp-80h]
  void **v141; // [rsp+98h] [rbp-70h] BYREF
  void *lpMem; // [rsp+A0h] [rbp-68h]
  __int64 v143; // [rsp+A8h] [rbp-60h]
  char v144; // [rsp+B0h] [rbp-58h]
  const char *v145; // [rsp+B8h] [rbp-50h]
  __int64 v146; // [rsp+C0h] [rbp-48h]
  int v147; // [rsp+C8h] [rbp-40h]
  int v148; // [rsp+CCh] [rbp-3Ch]
  char v149; // [rsp+D0h] [rbp-38h]
  int v150[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v151; // [rsp+E0h] [rbp-28h]
  int v152[4]; // [rsp+E8h] [rbp-20h] BYREF
  void *v153; // [rsp+F8h] [rbp-10h]
  __m128i v154; // [rsp+108h] [rbp+0h]
  __m128i v155; // [rsp+118h] [rbp+10h]
  __m128i v156; // [rsp+128h] [rbp+20h]
  __m128i v157; // [rsp+138h] [rbp+30h]
  __int64 v158[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v159[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v160[6]; // [rsp+168h] [rbp+60h] BYREF
  char *v161[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v162[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v163; // [rsp+1B8h] [rbp+B0h] BYREF
  int v164[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v165; // [rsp+1D8h] [rbp+D0h] BYREF
  int v166; // [rsp+1E0h] [rbp+D8h]
  __int128 v167; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v168; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v169; // [rsp+208h] [rbp+100h] BYREF
  __m128i v170; // [rsp+218h] [rbp+110h] BYREF
  __int128 v171; // [rsp+228h] [rbp+120h] BYREF
  __m128i v172; // [rsp+238h] [rbp+130h] BYREF
  __int128 v173; // [rsp+248h] [rbp+140h] BYREF
  __m128i v174; // [rsp+258h] [rbp+150h] BYREF
  __int128 v175; // [rsp+268h] [rbp+160h] BYREF
  __int128 v176; // [rsp+278h] [rbp+170h] BYREF
  __int128 v177; // [rsp+288h] [rbp+180h] BYREF
  __int128 v178; // [rsp+298h] [rbp+190h] BYREF
  __int64 v179; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v180; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v181; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int128 v182; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int128 v183; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int128 v184; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int128 v185; // [rsp+308h] [rbp+200h] BYREF
  __int128 v186; // [rsp+318h] [rbp+210h] BYREF
  __int128 v187; // [rsp+328h] [rbp+220h] BYREF
  __int128 v188; // [rsp+338h] [rbp+230h] BYREF
  __int128 v189; // [rsp+348h] [rbp+240h] BYREF
  void *v190[2]; // [rsp+358h] [rbp+250h] BYREF
  unsigned __int64 v191; // [rsp+368h] [rbp+260h]
  unsigned __int64 v192; // [rsp+370h] [rbp+268h]
  _QWORD Src[3]; // [rsp+378h] [rbp+270h] BYREF
  unsigned __int64 v194; // [rsp+390h] [rbp+288h]
  _QWORD v195[4]; // [rsp+398h] [rbp+290h] BYREF
  _QWORD v196[4]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v140 = a4;
  NewCapacity = a3;
  v134 = a3;
  v153 = a2;
  v8 = a1;
  v139 = a5;
  v9 = *(_QWORD *)(a1 + 256)
     / (600000000
      * (unsigned __int64)*(unsigned int *)(*((_QWORD *)&xmmword_1803829B0 + 1) + 8LL));
  v137 = v9;
  v10 = _Mtx_lock((_Mtx_t)(a3 + 320));
  if ( v10 )
    goto LABEL_101;
  v11 = *(_DWORD *)(NewCapacity + 400);
  v12 = 0;
  if ( v11 != (_DWORD)v9 && v11 != (_DWORD)v9 + 1 )
  {
    *(_DWORD *)(NewCapacity + 400) = v9;
    *(_QWORD *)(NewCapacity + 408) = 0LL;
    *(_QWORD *)(NewCapacity + 416) = 0LL;
  }
  v13 = _Mtx_unlock((_Mtx_t)(NewCapacity + 320));
  if ( v13 )
    goto LABEL_102;
  v9 = v8 + 8;
  v5 = 0LL;
  v15 = *(_DWORD *)(v8 + 16);
  if ( v15 )
  {
    v16 = *(_QWORD *)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 7LL) >= 0xFEu )
    {
      v17 = (2 * (*(_DWORD *)(v16 + 4) & 0xFFFFFFu) + 15) >> 2;
      NewCapacity = *(unsigned int *)(v16 + 8);
      if ( (_DWORD)v17 != (_DWORD)NewCapacity )
      {
        for ( i = *(_DWORD *)(v16 + 4 * v17); ; i = *v19 )
        {
          v19 = (int *)(v16 + 4LL * i);
          if ( *((_BYTE *)v19 + 7) != 0xFD )
          {
            v20 = v19 + 3;
            if ( (v19[1] & 0xFFFFFF) == 1LL && *v20 >= aA_1[0] && *v20 <= aA_1[0] )
              break;
          }
          if ( i == (_DWORD)NewCapacity )
            goto LABEL_15;
        }
        v5 = i;
      }
    }
  }
LABEL_15:
  *(_QWORD *)&v135 = v8 + 8;
  DWORD2(v135) = v5;
  v6 = v135;
  v178 = v135;
  if ( !(_DWORD)v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v14);
LABEL_101:
    std::_Throw_C_error(v10);
LABEL_102:
    std::_Throw_C_error(v13);
    goto LABEL_103;
  }
  if ( !v15
    || (v21 = *(_QWORD *)v9, *(_BYTE *)(*(_QWORD *)v9 + 4LL * (unsigned int)v5 + 7) < 0xFEu)
    || (v22 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v21 + 4LL * (unsigned int)v5 + 4) & 0xFFFFFFu) + 15) >> 2),
        NewCapacity = *(unsigned int *)(v21 + 4LL * (unsigned int)v5 + 8),
        (_DWORD)v22 == (_DWORD)NewCapacity) )
  {
    v5 = (unsigned __int64)L"ver";
  }
  else
  {
    v23 = *(_DWORD *)(v21 + 4 * v22);
    v5 = (unsigned __int64)L"ver";
    while ( 1 )
    {
      v24 = (int *)(v21 + 4LL * v23);
      if ( *((_BYTE *)v24 + 7) != 0xFD )
      {
        v25 = (char *)(v24 + 3);
        if ( (v24[1] & 0xFFFFFF) == 3LL )
        {
          v26 = 3LL;
          v27 = (char *)((char *)L"ver" - v25);
          while ( *(_WORD *)v25 >= *(_WORD *)&v27[(_QWORD)v25] && *(_WORD *)v25 <= *(_WORD *)&v27[(_QWORD)v25] )
          {
            if ( v26 == 1 )
            {
              v12 = v23;
              goto LABEL_30;
            }
            --v26;
            v25 += 2;
          }
        }
      }
      if ( v23 == (_DWORD)NewCapacity )
        break;
      v23 = *v24;
    }
  }
LABEL_30:
  if ( !v12 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v14);
    __debugbreak();
  }
  if ( (unsigned __int16)(*(_WORD *)(*(_QWORD *)v9
                                   + 4LL * v12
                                   + 4
                                   * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v9 + 4LL * v12 + 4) & 0xFFFFFF) + 15) >> 2))
                        - 51) > 1u )
    goto LABEL_213;
  for ( LOBYTE(NewCapacity) = 1; ; LOBYTE(NewCapacity) = 0 )
  {
    v132 = NewCapacity;
    v181 = v6;
    Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(v8, &v181, (unsigned __int8)NewCapacity);
    if ( !(_BYTE)NewCapacity )
    {
LABEL_103:
      v167 = v6;
      Microsoft::Diagnostics::IAsimovEvent::AddOsFields(v8, (__int64)&v167, 0);
    }
    v154.m128i_i64[0] = (__int64)L"ext";
    v154.m128i_i64[1] = 3LL;
    v168 = v154;
    v169 = v6;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(v8, (__int64)&v163, (__int64)&v169, &v168);
    v155.m128i_i64[0] = (__int64)L"utc";
    v155.m128i_i64[1] = 3LL;
    v170 = v155;
    v28 = v163;
    v171 = v163;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(v8, (__int64)v152, (__int64)&v171, &v170);
    v156.m128i_i64[0] = (__int64)L"os";
    v156.m128i_i64[1] = 2LL;
    v172 = v156;
    v173 = v28;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(v8, (__int64)v150, (__int64)&v173, &v172);
    v157.m128i_i64[0] = (__int64)L"app";
    v157.m128i_i64[1] = 3LL;
    v174 = v157;
    v175 = v28;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(v8, (__int64)v164, (__int64)&v175, &v174);
    v29 = v151;
    v30 = *(_QWORD *)v150;
    if ( (_BYTE)NewCapacity )
    {
      if ( *(_QWORD *)v150 != v9 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
      v8 = 4 * v29;
      v31 = *(_QWORD *)v9;
      if ( *(_BYTE *)(*(_QWORD *)v9 + 4 * v29 + 7) < 0xFEu )
        __int2c();
      v32 = *(unsigned int *)(v9 + 8);
      v33 = v32 + 9;
      if ( (int)v32 + 9 < (unsigned int)v32 )
        goto LABEL_223;
      if ( *(_DWORD *)(v9 + 12) < v33 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v9, v33);
      *(_DWORD *)(v9 + 8) = v33;
      v34 = 4 * v32;
      v35 = 4 * v32 + *(_QWORD *)v9;
      *(_DWORD *)v35 = 0;
      *(_DWORD *)(v35 + 4) &= 0xFF000004;
      *(_DWORD *)(v35 + 4) |= 4u;
      *(_BYTE *)(v35 + 7) = -11;
      v36 = L"name";
      v37 = *(_QWORD *)v9;
      if ( v31 != *(_QWORD *)v9 && v31 < (unsigned __int64)L"name" && (unsigned __int64)L"name" < v34 + v31 )
        v36 = (wchar_t *)((char *)L"name" + v37 - v31);
      *(_QWORD *)(v35 + 12) = *(_QWORD *)v36;
      *(_DWORD *)(v35 + 8) = 14;
      v38 = L"Windows";
      if ( v31 != v37 && v31 < (unsigned __int64)L"Windows" && (unsigned __int64)L"Windows" < v34 + v31 )
        v38 = (wchar_t *)((char *)L"Windows" + v37 - v31);
      v39 = *(_QWORD *)v9 + 4LL * (unsigned int)(v32 + 5);
      *(_QWORD *)v39 = *(_QWORD *)v38;
      *(_DWORD *)(v39 + 8) = *((_DWORD *)v38 + 2);
      *(_WORD *)(v39 + 12) = v38[6];
      v40 = *(unsigned int *)(*(_QWORD *)v9 + v8 + 8);
      *(_DWORD *)(*(_QWORD *)v9 + v8 + 8) = v32;
      v41 = (_DWORD *)(*(_QWORD *)v9 + 4 * v40);
      *(_DWORD *)(v34 + *(_QWORD *)v9) = *v41;
      *v41 = v32;
      v5 = a1 + 384;
      v42 = *(_QWORD *)(a1 + 400);
      if ( *(_QWORD *)(a1 + 408) >= 8uLL )
        v5 = *(_QWORD *)v5;
      if ( v30 != v9 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
      v30 = *(_QWORD *)v9;
      if ( *(_BYTE *)(*(_QWORD *)v9 + v8 + 7) < 0xFEu )
        __int2c();
      v29 = (unsigned int)(2 * v42);
      if ( (unsigned int)v29 > 0xF0000000 )
        goto LABEL_222;
      NewCapacity = *(unsigned int *)(v9 + 8);
      v43 = (unsigned int)(NewCapacity + 5);
      v44 = (unsigned int)v29;
      LODWORD(v45) = v43 + ((v29 + 3) >> 2);
      if ( (unsigned int)v45 <= (unsigned int)NewCapacity )
        goto LABEL_223;
      if ( *(_DWORD *)(v9 + 12) < (unsigned int)v45 )
      {
LABEL_80:
        JsonInternal::PodVector<unsigned int>::GrowTo(v9, v45);
        v43 = (unsigned int)(NewCapacity + 5);
        v44 = (unsigned int)v29;
      }
      *(_DWORD *)(v9 + 8) = v45;
      v45 = 4 * NewCapacity;
      v46 = 4 * NewCapacity + *(_QWORD *)v9;
      *(_DWORD *)v46 = 0;
      *(_DWORD *)(v46 + 4) &= 0xFF000003;
      *(_DWORD *)(v46 + 4) |= 3u;
      *(_BYTE *)(v46 + 7) = -11;
      v47 = *(_QWORD *)v9;
      v48 = L"ver";
      if ( v30 != *(_QWORD *)v9 && v30 < (unsigned __int64)L"ver" && (unsigned __int64)L"ver" < v30 + v45 )
        v48 = (wchar_t *)((char *)L"ver" + v47 - v30);
      *(_DWORD *)(v46 + 12) = *(_DWORD *)v48;
      *(_WORD *)(v46 + 16) = v48[2];
      *(_DWORD *)(v46 + 8) = v29;
      if ( v5 )
      {
        if ( v30 != v47 && v30 < v5 && v5 < v30 + v45 )
          v5 += v47 - v30;
        memcpy_0((void *)(*(_QWORD *)v9 + 4 * v43), (const void *)v5, v44);
      }
      v49 = *(unsigned int *)(*(_QWORD *)v9 + v8 + 8);
      *(_DWORD *)(*(_QWORD *)v9 + v8 + 8) = NewCapacity;
      v50 = (_DWORD *)(*(_QWORD *)v9 + 4 * v49);
      *(_DWORD *)(v45 + *(_QWORD *)v9) = *v50;
      *v50 = NewCapacity;
      v30 = *(_QWORD *)v150;
      NewCapacity = v132;
      v29 = v151;
      v8 = a1;
    }
    else
    {
      v158[0] = v5;
      v158[1] = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v187, v9, 0, (__int64)v152, (char **)v158, (char *)L"2.0");
      v159[0] = v5;
      v159[1] = 3LL;
      v45 = (__int64)L"1.1";
      JsonImplementType<wchar_t *>::AddValue(&v186, v9, 0, (__int64)v150, (char **)v159, (char *)L"1.1");
      v160[0] = v5;
      v160[1] = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v189, v9, 0, (__int64)v164, (char **)v160, (char *)L"1.1");
    }
    v6 = *(_OWORD *)v152;
    v176 = *(_OWORD *)v152;
    v177 = v28;
    LOBYTE(v131) = NewCapacity;
    LODWORD(v130) = v137;
    v5 = v134;
    Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(v8, v134, &v177, &v176, v130, v131);
    Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList(v134, Src);
    v51 = (_BYTE *)Src[0];
    if ( Src[2] )
    {
      v52 = Src;
      if ( v194 >= 8 )
        v52 = (_QWORD *)Src[0];
      v53 = -1LL;
      do
        ++v53;
      while ( *((_WORD *)v52 + v53) );
      v45 = (unsigned int)(2 * v53);
      if ( v30 != v9 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
      v54 = (char *)(4LL * (unsigned int)v29);
      v136 = v54;
      v30 = *(_QWORD *)v9;
      if ( (unsigned __int8)v54[*(_QWORD *)v9 + 7] < 0xFEu )
        __int2c();
      if ( (unsigned int)v45 > 0xF0000000 )
        std::_Xlength_error("JsonBuilder - cbValue too large");
      v29 = *(unsigned int *)(v9 + 8);
      v55 = (unsigned int)(v29 + 6);
      v56 = (unsigned int)v45;
      *(_QWORD *)&v135 = (unsigned int)v45;
      v57 = v55 + ((unsigned __int64)(v45 + 3) >> 2);
      if ( v57 <= (unsigned int)v29 )
        std::_Xlength_error("JsonBuilder - too much data");
      if ( *(_DWORD *)(v9 + 12) < v57 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo(v9, v57);
        v56 = v135;
        v54 = (char *)v136;
      }
      *(_DWORD *)(v9 + 8) = v57;
      v58 = 4 * v29;
      v59 = 4 * v29 + *(_QWORD *)v9;
      *(_DWORD *)v59 = 0;
      *(_DWORD *)(v59 + 4) &= 0xFF000005;
      *(_DWORD *)(v59 + 4) |= 5u;
      *(_BYTE *)(v59 + 7) = -11;
      v60 = L"expId";
      v61 = *(_QWORD *)v9;
      if ( v30 != *(_QWORD *)v9 && v30 < (unsigned __int64)L"expId" && (unsigned __int64)L"expId" < v58 + v30 )
        v60 = (wchar_t *)((char *)L"expId" + v61 - v30);
      *(_QWORD *)(v59 + 12) = *(_QWORD *)v60;
      *(_WORD *)(v59 + 20) = v60[4];
      *(_DWORD *)(v59 + 8) = v45;
      if ( v52 )
      {
        if ( v30 != v61 && v30 < (unsigned __int64)v52 && (unsigned __int64)v52 < v58 + v30 )
          v52 = (_QWORD *)((char *)v52 + v61 - v30);
        memcpy_0((void *)(*(_QWORD *)v9 + 4 * v55), v52, v56);
        v54 = (char *)v136;
      }
      v62 = *(unsigned int *)&v54[*(_QWORD *)v9 + 8];
      *(_DWORD *)&v54[*(_QWORD *)v9 + 8] = v29;
      v63 = (_DWORD *)(*(_QWORD *)v9 + 4 * v62);
      *(_DWORD *)(v58 + *(_QWORD *)v9) = *v63;
      *v63 = v29;
      v51 = (_BYTE *)Src[0];
      NewCapacity = v132;
      v8 = a1;
      v5 = v134;
    }
    if ( v194 >= 8 )
    {
      v64 = (const struct std::nothrow_t *)(2 * v194 + 2);
      v65 = v51;
      if ( (unsigned __int64)v64 < 0x1000
        || (v64 = (const struct std::nothrow_t *)(2 * v194 + 41),
            v51 = (_BYTE *)*((_QWORD *)v51 - 1),
            (unsigned __int64)(v65 - v51 - 8) <= 0x1F) )
      {
        operator delete(v51, v64);
        goto LABEL_167;
      }
      _o__invalid_parameter_noinfo_noreturn(v51, v64);
      __debugbreak();
      goto LABEL_80;
    }
    while ( 1 )
    {
LABEL_167:
      v100 = v139;
      std::unique_lock<std::recursive_mutex>::_Validate(v139);
      v101 = _Mtx_lock(*(_Mtx_t *)v100);
      if ( v101 )
      {
        std::_Throw_C_error(v101);
        __debugbreak();
        goto LABEL_201;
      }
      *(_BYTE *)(v100 + 8) = 1;
      v102 = (int *)&v178;
      if ( (_BYTE)NewCapacity )
        v102 = v152;
      v135 = *(_OWORD *)v102;
      if ( (unsigned __int8)(*(_BYTE *)(v8 + 272) - 1) <= 1u )
        goto LABEL_171;
      v66 = 176LL;
      if ( *(_BYTE *)(v8 + 274) != 2 )
        v66 = 144LL;
      v67 = (_QWORD *)(v5 + v66);
      v136 = v67;
      v68 = v67[2];
      if ( v67[3] >= 8uLL )
      {
        v67 = (_QWORD *)*v67;
        v136 = v67;
      }
      v160[2] = (__int64)v67;
      v160[3] = v68;
      if ( (*(_BYTE *)(v8 + 572) & 2) == 0 )
      {
        if ( (_QWORD)v135 != v9 )
          __int2c();
        JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
        v69 = 4LL * DWORD2(v135);
        v137 = v69;
        v70 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + v69 + 7) < 0xFEu )
          __int2c();
        v71 = (unsigned int)(2 * v68);
        if ( (unsigned int)v71 <= 0xF0000000 )
        {
          v72 = *(unsigned int *)(v9 + 8);
          v73 = (unsigned int)(v72 + 6);
          v74 = v73 + ((unsigned __int64)(v71 + 3) >> 2);
          if ( v74 > (unsigned int)v72 )
          {
            if ( *(_DWORD *)(v9 + 12) < v74 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo(v9, v74);
              v69 = v137;
            }
            *(_DWORD *)(v9 + 8) = v74;
            v75 = 4 * v72;
            v76 = 4 * v72 + *(_QWORD *)v9;
            *(_DWORD *)v76 = 0;
            *(_DWORD *)(v76 + 4) &= 0xFF000005;
            *(_DWORD *)(v76 + 4) |= 5u;
            *(_BYTE *)(v76 + 7) = -11;
            v77 = L"epoch";
            v78 = *(_QWORD *)v9;
            if ( v70 != *(_QWORD *)v9 && v70 < (unsigned __int64)L"epoch" && (unsigned __int64)L"epoch" < v70 + v75 )
              v77 = (wchar_t *)((char *)L"epoch" + v78 - v70);
            *(_QWORD *)(v76 + 12) = *(_QWORD *)v77;
            *(_WORD *)(v76 + 20) = v77[4];
            *(_DWORD *)(v76 + 8) = v71;
            v79 = (char *)v136;
            if ( v136 )
            {
              if ( v70 != v78 && v70 < (unsigned __int64)v136 && (unsigned __int64)v136 < v70 + v75 )
                v79 = (char *)v136 + v78 - v70;
              memcpy_0((void *)(*(_QWORD *)v9 + 4 * v73), v79, (unsigned int)v71);
              v69 = v137;
            }
            v80 = *(unsigned int *)(v69 + *(_QWORD *)v9 + 8);
            *(_DWORD *)(v69 + *(_QWORD *)v9 + 8) = v72;
            v81 = (_DWORD *)(*(_QWORD *)v9 + 4 * v80);
            *(_DWORD *)(*(_QWORD *)v9 + 4 * v72) = *v81;
            *v81 = v72;
            v8 = a1;
            v5 = v134;
            goto LABEL_125;
          }
          goto LABEL_223;
        }
LABEL_222:
        std::_Xlength_error("JsonBuilder - cbValue too large");
      }
      std::wstring::wstring(v195);
      v95 = (_QWORD *)(v5 + 16);
      v96 = *(_QWORD *)(v5 + 32);
      if ( *(_QWORD *)(v5 + 40) >= 8uLL )
        v95 = (_QWORD *)*v95;
      v160[4] = (__int64)v95;
      v160[5] = v96;
      std::wstring::append<std::wstring_view,void>(v195);
      v97 = gsl::narrow<__int64,unsigned __int64>(v195[2]);
      v98 = v195;
      if ( v195[3] >= 8uLL )
        v98 = (_QWORD *)v195[0];
      gsl::details::extent_type<-1>::extent_type<-1>(&v179, v97);
      if ( v179 >= 0 && (v98 || !v179) )
        break;
      _o_terminate();
    }
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v180,
      v98,
      2 * v179);
    v185 = v180;
    PiiHash((unsigned int)v137, &v185);
    std::_Integral_to_string<wchar_t,unsigned __int64>(v196);
    v99 = (char *)v196;
    if ( v196[3] >= 8uLL )
      v99 = (char *)v196[0];
    v161[0] = v99;
    v161[1] = (char *)v196[2];
    v162[0] = L"epoch";
    v162[1] = 5LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v188,
      (_DWORD *)v9,
      (__int64)L"epoch",
      (__int64)&v135,
      (__int64)v162,
      v161);
    std::wstring::_Tidy_deallocate(v196);
    std::wstring::_Tidy_deallocate(v195);
LABEL_125:
    if ( (*(_BYTE *)(v8 + 572) & 2) != 0 )
    {
      v83 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(
              v5,
              *(unsigned __int8 *)(v8 + 274));
    }
    else
    {
      v82 = 424LL;
      if ( *(_BYTE *)(v8 + 274) == 2 )
        v82 = 432LL;
      v83 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + v82));
      v28 = v163;
      v6 = *(_OWORD *)v152;
    }
    v138 = v83;
    v84 = L"seq";
    if ( !v132 )
      v84 = L"seqNum";
    v85 = -1LL;
    do
      ++v85;
    while ( v84[v85] );
    if ( (_QWORD)v135 != v9 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
    *(_QWORD *)&v135 = 4LL * DWORD2(v135);
    v86 = *(_QWORD *)v9;
    if ( *(_BYTE *)(v135 + *(_QWORD *)v9 + 7) < 0xFEu )
      __int2c();
    if ( v85 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v87 = *(unsigned int *)(v9 + 8);
    v88 = 2LL * (unsigned int)v85;
    v139 = v88;
    v89 = (unsigned int)v87 + (unsigned int)((v88 + 15) >> 2);
    v90 = v89 + 2;
    if ( (int)v89 + 2 <= (unsigned int)v87 )
LABEL_223:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v9 + 12) < v90 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v9, v90);
      v88 = v139;
    }
    *(_DWORD *)(v9 + 8) = v90;
    v134 = 4 * v87;
    v5 = 4 * v87 + *(_QWORD *)v9;
    *(_DWORD *)v5 = 0;
    *(_DWORD *)(v5 + 4) &= 0xFF000000;
    *(_DWORD *)(v5 + 4) |= v85 & 0xFFFFFF;
    *(_BYTE *)(v5 + 7) = -10;
    v91 = *(_QWORD *)v9;
    if ( v86 != *(_QWORD *)v9 && v86 < (unsigned __int64)v84 && (unsigned __int64)v84 < v86 + 4 * v87 )
      v84 = (const wchar_t *)((char *)v84 + v91 - v86);
    memcpy_0((void *)(v5 + 12), v84, v88);
    *(_DWORD *)(v5 + 8) = 8;
    v92 = &v138;
    if ( v86 != v91 && v86 < (unsigned __int64)&v138 && (unsigned __int64)&v138 < v134 + v86 )
      v92 = (__int64 *)((char *)&v138 + v91 - v86);
    *(_QWORD *)(*(_QWORD *)v9 + 4 * v89) = *v92;
    v93 = *(unsigned int *)(v135 + *(_QWORD *)v9 + 8);
    *(_DWORD *)(v135 + *(_QWORD *)v9 + 8) = v87;
    v94 = (_DWORD *)(*(_QWORD *)v9 + 4 * v93);
    *(_DWORD *)(v134 + *(_QWORD *)v9) = *v94;
    *v94 = v87;
    NewCapacity = v132;
LABEL_171:
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( !(_BYTE)NewCapacity )
    {
      v104 = (Microsoft::Diagnostics::IAsimovEvent *)a1;
      goto LABEL_177;
    }
    v29 = *(_QWORD *)(*(_QWORD *)v140 + 104LL);
    v5 = a1 + 352;
    v100 = *(_QWORD *)(a1 + 368);
    if ( *(_QWORD *)(a1 + 376) >= 8uLL )
      v5 = *(_QWORD *)v5;
    v191 = 0LL;
    v192 = 7LL;
    LOWORD(v190[0]) = 0;
    if ( v100 <= 7 )
    {
      v191 = v100;
      v103 = 2 * v100;
      memmove_0(v190, (const void *)v5, v103);
      *(_WORD *)((char *)v190 + v103) = 0;
      goto LABEL_208;
    }
LABEL_201:
    v124 = 0x7FFFFFFFFFFFFFFELL;
    if ( v100 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (v100 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v124 = v100 | 7;
      if ( (v100 | 7) < 0xA )
        v124 = 10LL;
    }
    v125 = 2 * (v124 + 1);
    if ( v124 + 1 > v8 )
      v125 = -1LL;
    v126 = std::_Allocate<16,std::_Default_allocate_traits,0>(v125);
    v191 = v100;
    v192 = v124;
    v127 = 2 * v100;
    memcpy_0(v126, (const void *)v5, v127);
    *(_WORD *)((char *)v126 + v127) = 0;
    v190[0] = v126;
    NewCapacity = v132;
LABEL_208:
    v104 = (Microsoft::Diagnostics::IAsimovEvent *)a1;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, void **))v29)(
      v140,
      *(unsigned __int8 *)(a1 + 274),
      *(unsigned __int8 *)(a1 + 269),
      *(unsigned __int8 *)(a1 + 271),
      v190);
    if ( v192 < 8 )
      goto LABEL_177;
    v128 = (const struct std::nothrow_t *)(2 * v192 + 2);
    v129 = v190[0];
    if ( (unsigned __int64)v128 < 0x1000 )
      break;
    v128 = (const struct std::nothrow_t *)(2 * v192 + 41);
    v129 = (void *)*((_QWORD *)v190[0] - 1);
    if ( (unsigned __int64)((char *)v190[0] - (char *)v129 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v129, v128);
LABEL_212:
    std::_Xbad_alloc();
LABEL_213:
    ;
  }
  operator delete(v129, v128);
LABEL_177:
  v182 = *(_OWORD *)v164;
  v183 = v6;
  v184 = v28;
  LOBYTE(v131) = NewCapacity;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(v104, v140, &v184, &v183, &v182, v131);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(v104);
  lpMem = 0LL;
  v143 = 0LL;
  v144 = 0;
  v145 = "\r\n";
  v146 = 2LL;
  v147 = 2;
  v149 = 0;
  v141 = &UtcJsonRenderer::`vftable';
  _BitScanReverse(&v105, 0x800u);
  NewCapacity = (unsigned int)((2 << v105) - 1);
  if ( !(2 << v105) )
    NewCapacity = 4294967294LL;
  ProcessHeap = GetProcessHeap();
  v107 = HeapAlloc(ProcessHeap, 0, (unsigned int)NewCapacity);
  if ( !v107 )
    goto LABEL_212;
  lpMem = v107;
  HIDWORD(v143) = NewCapacity;
  v165 = v9;
  v166 = 0;
  LODWORD(v143) = 0;
  v148 = 0;
  JsonRenderer::RenderStructure((JsonRenderer *)&v141, (const struct JsonConstIterator *)&v165, 1);
  v108 = (unsigned int)v143;
  if ( (_DWORD)v143 == HIDWORD(v143) )
  {
    NewCapacity = (unsigned int)JsonInternal::PodVectorBase::GetNewCapacity(HIDWORD(v143) + 1);
    v9 = (unsigned __int64)lpMem;
    v109 = v144 != 0 ? 8 : 0;
    v110 = GetProcessHeap();
    if ( v9 )
      v111 = HeapReAlloc(v110, v109, (LPVOID)v9, NewCapacity);
    else
      v111 = HeapAlloc(v110, v109, (unsigned int)NewCapacity);
    v112 = v111;
    if ( !v111 )
      goto LABEL_212;
    lpMem = v111;
    HIDWORD(v143) = NewCapacity;
    v108 = (unsigned int)v143;
  }
  else
  {
    v112 = lpMem;
  }
  v112[v108] = 0;
  v113 = v143 + 1;
  LODWORD(v143) = v113;
  v114 = (unsigned int)(v113 - 1);
  v115 = lpMem;
  v116 = v153;
  *((_QWORD *)v153 + 2) = 0LL;
  v116[3] = 15LL;
  *(_BYTE *)v116 = 0;
  v117 = v116[3];
  if ( v114 > v117 )
  {
    v122 = v117 >> 1;
    if ( v117 <= v8 - (v117 >> 1) )
    {
      v8 = v117 + v122;
      if ( (v114 | 0xF) >= v117 + v122 )
        v8 = v114 | 0xF;
    }
    v123 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
    v116[2] = v114;
    v116[3] = v8;
    memcpy_0(v123, v115, v114);
    *((_BYTE *)v123 + v114) = 0;
    if ( v117 >= 0x10 )
      std::_Deallocate<16,0>(*v116, v117 + 1);
    *v116 = v123;
  }
  else
  {
    v118 = v116;
    if ( v117 >= 0x10 )
      v118 = (void *)*v116;
    v116[2] = v114;
    memmove_0(v118, v115, (unsigned int)(v113 - 1));
    *((_BYTE *)v118 + v114) = 0;
  }
  v119 = lpMem;
  if ( lpMem )
  {
    v120 = GetProcessHeap();
    HeapFree(v120, 0, v119);
  }
  return v116;
}
