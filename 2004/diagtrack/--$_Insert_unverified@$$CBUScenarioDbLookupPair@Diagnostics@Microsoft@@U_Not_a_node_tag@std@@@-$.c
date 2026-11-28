/*
 * XREFs of ??$_Insert_unverified@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@U_Not_a_node_tag@std@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEBUScenarioDbLookupPair@Diagnostics@Microsoft@@U_Not_a_node_tag@1@@Z @ 0x180028AB0
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180027E00 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800280C0 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 * Callees:
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UProcessKey@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180029194 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UProcessKey@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800297CC (-_Check_size@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18002C410 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Insert_unverified<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::_Not_a_node_tag>(
        _QWORD *a1,
        __int64 a2,
        __int16 *a3)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r12
  __int64 v8; // rdx
  __int64 *v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 **v11; // r15
  __int64 v12; // rdi
  unsigned __int64 *result; // rax
  __int64 *v14; // r14
  __int64 v15; // rax
  unsigned __int64 *v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned __int64 *v22; // r9
  __int64 v23; // rax
  __int64 v24; // r12
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // rbx
  __int64 v27; // r12
  unsigned __int64 v28; // r12
  unsigned __int64 v29; // r15
  __int64 v30; // rcx
  unsigned __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // r11
  __int64 v38; // rdi
  unsigned __int64 v39; // r12
  __int64 v40; // rax
  __int64 v41; // r12
  __int64 v42; // rax
  __int64 *v43; // rcx
  unsigned __int8 v44; // di
  _QWORD *v45; // rdx
  __int64 v46; // r12
  __int64 v47; // rdi
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rbx
  __int64 v50; // r11
  __int64 v51; // rdi
  __int64 v52; // r10
  __int64 v53; // rbx
  __int64 v54; // r9
  __int64 v55; // r11
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // r10
  __int64 v58; // rdx
  __int64 v59; // r9
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // r8
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rdx
  __int64 v64; // r12
  __int64 v65; // rcx
  unsigned __int64 v66; // r15
  unsigned __int64 v67; // rax
  __int64 v68; // r12
  __int64 v69; // rdi
  __int64 v70; // r15
  __int64 v71; // rbx
  __int64 v72; // r11
  __int64 v73; // rdi
  __int64 v74; // r10
  __int64 v75; // rbx
  __int64 v76; // r9
  __int64 v77; // r11
  unsigned __int64 v78; // r8
  unsigned __int64 v79; // r10
  __int64 v80; // rdx
  __int64 v81; // r9
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // r12
  __int64 v87; // rcx
  __int64 v88; // r15
  __int64 v89; // rax
  __int64 v90; // r12
  __int64 v91; // rdi
  __int64 v92; // r15
  __int64 v93; // rbx
  __int64 v94; // r11
  __int64 v95; // r10
  __int64 v96; // r9
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 *v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rax
  unsigned __int64 v104; // [rsp+28h] [rbp-200h]
  unsigned __int64 v105; // [rsp+28h] [rbp-200h]
  __int64 v106; // [rsp+28h] [rbp-200h]
  __int64 v107; // [rsp+28h] [rbp-200h]
  __int64 v108; // [rsp+28h] [rbp-200h]
  __int16 v109; // [rsp+30h] [rbp-1F8h] BYREF
  unsigned __int64 v110; // [rsp+38h] [rbp-1F0h] BYREF
  unsigned __int64 v111; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 v112; // [rsp+48h] [rbp-1E0h]
  unsigned __int64 v113; // [rsp+50h] [rbp-1D8h]
  __int64 v114; // [rsp+58h] [rbp-1D0h]
  __int64 v115; // [rsp+60h] [rbp-1C8h]
  unsigned __int64 v116; // [rsp+68h] [rbp-1C0h]
  __int64 v117; // [rsp+70h] [rbp-1B8h]
  unsigned __int64 v118; // [rsp+78h] [rbp-1B0h]
  __int64 v119; // [rsp+80h] [rbp-1A8h]
  unsigned __int64 v120; // [rsp+88h] [rbp-1A0h]
  __int64 v121; // [rsp+90h] [rbp-198h]
  unsigned __int64 *v122; // [rsp+98h] [rbp-190h] BYREF
  __int64 v123; // [rsp+A0h] [rbp-188h] BYREF
  _QWORD *v124; // [rsp+A8h] [rbp-180h]
  __int64 v125; // [rsp+B0h] [rbp-178h] BYREF
  __int64 v126; // [rsp+B8h] [rbp-170h]
  __int64 v127; // [rsp+C0h] [rbp-168h]
  __int64 v128; // [rsp+C8h] [rbp-160h]
  __int64 v129; // [rsp+D0h] [rbp-158h]
  __int64 v130; // [rsp+D8h] [rbp-150h]
  __int64 v131; // [rsp+E0h] [rbp-148h]
  __int64 v132; // [rsp+E8h] [rbp-140h]
  __int64 v133; // [rsp+F0h] [rbp-138h]
  __int64 v134; // [rsp+F8h] [rbp-130h]
  __int64 v135; // [rsp+100h] [rbp-128h]
  __int64 v136; // [rsp+108h] [rbp-120h]
  _BYTE v137[96]; // [rsp+110h] [rbp-118h] BYREF
  unsigned __int64 v138; // [rsp+170h] [rbp-B8h]
  unsigned __int64 v139; // [rsp+178h] [rbp-B0h]
  __int64 v140; // [rsp+180h] [rbp-A8h]
  unsigned __int64 v141; // [rsp+188h] [rbp-A0h]
  __int64 v142; // [rsp+190h] [rbp-98h]
  unsigned __int64 v143; // [rsp+198h] [rbp-90h]
  __int64 v144; // [rsp+1A0h] [rbp-88h]
  unsigned __int64 v145; // [rsp+1A8h] [rbp-80h]
  __int64 v146; // [rsp+1B0h] [rbp-78h]
  unsigned __int64 v147; // [rsp+1B8h] [rbp-70h]
  unsigned __int64 v148; // [rsp+1C0h] [rbp-68h]
  __int64 v149; // [rsp+1C8h] [rbp-60h]
  unsigned __int64 v150; // [rsp+1D0h] [rbp-58h]
  unsigned __int8 v151; // [rsp+1D8h] [rbp-50h]

  v122 = (unsigned __int64 *)a2;
  v124 = a1;
  v150 = 0LL;
  v151 = 0;
  v138 = 0LL;
  v139 = 0LL;
  v109 = *a3;
  SpookyHash::Update((SpookyHash *)&v125, &v109, 2uLL);
  v123 = *((_QWORD *)a3 + 1);
  SpookyHash::Update((SpookyHash *)&v125, &v123, 8uLL);
  if ( v150 >= 0xC0 )
  {
    v110 = (unsigned __int64)&v125;
    v25 = v138;
    v26 = v139;
    v115 = v140;
    v116 = v141;
    v117 = v142;
    v114 = v142;
    v118 = v143;
    v119 = v144;
    v120 = v145;
    v121 = v146;
    v111 = v147;
    v113 = v148;
    v27 = v149;
    if ( v151 < 0x60u )
    {
      v44 = v151;
      v43 = &v125;
    }
    else
    {
      v28 = v139 + (v149 ^ (v125 + v138));
      v29 = (v148 ^ v140) + ((v126 + v139) ^ __ROL8__(v125 + v138, 11));
      v30 = v127 + (v148 ^ v140);
      v31 = (v28 ^ v141) + (v30 ^ __ROL8__(v126 + v139, 32));
      v32 = v128 + (v28 ^ v141);
      v115 = (v114 ^ v29) + (v32 ^ __ROL8__(v30, 43));
      v33 = v129 + (v114 ^ v29);
      v116 = (v31 ^ v143) + (v33 ^ __ROL8__(v32, 31));
      v34 = v130 + (v31 ^ v143);
      v117 = (v115 ^ v144) + (v34 ^ __ROL8__(v33, 17));
      v35 = v131 + (v115 ^ v144);
      v118 = (v116 ^ v145) + (v35 ^ __ROL8__(v34, 28));
      v36 = v132 + (v116 ^ v145);
      v119 = (v117 ^ v146) + (v36 ^ __ROL8__(v35, 39));
      v37 = v133 + (v117 ^ v146);
      v120 = (v118 ^ v147) + (v37 ^ __ROL8__(v36, 57));
      v38 = v134 + (v118 ^ v147);
      v39 = v120 ^ v28;
      v121 = (v119 ^ v113) + (v38 ^ __ROL8__(v37, 55));
      v40 = v135 + (v119 ^ v113);
      v25 = v121 ^ v29;
      v111 = v39 + (v40 ^ __ROL8__(v38, 54));
      v41 = v136 + v39;
      v26 = v111 ^ v31;
      v42 = v41 ^ __ROL8__(v40, 22);
      v27 = __ROL8__(v41, 46);
      v113 = v25 + v42;
      v43 = (__int64 *)v137;
      v110 = (unsigned __int64)v137;
      v44 = v151 - 96;
    }
    memset_0((char *)v43 + v44, 0, 96LL - v44);
    v45 = (_QWORD *)v110;
    *(_BYTE *)(v110 + 95) = v44;
    v104 = v45[1] + v26;
    v46 = v104 + v45[11] + v27;
    v47 = v46 ^ (v115 + v45[2]);
    v48 = v47 + *v45 + v25;
    v49 = v48 ^ (v116 + v45[3]);
    v105 = v49 + __ROL8__(v104, 44);
    v50 = v105 ^ (v117 + v45[4]);
    v51 = v50 + __ROL8__(v47, 15);
    v52 = v51 ^ (v118 + v45[5]);
    v53 = v52 + __ROL8__(v49, 34);
    v54 = v53 ^ (v119 + v45[6]);
    v55 = v54 + __ROL8__(v50, 21);
    v56 = v55 ^ (v120 + v45[7]);
    v57 = v56 + __ROL8__(v52, 38);
    v58 = v57 ^ (v121 + v45[8]);
    v59 = v58 + __ROL8__(v54, 33);
    v60 = v59 ^ (v111 + *(_QWORD *)(v110 + 72));
    v61 = v60 + __ROL8__(v56, 10);
    v62 = v61 ^ (v113 + *(_QWORD *)(v110 + 80));
    v63 = v62 + __ROL8__(v58, 13);
    v64 = v63 ^ v46;
    v65 = v64 + __ROL8__(v60, 38);
    v66 = v65 ^ v48;
    v67 = v66 + __ROL8__(v62, 53);
    v106 = v67 ^ v105;
    v68 = v106 + __ROL8__(v64, 42);
    v69 = v68 ^ v51;
    v70 = v69 + __ROL8__(v66, 54);
    v71 = v70 ^ v53;
    v107 = v71 + __ROL8__(v106, 44);
    v72 = v107 ^ v55;
    v73 = v72 + __ROL8__(v69, 15);
    v74 = v73 ^ v57;
    v75 = v74 + __ROL8__(v71, 34);
    v76 = v75 ^ v59;
    v77 = v76 + __ROL8__(v72, 21);
    v78 = v77 ^ v61;
    v79 = v78 + __ROL8__(v74, 38);
    v80 = v79 ^ v63;
    v81 = v80 + __ROL8__(v76, 33);
    v82 = v81 ^ v65;
    v83 = v82 + __ROL8__(v78, 10);
    v84 = v83 ^ v67;
    v85 = v84 + __ROL8__(v80, 13);
    v86 = v85 ^ v68;
    v87 = v86 + __ROL8__(v82, 38);
    v88 = v87 ^ v70;
    v89 = v88 + __ROL8__(v84, 53);
    v108 = v89 ^ v107;
    v90 = v108 + __ROL8__(v86, 42);
    v91 = v90 ^ v73;
    v92 = v91 + __ROL8__(v88, 54);
    v93 = v92 ^ v75;
    v94 = (v93 + __ROL8__(v108, 44)) ^ v77;
    v95 = (v94 + __ROL8__(v91, 15)) ^ v79;
    v96 = (v95 + __ROL8__(v93, 34)) ^ v81;
    v97 = (v96 + __ROL8__(v94, 21)) ^ v83;
    v98 = (v97 + __ROL8__(v95, 38)) ^ v85;
    v99 = (v98 + __ROL8__(v96, 33)) ^ v87;
    v6 = __ROL8__((((((v99 + __ROL8__(v97, 10)) ^ v89) + __ROL8__(v98, 13)) ^ v90) + __ROL8__(v99, 38)) ^ v92, 54);
  }
  else
  {
    v110 = v138;
    v111 = v139;
    SpookyHash::Short(&v125, v150, &v110, &v111);
    v6 = v110;
  }
  v7 = v6 & a1[6];
  v114 = 16 * v7;
  v8 = 16 * v7 + a1[3];
  v9 = (__int64 *)a1[1];
  if ( *(__int64 **)v8 == v9 )
    v10 = a1[1];
  else
    v10 = **(_QWORD **)(v8 + 8);
  while ( v10 != *(_QWORD *)v8 )
  {
    v10 = *(_QWORD *)(v10 + 8);
    if ( *a3 == *(_WORD *)(v10 + 16) && *((_QWORD *)a3 + 1) == *(_QWORD *)(v10 + 24) )
    {
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
      result = (unsigned __int64 *)a2;
      goto LABEL_31;
    }
  }
  v11 = (unsigned __int64 **)(a1 + 1);
  v12 = *v9;
  if ( a1[2] == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list<T> too long");
  v14 = *(__int64 **)(v12 + 8);
  v111 = (unsigned __int64)(a1 + 1);
  v112 = 0LL;
  v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
  *(_OWORD *)(v15 + 16) = *(_OWORD *)a3;
  *(_QWORD *)v15 = v12;
  *(_QWORD *)(v15 + 8) = v14;
  ++a1[2];
  *(_QWORD *)(v12 + 8) = v15;
  *v14 = v15;
  v112 = 0LL;
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>(&v111);
  v16 = *v11;
  v17 = **v11;
  v111 = v17;
  v18 = *(_QWORD *)v17;
  if ( v10 != *(_QWORD *)v17 )
  {
    **(_QWORD **)(v17 + 8) = v18;
    **(_QWORD **)(v18 + 8) = v10;
    **(_QWORD **)(v10 + 8) = v17;
    v19 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = v19;
    v16 = *v11;
  }
  v20 = a1[3];
  v21 = v114;
  v22 = *(unsigned __int64 **)(v114 + v20);
  if ( v22 == v16 )
  {
    *(_QWORD *)(v20 + 16 * v7) = v17;
    v23 = a1[3];
    *(_QWORD *)(v21 + v23 + 8) = v17;
  }
  else
  {
    v24 = 2 * v7;
    if ( v22 == (unsigned __int64 *)v10 )
    {
      *(_QWORD *)(v20 + 8 * v24) = v17;
    }
    else
    {
      v100 = *(__int64 **)(v20 + 8 * v24 + 8);
      v101 = *v100;
      *(_QWORD *)(v20 + 8 * v24 + 8) = *v100;
      if ( v101 != v17 )
      {
        v102 = a1[3] + v21;
        v103 = *(_QWORD *)(v102 + 8);
        *(_QWORD *)(v102 + 8) = *(_QWORD *)(v103 + 8);
      }
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Check_size(a1);
    result = v122;
    *v122 = v17;
    *((_BYTE *)result + 8) = 1;
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::erase(
      v124,
      &v122,
      v111);
    throw;
  }
LABEL_31:
  try
  {
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
