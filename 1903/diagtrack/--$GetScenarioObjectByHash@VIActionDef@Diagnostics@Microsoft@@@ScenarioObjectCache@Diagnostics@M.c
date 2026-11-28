/*
 * XREFs of ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013A7D4
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x18013DCF4 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180151510 (-GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr.c)
 *     ?GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180151790 (-GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800C221C (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800C2B98 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$unordered_map@UScenarioDbL.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x1800C93F4 (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180138E08 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180163BB4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IActionDef>(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  _QWORD *v6; // r13
  int v7; // edx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 *v10; // rax
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rcx
  std::_Ref_count_base *v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rdx
  volatile signed __int32 *v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rdx
  volatile signed __int32 *v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rdx
  volatile signed __int32 *v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rdx
  volatile signed __int32 *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rdx
  volatile signed __int32 *v31; // rcx
  __int64 *v32; // rax
  __int64 v33; // rdx
  volatile signed __int32 *v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rdx
  volatile signed __int32 *v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // rdx
  volatile signed __int32 *v40; // rcx
  __int64 *v41; // rax
  __int64 v42; // rdx
  volatile signed __int32 *v43; // rcx
  __int64 *v44; // rax
  __int64 v45; // rdx
  volatile signed __int32 *v46; // rcx
  __int64 *v47; // rax
  __int64 v48; // rdx
  volatile signed __int32 *v49; // rcx
  __int64 *v50; // rax
  __int64 v51; // rdx
  volatile signed __int32 *v52; // rcx
  __int64 *v53; // rax
  __int64 v54; // rdx
  volatile signed __int32 *v55; // rcx
  __int64 *v56; // rax
  __int64 v57; // rdx
  volatile signed __int32 *v58; // rcx
  __int64 *v59; // rax
  __int64 v60; // rdx
  volatile signed __int32 *v61; // rcx
  __int64 *v62; // rax
  __int64 v63; // rdx
  volatile signed __int32 *v64; // rcx
  __int64 *v65; // rax
  __int64 v66; // rdx
  volatile signed __int32 *v67; // rcx
  __int64 *v68; // rax
  __int64 v69; // rdx
  volatile signed __int32 *v70; // rcx
  __int64 *v71; // rax
  __int64 v72; // rdx
  volatile signed __int32 *v73; // rcx
  __int64 *v74; // rax
  __int64 v75; // rdx
  volatile signed __int32 *v76; // rcx
  __int64 *v77; // rax
  __int64 v78; // rdx
  volatile signed __int32 *v79; // rcx
  __int64 *v80; // rax
  __int64 v81; // rdx
  volatile signed __int32 *v82; // rcx
  __int64 *v83; // rax
  __int64 v84; // rdx
  volatile signed __int32 *v85; // rcx
  __int64 *v86; // rax
  __int64 v87; // rdx
  volatile signed __int32 *v88; // rcx
  __int64 *v89; // rax
  __int64 v90; // rdx
  volatile signed __int32 *v91; // rcx
  __int64 *v92; // rax
  __int64 v93; // rdx
  volatile signed __int32 *v94; // rcx
  __int64 *v95; // rax
  __int64 v96; // rdx
  volatile signed __int32 *v97; // rcx
  __int64 *v98; // rax
  __int64 v99; // rdx
  volatile signed __int32 *v100; // rcx
  std::_Ref_count_base *v101; // rbx
  volatile signed __int32 *v102; // rdi
  __m128i si128; // xmm6
  int v104; // edx
  const GUID *v105; // r8
  const GUID *v106; // r9
  volatile signed __int32 *v107; // rbx
  int v108; // eax
  _QWORD *result; // rax
  wil *v110; // rcx
  unsigned int v111; // r8d
  _QWORD *v112; // rax
  std::_Ref_count_base *v113[2]; // [rsp+30h] [rbp-738h] BYREF
  unsigned __int16 v114; // [rsp+40h] [rbp-728h] BYREF
  unsigned __int16 v115; // [rsp+42h] [rbp-726h] BYREF
  std::_Ref_count_base *v116[2]; // [rsp+50h] [rbp-718h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp-708h] BYREF
  _QWORD *v118; // [rsp+68h] [rbp-700h]
  __int128 v119; // [rsp+70h] [rbp-6F8h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v120; // [rsp+80h] [rbp-6E8h]
  unsigned __int16 *v121; // [rsp+90h] [rbp-6D8h]
  __int64 v122; // [rsp+A0h] [rbp-6C8h] BYREF
  std::_Ref_count_base *v123; // [rsp+A8h] [rbp-6C0h]
  __int64 v124; // [rsp+B0h] [rbp-6B8h] BYREF
  std::_Ref_count_base *v125; // [rsp+B8h] [rbp-6B0h]
  __int64 v126; // [rsp+C0h] [rbp-6A8h] BYREF
  std::_Ref_count_base *v127; // [rsp+C8h] [rbp-6A0h]
  __int64 v128; // [rsp+D0h] [rbp-698h] BYREF
  std::_Ref_count_base *v129; // [rsp+D8h] [rbp-690h]
  __int64 v130; // [rsp+E0h] [rbp-688h] BYREF
  std::_Ref_count_base *v131; // [rsp+E8h] [rbp-680h]
  __int64 v132; // [rsp+F0h] [rbp-678h] BYREF
  std::_Ref_count_base *v133; // [rsp+F8h] [rbp-670h]
  __int64 v134; // [rsp+100h] [rbp-668h] BYREF
  std::_Ref_count_base *v135; // [rsp+108h] [rbp-660h]
  __int64 v136; // [rsp+110h] [rbp-658h] BYREF
  std::_Ref_count_base *v137; // [rsp+118h] [rbp-650h]
  __int64 v138; // [rsp+120h] [rbp-648h] BYREF
  std::_Ref_count_base *v139; // [rsp+128h] [rbp-640h]
  __int64 v140; // [rsp+130h] [rbp-638h] BYREF
  std::_Ref_count_base *v141; // [rsp+138h] [rbp-630h]
  __int64 v142; // [rsp+140h] [rbp-628h] BYREF
  std::_Ref_count_base *v143; // [rsp+148h] [rbp-620h]
  __int64 v144; // [rsp+150h] [rbp-618h] BYREF
  std::_Ref_count_base *v145; // [rsp+158h] [rbp-610h]
  __int64 v146; // [rsp+160h] [rbp-608h] BYREF
  std::_Ref_count_base *v147; // [rsp+168h] [rbp-600h]
  __int64 v148; // [rsp+170h] [rbp-5F8h] BYREF
  std::_Ref_count_base *v149; // [rsp+178h] [rbp-5F0h]
  __int64 v150; // [rsp+180h] [rbp-5E8h] BYREF
  std::_Ref_count_base *v151; // [rsp+188h] [rbp-5E0h]
  __int64 v152; // [rsp+190h] [rbp-5D8h] BYREF
  std::_Ref_count_base *v153; // [rsp+198h] [rbp-5D0h]
  __int64 v154; // [rsp+1A0h] [rbp-5C8h] BYREF
  std::_Ref_count_base *v155; // [rsp+1A8h] [rbp-5C0h]
  __int64 v156; // [rsp+1B0h] [rbp-5B8h] BYREF
  std::_Ref_count_base *v157; // [rsp+1B8h] [rbp-5B0h]
  __int64 v158; // [rsp+1C0h] [rbp-5A8h] BYREF
  std::_Ref_count_base *v159; // [rsp+1C8h] [rbp-5A0h]
  __int64 v160; // [rsp+1D0h] [rbp-598h] BYREF
  std::_Ref_count_base *v161; // [rsp+1D8h] [rbp-590h]
  __int64 v162; // [rsp+1E0h] [rbp-588h] BYREF
  std::_Ref_count_base *v163; // [rsp+1E8h] [rbp-580h]
  __int64 v164; // [rsp+1F0h] [rbp-578h] BYREF
  std::_Ref_count_base *v165; // [rsp+1F8h] [rbp-570h]
  __int64 v166; // [rsp+200h] [rbp-568h] BYREF
  std::_Ref_count_base *v167; // [rsp+208h] [rbp-560h]
  __int64 v168; // [rsp+210h] [rbp-558h] BYREF
  std::_Ref_count_base *v169; // [rsp+218h] [rbp-550h]
  __int64 v170; // [rsp+220h] [rbp-548h] BYREF
  std::_Ref_count_base *v171; // [rsp+228h] [rbp-540h]
  __int64 v172; // [rsp+230h] [rbp-538h] BYREF
  std::_Ref_count_base *v173; // [rsp+238h] [rbp-530h]
  __int64 v174; // [rsp+240h] [rbp-528h] BYREF
  std::_Ref_count_base *v175; // [rsp+248h] [rbp-520h]
  __int64 v176; // [rsp+250h] [rbp-518h] BYREF
  std::_Ref_count_base *v177; // [rsp+258h] [rbp-510h]
  __int64 v178; // [rsp+260h] [rbp-508h] BYREF
  std::_Ref_count_base *v179; // [rsp+268h] [rbp-500h]
  __int64 v180; // [rsp+270h] [rbp-4F8h] BYREF
  std::_Ref_count_base *v181; // [rsp+278h] [rbp-4F0h]
  std::_Ref_count_base *v182[2]; // [rsp+280h] [rbp-4E8h] BYREF
  _Mtx_t v183; // [rsp+290h] [rbp-4D8h] BYREF
  char v184; // [rsp+298h] [rbp-4D0h]
  __int64 v185; // [rsp+2A0h] [rbp-4C8h]
  __int64 v186; // [rsp+2A8h] [rbp-4C0h]
  __int64 v187; // [rsp+2B0h] [rbp-4B8h] BYREF
  __int128 v188; // [rsp+2C0h] [rbp-4A8h] BYREF
  _BYTE v189[8]; // [rsp+2D0h] [rbp-498h] BYREF
  std::_Ref_count_base *v190; // [rsp+2D8h] [rbp-490h]
  __int128 v191; // [rsp+2E0h] [rbp-488h] BYREF
  _BYTE v192[8]; // [rsp+2F0h] [rbp-478h] BYREF
  std::_Ref_count_base *v193; // [rsp+2F8h] [rbp-470h]
  __int128 v194; // [rsp+300h] [rbp-468h] BYREF
  _BYTE v195[8]; // [rsp+310h] [rbp-458h] BYREF
  std::_Ref_count_base *v196; // [rsp+318h] [rbp-450h]
  __int128 v197; // [rsp+320h] [rbp-448h] BYREF
  _BYTE v198[8]; // [rsp+330h] [rbp-438h] BYREF
  std::_Ref_count_base *v199; // [rsp+338h] [rbp-430h]
  __int128 v200; // [rsp+340h] [rbp-428h] BYREF
  _BYTE v201[8]; // [rsp+350h] [rbp-418h] BYREF
  std::_Ref_count_base *v202; // [rsp+358h] [rbp-410h]
  __int128 v203; // [rsp+360h] [rbp-408h] BYREF
  _BYTE v204[8]; // [rsp+370h] [rbp-3F8h] BYREF
  std::_Ref_count_base *v205; // [rsp+378h] [rbp-3F0h]
  __int128 v206; // [rsp+380h] [rbp-3E8h] BYREF
  _BYTE v207[8]; // [rsp+390h] [rbp-3D8h] BYREF
  std::_Ref_count_base *v208; // [rsp+398h] [rbp-3D0h]
  __int128 v209; // [rsp+3A0h] [rbp-3C8h] BYREF
  _BYTE v210[8]; // [rsp+3B0h] [rbp-3B8h] BYREF
  std::_Ref_count_base *v211; // [rsp+3B8h] [rbp-3B0h]
  __int128 v212; // [rsp+3C0h] [rbp-3A8h] BYREF
  _BYTE v213[8]; // [rsp+3D0h] [rbp-398h] BYREF
  std::_Ref_count_base *v214; // [rsp+3D8h] [rbp-390h]
  __int128 v215; // [rsp+3E0h] [rbp-388h] BYREF
  _BYTE v216[8]; // [rsp+3F0h] [rbp-378h] BYREF
  std::_Ref_count_base *v217; // [rsp+3F8h] [rbp-370h]
  __int128 v218; // [rsp+400h] [rbp-368h] BYREF
  _BYTE v219[8]; // [rsp+410h] [rbp-358h] BYREF
  std::_Ref_count_base *v220; // [rsp+418h] [rbp-350h]
  __int128 v221; // [rsp+420h] [rbp-348h] BYREF
  _BYTE v222[8]; // [rsp+430h] [rbp-338h] BYREF
  std::_Ref_count_base *v223; // [rsp+438h] [rbp-330h]
  __int128 v224; // [rsp+440h] [rbp-328h] BYREF
  _BYTE v225[8]; // [rsp+450h] [rbp-318h] BYREF
  std::_Ref_count_base *v226; // [rsp+458h] [rbp-310h]
  __int128 v227; // [rsp+460h] [rbp-308h] BYREF
  _BYTE v228[8]; // [rsp+470h] [rbp-2F8h] BYREF
  std::_Ref_count_base *v229; // [rsp+478h] [rbp-2F0h]
  __int128 v230; // [rsp+480h] [rbp-2E8h] BYREF
  _BYTE v231[8]; // [rsp+490h] [rbp-2D8h] BYREF
  std::_Ref_count_base *v232; // [rsp+498h] [rbp-2D0h]
  __int128 v233; // [rsp+4A0h] [rbp-2C8h] BYREF
  _BYTE v234[8]; // [rsp+4B0h] [rbp-2B8h] BYREF
  std::_Ref_count_base *v235; // [rsp+4B8h] [rbp-2B0h]
  __int128 v236; // [rsp+4C0h] [rbp-2A8h] BYREF
  _BYTE v237[8]; // [rsp+4D0h] [rbp-298h] BYREF
  std::_Ref_count_base *v238; // [rsp+4D8h] [rbp-290h]
  __int128 v239; // [rsp+4E0h] [rbp-288h] BYREF
  _BYTE v240[8]; // [rsp+4F0h] [rbp-278h] BYREF
  std::_Ref_count_base *v241; // [rsp+4F8h] [rbp-270h]
  __int128 v242; // [rsp+500h] [rbp-268h] BYREF
  _BYTE v243[8]; // [rsp+510h] [rbp-258h] BYREF
  std::_Ref_count_base *v244; // [rsp+518h] [rbp-250h]
  __int128 v245; // [rsp+520h] [rbp-248h] BYREF
  _BYTE v246[8]; // [rsp+530h] [rbp-238h] BYREF
  std::_Ref_count_base *v247; // [rsp+538h] [rbp-230h]
  __int128 v248; // [rsp+540h] [rbp-228h] BYREF
  _BYTE v249[8]; // [rsp+550h] [rbp-218h] BYREF
  std::_Ref_count_base *v250; // [rsp+558h] [rbp-210h]
  __int128 v251; // [rsp+560h] [rbp-208h] BYREF
  _BYTE v252[8]; // [rsp+570h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v253; // [rsp+578h] [rbp-1F0h]
  __int128 v254; // [rsp+580h] [rbp-1E8h] BYREF
  _BYTE v255[8]; // [rsp+590h] [rbp-1D8h] BYREF
  std::_Ref_count_base *v256; // [rsp+598h] [rbp-1D0h]
  __int128 v257; // [rsp+5A0h] [rbp-1C8h] BYREF
  _BYTE v258[8]; // [rsp+5B0h] [rbp-1B8h] BYREF
  std::_Ref_count_base *v259; // [rsp+5B8h] [rbp-1B0h]
  __int128 v260; // [rsp+5C0h] [rbp-1A8h] BYREF
  _BYTE v261[8]; // [rsp+5D0h] [rbp-198h] BYREF
  std::_Ref_count_base *v262; // [rsp+5D8h] [rbp-190h]
  __int128 v263; // [rsp+5E0h] [rbp-188h] BYREF
  _BYTE v264[8]; // [rsp+5F0h] [rbp-178h] BYREF
  std::_Ref_count_base *v265; // [rsp+5F8h] [rbp-170h]
  __int128 v266; // [rsp+600h] [rbp-168h] BYREF
  _BYTE v267[8]; // [rsp+610h] [rbp-158h] BYREF
  std::_Ref_count_base *v268; // [rsp+618h] [rbp-150h]
  __int128 v269; // [rsp+620h] [rbp-148h] BYREF
  _BYTE v270[8]; // [rsp+630h] [rbp-138h] BYREF
  std::_Ref_count_base *v271; // [rsp+638h] [rbp-130h]
  __int128 v272; // [rsp+640h] [rbp-128h] BYREF
  _BYTE v273[8]; // [rsp+650h] [rbp-118h] BYREF
  std::_Ref_count_base *v274; // [rsp+658h] [rbp-110h]
  __int128 v275; // [rsp+660h] [rbp-108h] BYREF
  _BYTE v276[8]; // [rsp+670h] [rbp-F8h] BYREF
  std::_Ref_count_base *v277; // [rsp+678h] [rbp-F0h]
  __int128 v278[2]; // [rsp+680h] [rbp-E8h] BYREF
  _BYTE pData[32]; // [rsp+6A0h] [rbp-C8h] BYREF
  unsigned __int16 *v280; // [rsp+6C0h] [rbp-A8h]
  int v281; // [rsp+6C8h] [rbp-A0h]
  int v282; // [rsp+6CCh] [rbp-9Ch]
  __int16 *v283; // [rsp+6D0h] [rbp-98h]
  int v284; // [rsp+6D8h] [rbp-90h]
  int v285; // [rsp+6DCh] [rbp-8Ch]
  _BYTE v286[32]; // [rsp+6E0h] [rbp-88h] BYREF
  unsigned __int16 *v287; // [rsp+700h] [rbp-68h]
  int v288; // [rsp+708h] [rbp-60h]
  int v289; // [rsp+70Ch] [rbp-5Ch]
  __int16 *v290; // [rsp+710h] [rbp-58h]
  int v291; // [rsp+718h] [rbp-50h]
  int v292; // [rsp+71Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+768h] [rbp+0h]

  v185 = -2LL;
  v120 = this;
  v118 = a2;
  v121 = a3;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v183, this);
    std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
      (__int64)this + 96,
      (__int64)&v187,
      (__int64)a3);
    v6 = (_QWORD *)(v187 + 32);
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v187 + 32, v116);
    if ( !v116[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v280 = a3 + 4;
        v281 = v7;
        v282 = 0;
        v114 = *a3;
        v283 = (__int16 *)&v114;
        v284 = 2;
        v285 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DC03D, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *(_OWORD *)v113 = 0LL;
      switch ( *a3 )
      {
        case 0xCu:
          v188 = *(_OWORD *)&off_18029C250;
          v10 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v189, &v188);
          v11 = *v10;
          v12 = (volatile signed __int32 *)v10[1];
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = (volatile signed __int32 *)v10[1];
          }
          v126 = v11;
          v127 = (std::_Ref_count_base *)v12;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v126);
          if ( v127 )
            std::_Ref_count_base::_Decref(v127);
          v13 = v190;
LABEL_180:
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
LABEL_189:
          v101 = v113[0];
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(*(_QWORD *)xmmword_180381350 + 64LL))(
            xmmword_180381350,
            *a3,
            *((_QWORD *)a3 + 1),
            v113[0]);
          if ( !v101 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              466LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x80070490LL);
          v102 = (volatile signed __int32 *)v113[1];
          if ( v113[1] )
          {
            _InterlockedIncrement((volatile signed __int32 *)v113[1] + 2);
            v102 = (volatile signed __int32 *)v113[1];
            v101 = v113[0];
          }
          si128 = _mm_load_si128((const __m128i *)v113);
          v278[1] = (__int128)si128;
          (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v101 + 8LL))(v101, *((_QWORD *)a3 + 1));
          if ( v102 )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v102);
            _InterlockedIncrement(v102 + 2);
            v102 = (volatile signed __int32 *)v113[1];
            si128 = _mm_load_si128((const __m128i *)v113);
          }
          *(__m128i *)v182 = si128;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v116,
            (__int64 *)v182);
          if ( v182[1] )
            std::_Ref_count_base::_Decref(v182[1]);
          std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
            v6,
            v116);
          v186 = *((_QWORD *)this + 10);
          v6[2] = v186;
          if ( v102 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v102);
LABEL_203:
          v107 = (volatile signed __int32 *)v116[1];
          if ( !*((_BYTE *)this + 160) )
          {
            v119 = 0LL;
            if ( v116[1] )
            {
              _InterlockedIncrement((volatile signed __int32 *)v116[1] + 2);
              v107 = (volatile signed __int32 *)v116[1];
            }
            v119 = *(_OWORD *)v116;
            v278[0] = *(_OWORD *)a3;
            UnbiasedTime = 0LL;
            QueryUnbiasedInterruptTime(&UnbiasedTime);
            Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
              this,
              v278,
              (__int64)v6,
              (__int64)&v119,
              UnbiasedTime / 0x2710);
          }
          *a2 = 0LL;
          a2[1] = 0LL;
          if ( v107 )
          {
            _InterlockedIncrement(v107 + 2);
            v107 = (volatile signed __int32 *)v116[1];
          }
          *a2 = v116[0];
          a2[1] = v107;
          if ( v107 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v107);
          if ( v184 )
          {
            v108 = _Mtx_unlock(v183);
            if ( v108 )
              std::_Throw_C_error(v108);
          }
          return a2;
        case 0xDu:
          v191 = *(_OWORD *)&off_18029C260;
          v14 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v192, &v191);
          v15 = *v14;
          v16 = (volatile signed __int32 *)v14[1];
          if ( v16 )
          {
            _InterlockedIncrement(v16 + 2);
            v16 = (volatile signed __int32 *)v14[1];
          }
          v128 = v15;
          v129 = (std::_Ref_count_base *)v16;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v128);
          if ( v129 )
            std::_Ref_count_base::_Decref(v129);
          v13 = v193;
          goto LABEL_180;
        case 0xFu:
          v194 = *(_OWORD *)&off_18029C230;
          v17 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v195, &v194);
          v18 = *v17;
          v19 = (volatile signed __int32 *)v17[1];
          if ( v19 )
          {
            _InterlockedIncrement(v19 + 2);
            v19 = (volatile signed __int32 *)v17[1];
          }
          v130 = v18;
          v131 = (std::_Ref_count_base *)v19;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v130);
          if ( v131 )
            std::_Ref_count_base::_Decref(v131);
          v13 = v196;
          goto LABEL_180;
        case 0xEu:
          v197 = *(_OWORD *)&off_18029C240;
          v20 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v198, &v197);
          v21 = *v20;
          v22 = (volatile signed __int32 *)v20[1];
          if ( v22 )
          {
            _InterlockedIncrement(v22 + 2);
            v22 = (volatile signed __int32 *)v20[1];
          }
          v132 = v21;
          v133 = (std::_Ref_count_base *)v22;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v132);
          if ( v133 )
            std::_Ref_count_base::_Decref(v133);
          v13 = v199;
          goto LABEL_180;
        case 0x10u:
          v200 = *(_OWORD *)&off_18029C210;
          v23 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v201, &v200);
          v24 = *v23;
          v25 = (volatile signed __int32 *)v23[1];
          if ( v25 )
          {
            _InterlockedIncrement(v25 + 2);
            v25 = (volatile signed __int32 *)v23[1];
          }
          v134 = v24;
          v135 = (std::_Ref_count_base *)v25;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v134);
          if ( v135 )
            std::_Ref_count_base::_Decref(v135);
          v13 = v202;
          goto LABEL_180;
        case 0x11u:
          v203 = *(_OWORD *)&off_18029C220;
          v26 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v204, &v203);
          v27 = *v26;
          v28 = (volatile signed __int32 *)v26[1];
          if ( v28 )
          {
            _InterlockedIncrement(v28 + 2);
            v28 = (volatile signed __int32 *)v26[1];
          }
          v136 = v27;
          v137 = (std::_Ref_count_base *)v28;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v136);
          if ( v137 )
            std::_Ref_count_base::_Decref(v137);
          v13 = v205;
          goto LABEL_180;
        case 0x12u:
          v206 = *(_OWORD *)&off_18029C1F0;
          v29 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v207, &v206);
          v30 = *v29;
          v31 = (volatile signed __int32 *)v29[1];
          if ( v31 )
          {
            _InterlockedIncrement(v31 + 2);
            v31 = (volatile signed __int32 *)v29[1];
          }
          v138 = v30;
          v139 = (std::_Ref_count_base *)v31;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v138);
          if ( v139 )
            std::_Ref_count_base::_Decref(v139);
          v13 = v208;
          goto LABEL_180;
        case 0x13u:
          v209 = *(_OWORD *)&off_18029C200;
          v32 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v210, &v209);
          v33 = *v32;
          v34 = (volatile signed __int32 *)v32[1];
          if ( v34 )
          {
            _InterlockedIncrement(v34 + 2);
            v34 = (volatile signed __int32 *)v32[1];
          }
          v140 = v33;
          v141 = (std::_Ref_count_base *)v34;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v140);
          if ( v141 )
            std::_Ref_count_base::_Decref(v141);
          v13 = v211;
          goto LABEL_180;
        case 0x14u:
          v212 = *(_OWORD *)&off_18029C1D0;
          v35 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v213, &v212);
          v36 = *v35;
          v37 = (volatile signed __int32 *)v35[1];
          if ( v37 )
          {
            _InterlockedIncrement(v37 + 2);
            v37 = (volatile signed __int32 *)v35[1];
          }
          v142 = v36;
          v143 = (std::_Ref_count_base *)v37;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v142);
          if ( v143 )
            std::_Ref_count_base::_Decref(v143);
          v13 = v214;
          goto LABEL_180;
        case 0x15u:
          v215 = *(_OWORD *)&off_18029C1E0;
          v38 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v216, &v215);
          v39 = *v38;
          v40 = (volatile signed __int32 *)v38[1];
          if ( v40 )
          {
            _InterlockedIncrement(v40 + 2);
            v40 = (volatile signed __int32 *)v38[1];
          }
          v144 = v39;
          v145 = (std::_Ref_count_base *)v40;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v144);
          if ( v145 )
            std::_Ref_count_base::_Decref(v145);
          v13 = v217;
          goto LABEL_180;
        case 0x16u:
          v218 = *(_OWORD *)&off_18029C1B0;
          v41 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v219, &v218);
          v42 = *v41;
          v43 = (volatile signed __int32 *)v41[1];
          if ( v43 )
          {
            _InterlockedIncrement(v43 + 2);
            v43 = (volatile signed __int32 *)v41[1];
          }
          v146 = v42;
          v147 = (std::_Ref_count_base *)v43;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v146);
          if ( v147 )
            std::_Ref_count_base::_Decref(v147);
          v13 = v220;
          goto LABEL_180;
        case 0x17u:
          v221 = *(_OWORD *)&off_18029C1C0;
          v44 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v222, &v221);
          v45 = *v44;
          v46 = (volatile signed __int32 *)v44[1];
          if ( v46 )
          {
            _InterlockedIncrement(v46 + 2);
            v46 = (volatile signed __int32 *)v44[1];
          }
          v148 = v45;
          v149 = (std::_Ref_count_base *)v46;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v148);
          if ( v149 )
            std::_Ref_count_base::_Decref(v149);
          v13 = v223;
          goto LABEL_180;
        case 0x18u:
          v224 = *(_OWORD *)&off_18029C190;
          v47 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v225, &v224);
          v48 = *v47;
          v49 = (volatile signed __int32 *)v47[1];
          if ( v49 )
          {
            _InterlockedIncrement(v49 + 2);
            v49 = (volatile signed __int32 *)v47[1];
          }
          v150 = v48;
          v151 = (std::_Ref_count_base *)v49;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v150);
          if ( v151 )
            std::_Ref_count_base::_Decref(v151);
          v13 = v226;
          goto LABEL_180;
        case 0x19u:
          v227 = *(_OWORD *)&off_18029C1A0;
          v50 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v228, &v227);
          v51 = *v50;
          v52 = (volatile signed __int32 *)v50[1];
          if ( v52 )
          {
            _InterlockedIncrement(v52 + 2);
            v52 = (volatile signed __int32 *)v50[1];
          }
          v152 = v51;
          v153 = (std::_Ref_count_base *)v52;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v152);
          if ( v153 )
            std::_Ref_count_base::_Decref(v153);
          v13 = v229;
          goto LABEL_180;
        case 0x1Au:
          v230 = *(_OWORD *)&off_18029C170;
          v53 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v231, &v230);
          v54 = *v53;
          v55 = (volatile signed __int32 *)v53[1];
          if ( v55 )
          {
            _InterlockedIncrement(v55 + 2);
            v55 = (volatile signed __int32 *)v53[1];
          }
          v154 = v54;
          v155 = (std::_Ref_count_base *)v55;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v154);
          if ( v155 )
            std::_Ref_count_base::_Decref(v155);
          v13 = v232;
          goto LABEL_180;
        case 0x1Bu:
          v233 = *(_OWORD *)&off_18029C180;
          v56 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v234, &v233);
          v57 = *v56;
          v58 = (volatile signed __int32 *)v56[1];
          if ( v58 )
          {
            _InterlockedIncrement(v58 + 2);
            v58 = (volatile signed __int32 *)v56[1];
          }
          v156 = v57;
          v157 = (std::_Ref_count_base *)v58;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v156);
          if ( v157 )
            std::_Ref_count_base::_Decref(v157);
          v13 = v235;
          goto LABEL_180;
        case 0x1Cu:
          v236 = *(_OWORD *)&off_18029C150;
          v59 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v237, &v236);
          v60 = *v59;
          v61 = (volatile signed __int32 *)v59[1];
          if ( v61 )
          {
            _InterlockedIncrement(v61 + 2);
            v61 = (volatile signed __int32 *)v59[1];
          }
          v158 = v60;
          v159 = (std::_Ref_count_base *)v61;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v158);
          if ( v159 )
            std::_Ref_count_base::_Decref(v159);
          v13 = v238;
          goto LABEL_180;
        case 0x1Du:
          v239 = *(_OWORD *)&off_18029C160;
          v62 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v240, &v239);
          v63 = *v62;
          v64 = (volatile signed __int32 *)v62[1];
          if ( v64 )
          {
            _InterlockedIncrement(v64 + 2);
            v64 = (volatile signed __int32 *)v62[1];
          }
          v160 = v63;
          v161 = (std::_Ref_count_base *)v64;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v160);
          if ( v161 )
            std::_Ref_count_base::_Decref(v161);
          v13 = v241;
          goto LABEL_180;
        case 0x1Eu:
          v242 = *(_OWORD *)&off_18029C130;
          v65 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v243, &v242);
          v66 = *v65;
          v67 = (volatile signed __int32 *)v65[1];
          if ( v67 )
          {
            _InterlockedIncrement(v67 + 2);
            v67 = (volatile signed __int32 *)v65[1];
          }
          v162 = v66;
          v163 = (std::_Ref_count_base *)v67;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v162);
          if ( v163 )
            std::_Ref_count_base::_Decref(v163);
          v13 = v244;
          goto LABEL_180;
        case 0x1Fu:
          v245 = *(_OWORD *)&off_18029C140;
          v68 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v246, &v245);
          v69 = *v68;
          v70 = (volatile signed __int32 *)v68[1];
          if ( v70 )
          {
            _InterlockedIncrement(v70 + 2);
            v70 = (volatile signed __int32 *)v68[1];
          }
          v164 = v69;
          v165 = (std::_Ref_count_base *)v70;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v164);
          if ( v165 )
            std::_Ref_count_base::_Decref(v165);
          v13 = v247;
          goto LABEL_180;
        case 0x20u:
          v248 = *(_OWORD *)&off_18029C110;
          v71 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v249, &v248);
          v72 = *v71;
          v73 = (volatile signed __int32 *)v71[1];
          if ( v73 )
          {
            _InterlockedIncrement(v73 + 2);
            v73 = (volatile signed __int32 *)v71[1];
          }
          v166 = v72;
          v167 = (std::_Ref_count_base *)v73;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v166);
          if ( v167 )
            std::_Ref_count_base::_Decref(v167);
          v13 = v250;
          goto LABEL_180;
        case 0x21u:
          v251 = *(_OWORD *)&off_18029C120;
          v74 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v252, &v251);
          v75 = *v74;
          v76 = (volatile signed __int32 *)v74[1];
          if ( v76 )
          {
            _InterlockedIncrement(v76 + 2);
            v76 = (volatile signed __int32 *)v74[1];
          }
          v168 = v75;
          v169 = (std::_Ref_count_base *)v76;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v168);
          if ( v169 )
            std::_Ref_count_base::_Decref(v169);
          v13 = v253;
          goto LABEL_180;
        case 0x22u:
          v254 = *(_OWORD *)&off_18029C0F0;
          v77 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v255, &v254);
          v78 = *v77;
          v79 = (volatile signed __int32 *)v77[1];
          if ( v79 )
          {
            _InterlockedIncrement(v79 + 2);
            v79 = (volatile signed __int32 *)v77[1];
          }
          v170 = v78;
          v171 = (std::_Ref_count_base *)v79;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v170);
          if ( v171 )
            std::_Ref_count_base::_Decref(v171);
          v13 = v256;
          goto LABEL_180;
        case 0x23u:
          v257 = *(_OWORD *)&off_18029C100;
          v80 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v258, &v257);
          v81 = *v80;
          v82 = (volatile signed __int32 *)v80[1];
          if ( v82 )
          {
            _InterlockedIncrement(v82 + 2);
            v82 = (volatile signed __int32 *)v80[1];
          }
          v172 = v81;
          v173 = (std::_Ref_count_base *)v82;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v172);
          if ( v173 )
            std::_Ref_count_base::_Decref(v173);
          v13 = v259;
          goto LABEL_180;
        case 0x24u:
          v260 = *(_OWORD *)&off_18029C0D0;
          v83 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v261, &v260);
          v84 = *v83;
          v85 = (volatile signed __int32 *)v83[1];
          if ( v85 )
          {
            _InterlockedIncrement(v85 + 2);
            v85 = (volatile signed __int32 *)v83[1];
          }
          v174 = v84;
          v175 = (std::_Ref_count_base *)v85;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v174);
          if ( v175 )
            std::_Ref_count_base::_Decref(v175);
          v13 = v262;
          goto LABEL_180;
        case 0x25u:
          v263 = *(_OWORD *)&off_18029C0E0;
          v86 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v264, &v263);
          v87 = *v86;
          v88 = (volatile signed __int32 *)v86[1];
          if ( v88 )
          {
            _InterlockedIncrement(v88 + 2);
            v88 = (volatile signed __int32 *)v86[1];
          }
          v176 = v87;
          v177 = (std::_Ref_count_base *)v88;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v176);
          if ( v177 )
            std::_Ref_count_base::_Decref(v177);
          v13 = v265;
          goto LABEL_180;
        case 0x26u:
          v266 = *(_OWORD *)&off_18029C0B0;
          v89 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v267, &v266);
          v90 = *v89;
          v91 = (volatile signed __int32 *)v89[1];
          if ( v91 )
          {
            _InterlockedIncrement(v91 + 2);
            v91 = (volatile signed __int32 *)v89[1];
          }
          v178 = v90;
          v179 = (std::_Ref_count_base *)v91;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v178);
          if ( v179 )
            std::_Ref_count_base::_Decref(v179);
          v13 = v268;
          goto LABEL_180;
        case 0x27u:
          v269 = *(_OWORD *)&off_18029C0C0;
          v92 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v270, &v269);
          v93 = *v92;
          v94 = (volatile signed __int32 *)v92[1];
          if ( v94 )
          {
            _InterlockedIncrement(v94 + 2);
            v94 = (volatile signed __int32 *)v92[1];
          }
          v180 = v93;
          v181 = (std::_Ref_count_base *)v94;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v180);
          if ( v181 )
            std::_Ref_count_base::_Decref(v181);
          v13 = v271;
          goto LABEL_180;
        case 0x28u:
          v272 = *(_OWORD *)&off_18029C090;
          v95 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v273, &v272);
          v96 = *v95;
          v97 = (volatile signed __int32 *)v95[1];
          if ( v97 )
          {
            _InterlockedIncrement(v97 + 2);
            v97 = (volatile signed __int32 *)v95[1];
          }
          v122 = v96;
          v123 = (std::_Ref_count_base *)v97;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v122);
          if ( v123 )
            std::_Ref_count_base::_Decref(v123);
          v13 = v274;
          goto LABEL_180;
        case 0x2Fu:
          v275 = *(_OWORD *)&off_18029C0A0;
          v98 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v276, &v275);
          v99 = *v98;
          v100 = (volatile signed __int32 *)v98[1];
          if ( v100 )
          {
            _InterlockedIncrement(v100 + 2);
            v100 = (volatile signed __int32 *)v98[1];
          }
          v124 = v99;
          v125 = (std::_Ref_count_base *)v100;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v113,
            &v124);
          if ( v125 )
            std::_Ref_count_base::_Decref(v125);
          if ( v277 )
            std::_Ref_count_base::_Decref(v277);
          goto LABEL_189;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        418LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x80004005LL);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v287 = a3 + 4;
      v288 = v104;
      v289 = 0;
      v115 = *a3;
      v290 = (__int16 *)&v115;
      v291 = 2;
      v292 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DC097, v105, v106, 4u, (EVENT_DATA_DESCRIPTOR *)v286);
    }
    goto LABEL_203;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)v120 + 96,
      v121);
    v111 = wil::ResultFromCaughtException(v110);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)xmmword_180381350 + 152LL))(xmmword_180381350, v111);
    v112 = v118;
    *v118 = 0LL;
    v112[1] = 0LL;
    return v118;
  }
  return result;
}
