/*
 * XREFs of ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180137DD4
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x18013AF48 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     _lambda_ab8bae663dcf7bbb3897f873bb583a24_::operator() @ 0x18014EA58 (_lambda_ab8bae663dcf7bbb3897f873bb583a24_--operator().c)
 *     ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18014F5A0 (-GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr.c)
 *     ?GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18014F890 (-GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800D4D04 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800D5360 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$unordered_map@UScenarioDbL.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x1800DA6C8 (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801363F4 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013E230 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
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
  std::_Ref_count_base *v95; // rbx
  volatile signed __int32 *v96; // rdi
  __m128i si128; // xmm6
  int v98; // edx
  const GUID *v99; // r8
  const GUID *v100; // r9
  volatile signed __int32 *v101; // rbx
  int v102; // eax
  _QWORD *result; // rax
  wil *v104; // rcx
  unsigned int v105; // r8d
  _QWORD *v106; // rax
  std::_Ref_count_base *v107[2]; // [rsp+30h] [rbp-6D8h] BYREF
  unsigned __int16 v108; // [rsp+40h] [rbp-6C8h] BYREF
  unsigned __int16 v109; // [rsp+42h] [rbp-6C6h] BYREF
  std::_Ref_count_base *v110[2]; // [rsp+50h] [rbp-6B8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp-6A8h] BYREF
  _QWORD *v112; // [rsp+68h] [rbp-6A0h]
  __int128 v113; // [rsp+70h] [rbp-698h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v114; // [rsp+80h] [rbp-688h]
  unsigned __int16 *v115; // [rsp+90h] [rbp-678h]
  __int64 v116; // [rsp+A0h] [rbp-668h] BYREF
  std::_Ref_count_base *v117; // [rsp+A8h] [rbp-660h]
  __int64 v118; // [rsp+B0h] [rbp-658h] BYREF
  std::_Ref_count_base *v119; // [rsp+B8h] [rbp-650h]
  __int64 v120; // [rsp+C0h] [rbp-648h] BYREF
  std::_Ref_count_base *v121; // [rsp+C8h] [rbp-640h]
  __int64 v122; // [rsp+D0h] [rbp-638h] BYREF
  std::_Ref_count_base *v123; // [rsp+D8h] [rbp-630h]
  __int64 v124; // [rsp+E0h] [rbp-628h] BYREF
  std::_Ref_count_base *v125; // [rsp+E8h] [rbp-620h]
  __int64 v126; // [rsp+F0h] [rbp-618h] BYREF
  std::_Ref_count_base *v127; // [rsp+F8h] [rbp-610h]
  __int64 v128; // [rsp+100h] [rbp-608h] BYREF
  std::_Ref_count_base *v129; // [rsp+108h] [rbp-600h]
  __int64 v130; // [rsp+110h] [rbp-5F8h] BYREF
  std::_Ref_count_base *v131; // [rsp+118h] [rbp-5F0h]
  __int64 v132; // [rsp+120h] [rbp-5E8h] BYREF
  std::_Ref_count_base *v133; // [rsp+128h] [rbp-5E0h]
  __int64 v134; // [rsp+130h] [rbp-5D8h] BYREF
  std::_Ref_count_base *v135; // [rsp+138h] [rbp-5D0h]
  __int64 v136; // [rsp+140h] [rbp-5C8h] BYREF
  std::_Ref_count_base *v137; // [rsp+148h] [rbp-5C0h]
  __int64 v138; // [rsp+150h] [rbp-5B8h] BYREF
  std::_Ref_count_base *v139; // [rsp+158h] [rbp-5B0h]
  __int64 v140; // [rsp+160h] [rbp-5A8h] BYREF
  std::_Ref_count_base *v141; // [rsp+168h] [rbp-5A0h]
  __int64 v142; // [rsp+170h] [rbp-598h] BYREF
  std::_Ref_count_base *v143; // [rsp+178h] [rbp-590h]
  __int64 v144; // [rsp+180h] [rbp-588h] BYREF
  std::_Ref_count_base *v145; // [rsp+188h] [rbp-580h]
  __int64 v146; // [rsp+190h] [rbp-578h] BYREF
  std::_Ref_count_base *v147; // [rsp+198h] [rbp-570h]
  __int64 v148; // [rsp+1A0h] [rbp-568h] BYREF
  std::_Ref_count_base *v149; // [rsp+1A8h] [rbp-560h]
  __int64 v150; // [rsp+1B0h] [rbp-558h] BYREF
  std::_Ref_count_base *v151; // [rsp+1B8h] [rbp-550h]
  __int64 v152; // [rsp+1C0h] [rbp-548h] BYREF
  std::_Ref_count_base *v153; // [rsp+1C8h] [rbp-540h]
  __int64 v154; // [rsp+1D0h] [rbp-538h] BYREF
  std::_Ref_count_base *v155; // [rsp+1D8h] [rbp-530h]
  __int64 v156; // [rsp+1E0h] [rbp-528h] BYREF
  std::_Ref_count_base *v157; // [rsp+1E8h] [rbp-520h]
  __int64 v158; // [rsp+1F0h] [rbp-518h] BYREF
  std::_Ref_count_base *v159; // [rsp+1F8h] [rbp-510h]
  __int64 v160; // [rsp+200h] [rbp-508h] BYREF
  std::_Ref_count_base *v161; // [rsp+208h] [rbp-500h]
  __int64 v162; // [rsp+210h] [rbp-4F8h] BYREF
  std::_Ref_count_base *v163; // [rsp+218h] [rbp-4F0h]
  __int64 v164; // [rsp+220h] [rbp-4E8h] BYREF
  std::_Ref_count_base *v165; // [rsp+228h] [rbp-4E0h]
  __int64 v166; // [rsp+230h] [rbp-4D8h] BYREF
  std::_Ref_count_base *v167; // [rsp+238h] [rbp-4D0h]
  __int64 v168; // [rsp+240h] [rbp-4C8h] BYREF
  std::_Ref_count_base *v169; // [rsp+248h] [rbp-4C0h]
  __int64 v170; // [rsp+250h] [rbp-4B8h] BYREF
  std::_Ref_count_base *v171; // [rsp+258h] [rbp-4B0h]
  std::_Ref_count_base *v172[2]; // [rsp+260h] [rbp-4A8h] BYREF
  _Mtx_t v173; // [rsp+270h] [rbp-498h] BYREF
  char v174; // [rsp+278h] [rbp-490h]
  __int64 v175; // [rsp+280h] [rbp-488h]
  __int64 v176; // [rsp+288h] [rbp-480h]
  __int64 v177; // [rsp+290h] [rbp-478h] BYREF
  __int128 v178; // [rsp+2A0h] [rbp-468h] BYREF
  _BYTE v179[8]; // [rsp+2B0h] [rbp-458h] BYREF
  std::_Ref_count_base *v180; // [rsp+2B8h] [rbp-450h]
  __int128 v181; // [rsp+2C0h] [rbp-448h] BYREF
  _BYTE v182[8]; // [rsp+2D0h] [rbp-438h] BYREF
  std::_Ref_count_base *v183; // [rsp+2D8h] [rbp-430h]
  __int128 v184; // [rsp+2E0h] [rbp-428h] BYREF
  _BYTE v185[8]; // [rsp+2F0h] [rbp-418h] BYREF
  std::_Ref_count_base *v186; // [rsp+2F8h] [rbp-410h]
  __int128 v187; // [rsp+300h] [rbp-408h] BYREF
  _BYTE v188[8]; // [rsp+310h] [rbp-3F8h] BYREF
  std::_Ref_count_base *v189; // [rsp+318h] [rbp-3F0h]
  __int128 v190; // [rsp+320h] [rbp-3E8h] BYREF
  _BYTE v191[8]; // [rsp+330h] [rbp-3D8h] BYREF
  std::_Ref_count_base *v192; // [rsp+338h] [rbp-3D0h]
  __int128 v193; // [rsp+340h] [rbp-3C8h] BYREF
  _BYTE v194[8]; // [rsp+350h] [rbp-3B8h] BYREF
  std::_Ref_count_base *v195; // [rsp+358h] [rbp-3B0h]
  __int128 v196; // [rsp+360h] [rbp-3A8h] BYREF
  _BYTE v197[8]; // [rsp+370h] [rbp-398h] BYREF
  std::_Ref_count_base *v198; // [rsp+378h] [rbp-390h]
  __int128 v199; // [rsp+380h] [rbp-388h] BYREF
  _BYTE v200[8]; // [rsp+390h] [rbp-378h] BYREF
  std::_Ref_count_base *v201; // [rsp+398h] [rbp-370h]
  __int128 v202; // [rsp+3A0h] [rbp-368h] BYREF
  _BYTE v203[8]; // [rsp+3B0h] [rbp-358h] BYREF
  std::_Ref_count_base *v204; // [rsp+3B8h] [rbp-350h]
  __int128 v205; // [rsp+3C0h] [rbp-348h] BYREF
  _BYTE v206[8]; // [rsp+3D0h] [rbp-338h] BYREF
  std::_Ref_count_base *v207; // [rsp+3D8h] [rbp-330h]
  __int128 v208; // [rsp+3E0h] [rbp-328h] BYREF
  _BYTE v209[8]; // [rsp+3F0h] [rbp-318h] BYREF
  std::_Ref_count_base *v210; // [rsp+3F8h] [rbp-310h]
  __int128 v211; // [rsp+400h] [rbp-308h] BYREF
  _BYTE v212[8]; // [rsp+410h] [rbp-2F8h] BYREF
  std::_Ref_count_base *v213; // [rsp+418h] [rbp-2F0h]
  __int128 v214; // [rsp+420h] [rbp-2E8h] BYREF
  _BYTE v215[8]; // [rsp+430h] [rbp-2D8h] BYREF
  std::_Ref_count_base *v216; // [rsp+438h] [rbp-2D0h]
  __int128 v217; // [rsp+440h] [rbp-2C8h] BYREF
  _BYTE v218[8]; // [rsp+450h] [rbp-2B8h] BYREF
  std::_Ref_count_base *v219; // [rsp+458h] [rbp-2B0h]
  __int128 v220; // [rsp+460h] [rbp-2A8h] BYREF
  _BYTE v221[8]; // [rsp+470h] [rbp-298h] BYREF
  std::_Ref_count_base *v222; // [rsp+478h] [rbp-290h]
  __int128 v223; // [rsp+480h] [rbp-288h] BYREF
  _BYTE v224[8]; // [rsp+490h] [rbp-278h] BYREF
  std::_Ref_count_base *v225; // [rsp+498h] [rbp-270h]
  __int128 v226; // [rsp+4A0h] [rbp-268h] BYREF
  _BYTE v227[8]; // [rsp+4B0h] [rbp-258h] BYREF
  std::_Ref_count_base *v228; // [rsp+4B8h] [rbp-250h]
  __int128 v229; // [rsp+4C0h] [rbp-248h] BYREF
  _BYTE v230[8]; // [rsp+4D0h] [rbp-238h] BYREF
  std::_Ref_count_base *v231; // [rsp+4D8h] [rbp-230h]
  __int128 v232; // [rsp+4E0h] [rbp-228h] BYREF
  _BYTE v233[8]; // [rsp+4F0h] [rbp-218h] BYREF
  std::_Ref_count_base *v234; // [rsp+4F8h] [rbp-210h]
  __int128 v235; // [rsp+500h] [rbp-208h] BYREF
  _BYTE v236[8]; // [rsp+510h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v237; // [rsp+518h] [rbp-1F0h]
  __int128 v238; // [rsp+520h] [rbp-1E8h] BYREF
  _BYTE v239[8]; // [rsp+530h] [rbp-1D8h] BYREF
  std::_Ref_count_base *v240; // [rsp+538h] [rbp-1D0h]
  __int128 v241; // [rsp+540h] [rbp-1C8h] BYREF
  _BYTE v242[8]; // [rsp+550h] [rbp-1B8h] BYREF
  std::_Ref_count_base *v243; // [rsp+558h] [rbp-1B0h]
  __int128 v244; // [rsp+560h] [rbp-1A8h] BYREF
  _BYTE v245[8]; // [rsp+570h] [rbp-198h] BYREF
  std::_Ref_count_base *v246; // [rsp+578h] [rbp-190h]
  __int128 v247; // [rsp+580h] [rbp-188h] BYREF
  _BYTE v248[8]; // [rsp+590h] [rbp-178h] BYREF
  std::_Ref_count_base *v249; // [rsp+598h] [rbp-170h]
  __int128 v250; // [rsp+5A0h] [rbp-168h] BYREF
  _BYTE v251[8]; // [rsp+5B0h] [rbp-158h] BYREF
  std::_Ref_count_base *v252; // [rsp+5B8h] [rbp-150h]
  __int128 v253; // [rsp+5C0h] [rbp-148h] BYREF
  _BYTE v254[8]; // [rsp+5D0h] [rbp-138h] BYREF
  std::_Ref_count_base *v255; // [rsp+5D8h] [rbp-130h]
  __int128 v256; // [rsp+5E0h] [rbp-128h] BYREF
  _BYTE v257[8]; // [rsp+5F0h] [rbp-118h] BYREF
  std::_Ref_count_base *v258; // [rsp+5F8h] [rbp-110h]
  __int128 v259; // [rsp+600h] [rbp-108h] BYREF
  _BYTE v260[8]; // [rsp+610h] [rbp-F8h] BYREF
  std::_Ref_count_base *v261; // [rsp+618h] [rbp-F0h]
  __int128 v262[2]; // [rsp+620h] [rbp-E8h] BYREF
  _BYTE pData[32]; // [rsp+640h] [rbp-C8h] BYREF
  unsigned __int16 *v264; // [rsp+660h] [rbp-A8h]
  int v265; // [rsp+668h] [rbp-A0h]
  int v266; // [rsp+66Ch] [rbp-9Ch]
  __int16 *v267; // [rsp+670h] [rbp-98h]
  int v268; // [rsp+678h] [rbp-90h]
  int v269; // [rsp+67Ch] [rbp-8Ch]
  _BYTE v270[32]; // [rsp+680h] [rbp-88h] BYREF
  unsigned __int16 *v271; // [rsp+6A0h] [rbp-68h]
  int v272; // [rsp+6A8h] [rbp-60h]
  int v273; // [rsp+6ACh] [rbp-5Ch]
  __int16 *v274; // [rsp+6B0h] [rbp-58h]
  int v275; // [rsp+6B8h] [rbp-50h]
  int v276; // [rsp+6BCh] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+708h] [rbp+0h]

  v175 = -2LL;
  v114 = this;
  v112 = a2;
  v115 = a3;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v173, this);
    std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
      (__int64)this + 96,
      (__int64)&v177,
      (__int64)a3);
    v6 = (_QWORD *)(v177 + 32);
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v177 + 32, v110);
    if ( !v110[0] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
      {
        v264 = a3 + 4;
        v265 = v7;
        v266 = 0;
        v108 = *a3;
        v267 = (__int16 *)&v108;
        v268 = 2;
        v269 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3EDA, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *(_OWORD *)v107 = 0LL;
      switch ( *a3 )
      {
        case 0xCu:
          v178 = *(_OWORD *)&off_18026FC00;
          v10 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v179, &v178);
          v11 = *v10;
          v12 = (volatile signed __int32 *)v10[1];
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = (volatile signed __int32 *)v10[1];
          }
          v120 = v11;
          v121 = (std::_Ref_count_base *)v12;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v120);
          if ( v121 )
            std::_Ref_count_base::_Decref(v121);
          v13 = v180;
LABEL_168:
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
LABEL_177:
          v95 = v107[0];
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(**((_QWORD **)&xmmword_180345060 + 1)
                                                                                 + 64LL))(
            *((_QWORD *)&xmmword_180345060 + 1),
            *a3,
            *((_QWORD *)a3 + 1),
            v107[0]);
          if ( !v95 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              456LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x80070490LL);
          v96 = (volatile signed __int32 *)v107[1];
          if ( v107[1] )
          {
            _InterlockedIncrement((volatile signed __int32 *)v107[1] + 2);
            v96 = (volatile signed __int32 *)v107[1];
            v95 = v107[0];
          }
          si128 = _mm_load_si128((const __m128i *)v107);
          v262[1] = (__int128)si128;
          (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v95 + 8LL))(v95, *((_QWORD *)a3 + 1));
          if ( v96 )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v96);
            _InterlockedIncrement(v96 + 2);
            v96 = (volatile signed __int32 *)v107[1];
            si128 = _mm_load_si128((const __m128i *)v107);
          }
          *(__m128i *)v172 = si128;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v110,
            (__int64 *)v172);
          if ( v172[1] )
            std::_Ref_count_base::_Decref(v172[1]);
          std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
            v6,
            v110);
          v176 = *((_QWORD *)this + 10);
          v6[2] = v176;
          if ( v96 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v96);
LABEL_191:
          v101 = (volatile signed __int32 *)v110[1];
          if ( !*((_BYTE *)this + 160) )
          {
            v113 = 0LL;
            if ( v110[1] )
            {
              _InterlockedIncrement((volatile signed __int32 *)v110[1] + 2);
              v101 = (volatile signed __int32 *)v110[1];
            }
            v113 = *(_OWORD *)v110;
            v262[0] = *(_OWORD *)a3;
            UnbiasedTime = 0LL;
            QueryUnbiasedInterruptTime(&UnbiasedTime);
            Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
              this,
              v262,
              (__int64)v6,
              (__int64)&v113,
              UnbiasedTime / 0x2710);
          }
          *a2 = 0LL;
          a2[1] = 0LL;
          if ( v101 )
          {
            _InterlockedIncrement(v101 + 2);
            v101 = (volatile signed __int32 *)v110[1];
          }
          *a2 = v110[0];
          a2[1] = v101;
          if ( v101 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v101);
          if ( v174 )
          {
            v102 = _Mtx_unlock(v173);
            if ( v102 )
              std::_Throw_C_error(v102);
          }
          return a2;
        case 0xDu:
          v181 = *(_OWORD *)&off_18026FBE0;
          v14 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v182, &v181);
          v15 = *v14;
          v16 = (volatile signed __int32 *)v14[1];
          if ( v16 )
          {
            _InterlockedIncrement(v16 + 2);
            v16 = (volatile signed __int32 *)v14[1];
          }
          v122 = v15;
          v123 = (std::_Ref_count_base *)v16;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v122);
          if ( v123 )
            std::_Ref_count_base::_Decref(v123);
          v13 = v183;
          goto LABEL_168;
        case 0xFu:
          v184 = *(_OWORD *)&off_18026FBF0;
          v17 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v185, &v184);
          v18 = *v17;
          v19 = (volatile signed __int32 *)v17[1];
          if ( v19 )
          {
            _InterlockedIncrement(v19 + 2);
            v19 = (volatile signed __int32 *)v17[1];
          }
          v124 = v18;
          v125 = (std::_Ref_count_base *)v19;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v124);
          if ( v125 )
            std::_Ref_count_base::_Decref(v125);
          v13 = v186;
          goto LABEL_168;
        case 0xEu:
          v187 = *(_OWORD *)&off_18026FBC0;
          v20 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v188, &v187);
          v21 = *v20;
          v22 = (volatile signed __int32 *)v20[1];
          if ( v22 )
          {
            _InterlockedIncrement(v22 + 2);
            v22 = (volatile signed __int32 *)v20[1];
          }
          v126 = v21;
          v127 = (std::_Ref_count_base *)v22;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v126);
          if ( v127 )
            std::_Ref_count_base::_Decref(v127);
          v13 = v189;
          goto LABEL_168;
        case 0x10u:
          v190 = *(_OWORD *)&off_18026FBD0;
          v23 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v191, &v190);
          v24 = *v23;
          v25 = (volatile signed __int32 *)v23[1];
          if ( v25 )
          {
            _InterlockedIncrement(v25 + 2);
            v25 = (volatile signed __int32 *)v23[1];
          }
          v128 = v24;
          v129 = (std::_Ref_count_base *)v25;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v128);
          if ( v129 )
            std::_Ref_count_base::_Decref(v129);
          v13 = v192;
          goto LABEL_168;
        case 0x11u:
          v193 = *(_OWORD *)&off_18026FBA0;
          v26 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v194, &v193);
          v27 = *v26;
          v28 = (volatile signed __int32 *)v26[1];
          if ( v28 )
          {
            _InterlockedIncrement(v28 + 2);
            v28 = (volatile signed __int32 *)v26[1];
          }
          v130 = v27;
          v131 = (std::_Ref_count_base *)v28;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v130);
          if ( v131 )
            std::_Ref_count_base::_Decref(v131);
          v13 = v195;
          goto LABEL_168;
        case 0x12u:
          v196 = *(_OWORD *)&off_18026FBB0;
          v29 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v197, &v196);
          v30 = *v29;
          v31 = (volatile signed __int32 *)v29[1];
          if ( v31 )
          {
            _InterlockedIncrement(v31 + 2);
            v31 = (volatile signed __int32 *)v29[1];
          }
          v132 = v30;
          v133 = (std::_Ref_count_base *)v31;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v132);
          if ( v133 )
            std::_Ref_count_base::_Decref(v133);
          v13 = v198;
          goto LABEL_168;
        case 0x13u:
          v199 = *(_OWORD *)&off_18026FB80;
          v32 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v200, &v199);
          v33 = *v32;
          v34 = (volatile signed __int32 *)v32[1];
          if ( v34 )
          {
            _InterlockedIncrement(v34 + 2);
            v34 = (volatile signed __int32 *)v32[1];
          }
          v134 = v33;
          v135 = (std::_Ref_count_base *)v34;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v134);
          if ( v135 )
            std::_Ref_count_base::_Decref(v135);
          v13 = v201;
          goto LABEL_168;
        case 0x14u:
          v202 = *(_OWORD *)&off_18026FB90;
          v35 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v203, &v202);
          v36 = *v35;
          v37 = (volatile signed __int32 *)v35[1];
          if ( v37 )
          {
            _InterlockedIncrement(v37 + 2);
            v37 = (volatile signed __int32 *)v35[1];
          }
          v136 = v36;
          v137 = (std::_Ref_count_base *)v37;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v136);
          if ( v137 )
            std::_Ref_count_base::_Decref(v137);
          v13 = v204;
          goto LABEL_168;
        case 0x15u:
          v205 = *(_OWORD *)&off_18026FB60;
          v38 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v206, &v205);
          v39 = *v38;
          v40 = (volatile signed __int32 *)v38[1];
          if ( v40 )
          {
            _InterlockedIncrement(v40 + 2);
            v40 = (volatile signed __int32 *)v38[1];
          }
          v138 = v39;
          v139 = (std::_Ref_count_base *)v40;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v138);
          if ( v139 )
            std::_Ref_count_base::_Decref(v139);
          v13 = v207;
          goto LABEL_168;
        case 0x16u:
          v208 = *(_OWORD *)&off_18026FB70;
          v41 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v209, &v208);
          v42 = *v41;
          v43 = (volatile signed __int32 *)v41[1];
          if ( v43 )
          {
            _InterlockedIncrement(v43 + 2);
            v43 = (volatile signed __int32 *)v41[1];
          }
          v140 = v42;
          v141 = (std::_Ref_count_base *)v43;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v140);
          if ( v141 )
            std::_Ref_count_base::_Decref(v141);
          v13 = v210;
          goto LABEL_168;
        case 0x17u:
          v211 = *(_OWORD *)&off_18026FB40;
          v44 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v212, &v211);
          v45 = *v44;
          v46 = (volatile signed __int32 *)v44[1];
          if ( v46 )
          {
            _InterlockedIncrement(v46 + 2);
            v46 = (volatile signed __int32 *)v44[1];
          }
          v142 = v45;
          v143 = (std::_Ref_count_base *)v46;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v142);
          if ( v143 )
            std::_Ref_count_base::_Decref(v143);
          v13 = v213;
          goto LABEL_168;
        case 0x18u:
          v214 = *(_OWORD *)&off_18026FB50;
          v47 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v215, &v214);
          v48 = *v47;
          v49 = (volatile signed __int32 *)v47[1];
          if ( v49 )
          {
            _InterlockedIncrement(v49 + 2);
            v49 = (volatile signed __int32 *)v47[1];
          }
          v144 = v48;
          v145 = (std::_Ref_count_base *)v49;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v144);
          if ( v145 )
            std::_Ref_count_base::_Decref(v145);
          v13 = v216;
          goto LABEL_168;
        case 0x19u:
          v217 = *(_OWORD *)&off_18026FB20;
          v50 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v218, &v217);
          v51 = *v50;
          v52 = (volatile signed __int32 *)v50[1];
          if ( v52 )
          {
            _InterlockedIncrement(v52 + 2);
            v52 = (volatile signed __int32 *)v50[1];
          }
          v146 = v51;
          v147 = (std::_Ref_count_base *)v52;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v146);
          if ( v147 )
            std::_Ref_count_base::_Decref(v147);
          v13 = v219;
          goto LABEL_168;
        case 0x1Au:
          v220 = *(_OWORD *)&off_18026FB30;
          v53 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v221, &v220);
          v54 = *v53;
          v55 = (volatile signed __int32 *)v53[1];
          if ( v55 )
          {
            _InterlockedIncrement(v55 + 2);
            v55 = (volatile signed __int32 *)v53[1];
          }
          v148 = v54;
          v149 = (std::_Ref_count_base *)v55;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v148);
          if ( v149 )
            std::_Ref_count_base::_Decref(v149);
          v13 = v222;
          goto LABEL_168;
        case 0x1Bu:
          v223 = *(_OWORD *)&off_18026FB00;
          v56 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v224, &v223);
          v57 = *v56;
          v58 = (volatile signed __int32 *)v56[1];
          if ( v58 )
          {
            _InterlockedIncrement(v58 + 2);
            v58 = (volatile signed __int32 *)v56[1];
          }
          v150 = v57;
          v151 = (std::_Ref_count_base *)v58;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v150);
          if ( v151 )
            std::_Ref_count_base::_Decref(v151);
          v13 = v225;
          goto LABEL_168;
        case 0x1Cu:
          v226 = *(_OWORD *)&off_18026FB10;
          v59 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v227, &v226);
          v60 = *v59;
          v61 = (volatile signed __int32 *)v59[1];
          if ( v61 )
          {
            _InterlockedIncrement(v61 + 2);
            v61 = (volatile signed __int32 *)v59[1];
          }
          v152 = v60;
          v153 = (std::_Ref_count_base *)v61;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v152);
          if ( v153 )
            std::_Ref_count_base::_Decref(v153);
          v13 = v228;
          goto LABEL_168;
        case 0x1Du:
          v229 = *(_OWORD *)&off_18026FAE0;
          v62 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v230, &v229);
          v63 = *v62;
          v64 = (volatile signed __int32 *)v62[1];
          if ( v64 )
          {
            _InterlockedIncrement(v64 + 2);
            v64 = (volatile signed __int32 *)v62[1];
          }
          v154 = v63;
          v155 = (std::_Ref_count_base *)v64;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v154);
          if ( v155 )
            std::_Ref_count_base::_Decref(v155);
          v13 = v231;
          goto LABEL_168;
        case 0x1Eu:
          v232 = *(_OWORD *)&off_18026FAF0;
          v65 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v233, &v232);
          v66 = *v65;
          v67 = (volatile signed __int32 *)v65[1];
          if ( v67 )
          {
            _InterlockedIncrement(v67 + 2);
            v67 = (volatile signed __int32 *)v65[1];
          }
          v156 = v66;
          v157 = (std::_Ref_count_base *)v67;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v156);
          if ( v157 )
            std::_Ref_count_base::_Decref(v157);
          v13 = v234;
          goto LABEL_168;
        case 0x1Fu:
          v235 = *(_OWORD *)&off_18026FAC0;
          v68 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v236, &v235);
          v69 = *v68;
          v70 = (volatile signed __int32 *)v68[1];
          if ( v70 )
          {
            _InterlockedIncrement(v70 + 2);
            v70 = (volatile signed __int32 *)v68[1];
          }
          v158 = v69;
          v159 = (std::_Ref_count_base *)v70;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v158);
          if ( v159 )
            std::_Ref_count_base::_Decref(v159);
          v13 = v237;
          goto LABEL_168;
        case 0x20u:
          v238 = *(_OWORD *)&off_18026FAD0;
          v71 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v239, &v238);
          v72 = *v71;
          v73 = (volatile signed __int32 *)v71[1];
          if ( v73 )
          {
            _InterlockedIncrement(v73 + 2);
            v73 = (volatile signed __int32 *)v71[1];
          }
          v160 = v72;
          v161 = (std::_Ref_count_base *)v73;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v160);
          if ( v161 )
            std::_Ref_count_base::_Decref(v161);
          v13 = v240;
          goto LABEL_168;
        case 0x21u:
          v241 = *(_OWORD *)&off_18026FAA0;
          v74 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v242, &v241);
          v75 = *v74;
          v76 = (volatile signed __int32 *)v74[1];
          if ( v76 )
          {
            _InterlockedIncrement(v76 + 2);
            v76 = (volatile signed __int32 *)v74[1];
          }
          v162 = v75;
          v163 = (std::_Ref_count_base *)v76;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v162);
          if ( v163 )
            std::_Ref_count_base::_Decref(v163);
          v13 = v243;
          goto LABEL_168;
        case 0x22u:
          v244 = *(_OWORD *)&off_18026FAB0;
          v77 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v245, &v244);
          v78 = *v77;
          v79 = (volatile signed __int32 *)v77[1];
          if ( v79 )
          {
            _InterlockedIncrement(v79 + 2);
            v79 = (volatile signed __int32 *)v77[1];
          }
          v164 = v78;
          v165 = (std::_Ref_count_base *)v79;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v164);
          if ( v165 )
            std::_Ref_count_base::_Decref(v165);
          v13 = v246;
          goto LABEL_168;
        case 0x23u:
          v247 = *(_OWORD *)&off_18026FA80;
          v80 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v248, &v247);
          v81 = *v80;
          v82 = (volatile signed __int32 *)v80[1];
          if ( v82 )
          {
            _InterlockedIncrement(v82 + 2);
            v82 = (volatile signed __int32 *)v80[1];
          }
          v166 = v81;
          v167 = (std::_Ref_count_base *)v82;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v166);
          if ( v167 )
            std::_Ref_count_base::_Decref(v167);
          v13 = v249;
          goto LABEL_168;
        case 0x24u:
          v250 = *(_OWORD *)&off_18026FA90;
          v83 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v251, &v250);
          v84 = *v83;
          v85 = (volatile signed __int32 *)v83[1];
          if ( v85 )
          {
            _InterlockedIncrement(v85 + 2);
            v85 = (volatile signed __int32 *)v83[1];
          }
          v168 = v84;
          v169 = (std::_Ref_count_base *)v85;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v168);
          if ( v169 )
            std::_Ref_count_base::_Decref(v169);
          v13 = v252;
          goto LABEL_168;
        case 0x25u:
          v253 = *(_OWORD *)&off_18026FA60;
          v86 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v254, &v253);
          v87 = *v86;
          v88 = (volatile signed __int32 *)v86[1];
          if ( v88 )
          {
            _InterlockedIncrement(v88 + 2);
            v88 = (volatile signed __int32 *)v86[1];
          }
          v170 = v87;
          v171 = (std::_Ref_count_base *)v88;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v170);
          if ( v171 )
            std::_Ref_count_base::_Decref(v171);
          v13 = v255;
          goto LABEL_168;
        case 0x26u:
          v256 = *(_OWORD *)&off_18026FA70;
          v89 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v257, &v256);
          v90 = *v89;
          v91 = (volatile signed __int32 *)v89[1];
          if ( v91 )
          {
            _InterlockedIncrement(v91 + 2);
            v91 = (volatile signed __int32 *)v89[1];
          }
          v116 = v90;
          v117 = (std::_Ref_count_base *)v91;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v116);
          if ( v117 )
            std::_Ref_count_base::_Decref(v117);
          v13 = v258;
          goto LABEL_168;
        case 0x27u:
          v259 = *(_OWORD *)&off_18026FA50;
          v92 = (__int64 *)Microsoft::Diagnostics::IActionDef::Create(v260, &v259);
          v93 = *v92;
          v94 = (volatile signed __int32 *)v92[1];
          if ( v94 )
          {
            _InterlockedIncrement(v94 + 2);
            v94 = (volatile signed __int32 *)v92[1];
          }
          v118 = v93;
          v119 = (std::_Ref_count_base *)v94;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v107,
            &v118);
          if ( v119 )
            std::_Ref_count_base::_Decref(v119);
          if ( v261 )
            std::_Ref_count_base::_Decref(v261);
          goto LABEL_177;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        408LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x80004005LL);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v271 = a3 + 4;
      v272 = v98;
      v273 = 0;
      v109 = *a3;
      v274 = (__int16 *)&v109;
      v275 = 2;
      v276 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3E7E, v99, v100, 4u, (EVENT_DATA_DESCRIPTOR *)v270);
    }
    goto LABEL_191;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)v114 + 96,
      v115);
    v105 = wil::ResultFromCaughtException(v104);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180345060 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180345060 + 1),
      v105);
    v106 = v112;
    *v112 = 0LL;
    v106[1] = 0LL;
    return v112;
  }
  return result;
}
