/*
 * XREFs of ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18010059C
 * Callers:
 *     _lambda_36ca87fc392c755c785ae8c1d0060693_::operator() @ 0x1800362F8 (_lambda_36ca87fc392c755c785ae8c1d0060693_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180031B44 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18003A210 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18008FE90 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x180101944 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@-$weak_ptr@$$CBVIScenarioSerializable@Di.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012180C (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18012C274 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::GetShutdownTraceActionDef>(
        std::_Mutex_base *this,
        _QWORD *a2,
        __int16 *a3)
{
  __int64 v6; // r9
  __int64 *v7; // r12
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // r8
  __int64 v10; // rax
  __int64 *v11; // rax
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rax
  __int64 *v30; // rax
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 v33; // rax
  __int64 *v34; // rax
  __int64 v35; // rax
  __int64 *v36; // rax
  __int64 v37; // rax
  __int64 *v38; // rax
  __int64 v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rax
  std::_Ref_count_base *v42; // rbx
  volatile signed __int32 *v43; // rcx
  std::_Ref_count_base *v44; // rcx
  __int64 v45; // rax
  __int64 *v46; // rax
  __int64 v47; // rax
  volatile signed __int32 *v48; // rcx
  __int64 v49; // rax
  volatile signed __int32 *v50; // rcx
  __int64 v51; // rax
  __int64 *v52; // rax
  __int64 v53; // rax
  __int64 *v54; // rax
  __int64 v55; // rax
  __int64 *v56; // rax
  __int64 v57; // rax
  __int64 *v58; // rax
  __int64 v59; // rax
  volatile signed __int32 *v60; // rcx
  __int64 v61; // rax
  volatile signed __int32 *v62; // rcx
  __int64 v63; // rax
  __int64 *v64; // rax
  __int64 v65; // rax
  volatile signed __int32 *v66; // rcx
  __int64 v67; // rax
  __int64 *v68; // rax
  __int64 v69; // rax
  volatile signed __int32 *v70; // rcx
  __int64 v71; // rax
  __int64 *v72; // rax
  __int64 v73; // rax
  __int64 *v74; // rax
  std::_Ref_count_base *v75; // rsi
  std::_Ref_count_base *v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rax
  __int64 v81; // r9
  std::_Ref_count_base *v82; // rcx
  _QWORD *result; // rax
  wil *v84; // rcx
  unsigned int v85; // eax
  std::_Ref_count_base *v86[2]; // [rsp+30h] [rbp-628h] BYREF
  __int16 v87; // [rsp+40h] [rbp-618h] BYREF
  std::_Ref_count_base *v88[2]; // [rsp+48h] [rbp-610h] BYREF
  int v89[2]; // [rsp+58h] [rbp-600h] BYREF
  _QWORD v90[2]; // [rsp+60h] [rbp-5F8h] BYREF
  char v91; // [rsp+70h] [rbp-5E8h]
  __int128 v92; // [rsp+80h] [rbp-5D8h] BYREF
  __int64 v93; // [rsp+90h] [rbp-5C8h]
  __int128 v94; // [rsp+A0h] [rbp-5B8h] BYREF
  _BYTE v95[8]; // [rsp+B0h] [rbp-5A8h] BYREF
  std::_Ref_count_base *v96; // [rsp+B8h] [rbp-5A0h]
  _BYTE v97[8]; // [rsp+C0h] [rbp-598h] BYREF
  std::_Ref_count_base *v98; // [rsp+C8h] [rbp-590h]
  __int128 v99; // [rsp+D0h] [rbp-588h] BYREF
  _BYTE v100[8]; // [rsp+E0h] [rbp-578h] BYREF
  std::_Ref_count_base *v101; // [rsp+E8h] [rbp-570h]
  _BYTE v102[8]; // [rsp+F0h] [rbp-568h] BYREF
  std::_Ref_count_base *v103; // [rsp+F8h] [rbp-560h]
  __int128 v104; // [rsp+100h] [rbp-558h] BYREF
  _BYTE v105[8]; // [rsp+110h] [rbp-548h] BYREF
  std::_Ref_count_base *v106; // [rsp+118h] [rbp-540h]
  _BYTE v107[8]; // [rsp+120h] [rbp-538h] BYREF
  std::_Ref_count_base *v108; // [rsp+128h] [rbp-530h]
  __int128 v109; // [rsp+130h] [rbp-528h] BYREF
  _BYTE v110[8]; // [rsp+140h] [rbp-518h] BYREF
  std::_Ref_count_base *v111; // [rsp+148h] [rbp-510h]
  _BYTE v112[8]; // [rsp+150h] [rbp-508h] BYREF
  std::_Ref_count_base *v113; // [rsp+158h] [rbp-500h]
  __int128 v114; // [rsp+160h] [rbp-4F8h] BYREF
  _BYTE v115[8]; // [rsp+170h] [rbp-4E8h] BYREF
  std::_Ref_count_base *v116; // [rsp+178h] [rbp-4E0h]
  _BYTE v117[8]; // [rsp+180h] [rbp-4D8h] BYREF
  std::_Ref_count_base *v118; // [rsp+188h] [rbp-4D0h]
  __int128 v119; // [rsp+190h] [rbp-4C8h] BYREF
  _BYTE v120[8]; // [rsp+1A0h] [rbp-4B8h] BYREF
  std::_Ref_count_base *v121; // [rsp+1A8h] [rbp-4B0h]
  _BYTE v122[8]; // [rsp+1B0h] [rbp-4A8h] BYREF
  std::_Ref_count_base *v123; // [rsp+1B8h] [rbp-4A0h]
  __int128 v124; // [rsp+1C0h] [rbp-498h] BYREF
  _BYTE v125[8]; // [rsp+1D0h] [rbp-488h] BYREF
  std::_Ref_count_base *v126; // [rsp+1D8h] [rbp-480h]
  _BYTE v127[8]; // [rsp+1E0h] [rbp-478h] BYREF
  std::_Ref_count_base *v128; // [rsp+1E8h] [rbp-470h]
  __int128 v129; // [rsp+1F0h] [rbp-468h] BYREF
  _BYTE v130[8]; // [rsp+200h] [rbp-458h] BYREF
  std::_Ref_count_base *v131; // [rsp+208h] [rbp-450h]
  _BYTE v132[8]; // [rsp+210h] [rbp-448h] BYREF
  std::_Ref_count_base *v133; // [rsp+218h] [rbp-440h]
  __int128 v134; // [rsp+220h] [rbp-438h] BYREF
  _BYTE v135[8]; // [rsp+230h] [rbp-428h] BYREF
  std::_Ref_count_base *v136; // [rsp+238h] [rbp-420h]
  _BYTE v137[8]; // [rsp+240h] [rbp-418h] BYREF
  std::_Ref_count_base *v138; // [rsp+248h] [rbp-410h]
  __int128 v139; // [rsp+250h] [rbp-408h] BYREF
  _BYTE v140[8]; // [rsp+260h] [rbp-3F8h] BYREF
  std::_Ref_count_base *v141; // [rsp+268h] [rbp-3F0h]
  _BYTE v142[8]; // [rsp+270h] [rbp-3E8h] BYREF
  std::_Ref_count_base *v143; // [rsp+278h] [rbp-3E0h]
  __int128 v144; // [rsp+280h] [rbp-3D8h] BYREF
  _BYTE v145[8]; // [rsp+290h] [rbp-3C8h] BYREF
  std::_Ref_count_base *v146; // [rsp+298h] [rbp-3C0h]
  _BYTE v147[8]; // [rsp+2A0h] [rbp-3B8h] BYREF
  std::_Ref_count_base *v148; // [rsp+2A8h] [rbp-3B0h]
  __int128 v149; // [rsp+2B0h] [rbp-3A8h] BYREF
  _BYTE v150[8]; // [rsp+2C0h] [rbp-398h] BYREF
  std::_Ref_count_base *v151; // [rsp+2C8h] [rbp-390h]
  _BYTE v152[8]; // [rsp+2D0h] [rbp-388h] BYREF
  std::_Ref_count_base *v153; // [rsp+2D8h] [rbp-380h]
  __int128 v154; // [rsp+2E0h] [rbp-378h] BYREF
  _BYTE v155[8]; // [rsp+2F0h] [rbp-368h] BYREF
  std::_Ref_count_base *v156; // [rsp+2F8h] [rbp-360h]
  _BYTE v157[8]; // [rsp+300h] [rbp-358h] BYREF
  std::_Ref_count_base *v158; // [rsp+308h] [rbp-350h]
  __int128 v159; // [rsp+310h] [rbp-348h] BYREF
  _BYTE v160[8]; // [rsp+320h] [rbp-338h] BYREF
  std::_Ref_count_base *v161; // [rsp+328h] [rbp-330h]
  _BYTE v162[8]; // [rsp+330h] [rbp-328h] BYREF
  std::_Ref_count_base *v163; // [rsp+338h] [rbp-320h]
  __int128 v164; // [rsp+340h] [rbp-318h] BYREF
  _BYTE v165[8]; // [rsp+350h] [rbp-308h] BYREF
  std::_Ref_count_base *v166; // [rsp+358h] [rbp-300h]
  _BYTE v167[8]; // [rsp+360h] [rbp-2F8h] BYREF
  std::_Ref_count_base *v168; // [rsp+368h] [rbp-2F0h]
  __int128 v169; // [rsp+370h] [rbp-2E8h] BYREF
  _BYTE v170[8]; // [rsp+380h] [rbp-2D8h] BYREF
  std::_Ref_count_base *v171; // [rsp+388h] [rbp-2D0h]
  __int128 v172; // [rsp+390h] [rbp-2C8h] BYREF
  _BYTE v173[8]; // [rsp+3A0h] [rbp-2B8h] BYREF
  std::_Ref_count_base *v174; // [rsp+3A8h] [rbp-2B0h]
  _BYTE v175[8]; // [rsp+3B0h] [rbp-2A8h] BYREF
  std::_Ref_count_base *v176; // [rsp+3B8h] [rbp-2A0h]
  __int128 v177; // [rsp+3C0h] [rbp-298h] BYREF
  _BYTE v178[8]; // [rsp+3D0h] [rbp-288h] BYREF
  std::_Ref_count_base *v179; // [rsp+3D8h] [rbp-280h]
  __int128 v180; // [rsp+3E0h] [rbp-278h] BYREF
  _BYTE v181[8]; // [rsp+3F0h] [rbp-268h] BYREF
  std::_Ref_count_base *v182; // [rsp+3F8h] [rbp-260h]
  __int128 v183; // [rsp+400h] [rbp-258h] BYREF
  _BYTE v184[8]; // [rsp+410h] [rbp-248h] BYREF
  std::_Ref_count_base *v185; // [rsp+418h] [rbp-240h]
  _BYTE v186[8]; // [rsp+420h] [rbp-238h] BYREF
  std::_Ref_count_base *v187; // [rsp+428h] [rbp-230h]
  __int128 v188; // [rsp+430h] [rbp-228h] BYREF
  _BYTE v189[8]; // [rsp+440h] [rbp-218h] BYREF
  std::_Ref_count_base *v190; // [rsp+448h] [rbp-210h]
  _BYTE v191[8]; // [rsp+450h] [rbp-208h] BYREF
  std::_Ref_count_base *v192; // [rsp+458h] [rbp-200h]
  __int128 v193; // [rsp+460h] [rbp-1F8h] BYREF
  _BYTE v194[8]; // [rsp+470h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v195; // [rsp+478h] [rbp-1E0h]
  _BYTE v196[8]; // [rsp+480h] [rbp-1D8h] BYREF
  std::_Ref_count_base *v197; // [rsp+488h] [rbp-1D0h]
  __int128 v198; // [rsp+490h] [rbp-1C8h] BYREF
  _BYTE v199[8]; // [rsp+4A0h] [rbp-1B8h] BYREF
  std::_Ref_count_base *v200; // [rsp+4A8h] [rbp-1B0h]
  _BYTE v201[8]; // [rsp+4B0h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v202; // [rsp+4B8h] [rbp-1A0h]
  __int128 v203; // [rsp+4C0h] [rbp-198h] BYREF
  _BYTE v204[8]; // [rsp+4D0h] [rbp-188h] BYREF
  std::_Ref_count_base *v205; // [rsp+4D8h] [rbp-180h]
  __int128 v206; // [rsp+4E0h] [rbp-178h] BYREF
  _BYTE v207[8]; // [rsp+4F0h] [rbp-168h] BYREF
  std::_Ref_count_base *v208; // [rsp+4F8h] [rbp-160h]
  __int128 v209; // [rsp+500h] [rbp-158h] BYREF
  _BYTE v210[8]; // [rsp+510h] [rbp-148h] BYREF
  std::_Ref_count_base *v211; // [rsp+518h] [rbp-140h]
  _BYTE v212[8]; // [rsp+520h] [rbp-138h] BYREF
  std::_Ref_count_base *v213; // [rsp+528h] [rbp-130h]
  __int128 v214; // [rsp+530h] [rbp-128h] BYREF
  _BYTE v215[8]; // [rsp+540h] [rbp-118h] BYREF
  std::_Ref_count_base *v216; // [rsp+548h] [rbp-110h]
  __int128 v217; // [rsp+550h] [rbp-108h] BYREF
  _BYTE v218[8]; // [rsp+560h] [rbp-F8h] BYREF
  std::_Ref_count_base *v219; // [rsp+568h] [rbp-F0h]
  _BYTE v220[8]; // [rsp+570h] [rbp-E8h] BYREF
  std::_Ref_count_base *v221; // [rsp+578h] [rbp-E0h]
  __int128 v222; // [rsp+580h] [rbp-D8h] BYREF
  _BYTE v223[8]; // [rsp+590h] [rbp-C8h] BYREF
  std::_Ref_count_base *v224; // [rsp+598h] [rbp-C0h]
  __int128 v225; // [rsp+5A0h] [rbp-B8h] BYREF
  _BYTE v226[8]; // [rsp+5B0h] [rbp-A8h] BYREF
  std::_Ref_count_base *v227; // [rsp+5B8h] [rbp-A0h]
  _BYTE v228[8]; // [rsp+5C0h] [rbp-98h] BYREF
  std::_Ref_count_base *v229; // [rsp+5C8h] [rbp-90h]
  __int128 v230; // [rsp+5D0h] [rbp-88h] BYREF
  _BYTE v231[8]; // [rsp+5E0h] [rbp-78h] BYREF
  std::_Ref_count_base *v232; // [rsp+5E8h] [rbp-70h]
  _BYTE v233[8]; // [rsp+5F0h] [rbp-68h] BYREF
  std::_Ref_count_base *v234; // [rsp+5F8h] [rbp-60h]
  __int64 v235; // [rsp+600h] [rbp-58h] BYREF
  __int128 v236; // [rsp+610h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+0h]
  __int16 v241; // [rsp+678h] [rbp+20h] BYREF

  v90[1] = this;
  v91 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v91 = 1;
    v7 = std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
           (_QWORD *)this + 12,
           a3);
    *(_OWORD *)v88 = 0LL;
    v8 = (std::_Ref_count_base *)v7[1];
    v9 = 0LL;
    if ( v8 && std::_Ref_count_base::_Incref_nz(v8) )
    {
      v9 = (std::_Ref_count_base *)*v7;
      v88[0] = (std::_Ref_count_base *)*v7;
      v88[1] = (std::_Ref_count_base *)v7[1];
    }
    if ( !v9 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_180378218 & 8) != 0 && (qword_180378220 & 8) == qword_180378220 )
      {
        v241 = *a3;
        *(_QWORD *)v89 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v8,
          (int)&unk_180328AD3,
          0LL,
          v6,
          (__int64)v89,
          (__int64)&v241);
      }
      *(_OWORD *)v86 = 0LL;
      switch ( *a3 )
      {
        case 12:
          v94 = *(_OWORD *)&off_1802CC658;
          v10 = Microsoft::Diagnostics::IActionDef::Create(v97, &v94);
          v11 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v95,
                             v10);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v11);
          if ( v96 )
            std::_Ref_count_base::_Decref(v96);
          v12 = v98;
LABEL_132:
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
          v42 = v86[0];
LABEL_135:
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(**((_QWORD **)&xmmword_1803808F0 + 1)
                                                                                 + 64LL))(
            *((_QWORD *)&xmmword_1803808F0 + 1),
            (unsigned __int16)*a3,
            *((_QWORD *)a3 + 1),
            v42);
LABEL_142:
          if ( !v42 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1D2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
              (const char *)0x80070490LL);
          if ( v86[1] )
          {
            _InterlockedIncrement((volatile signed __int32 *)v86[1] + 2);
            v42 = v86[0];
          }
          v236 = *(_OWORD *)v86;
          (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v42 + 8LL))(v42, *((_QWORD *)a3 + 1));
          v75 = v86[1];
          if ( v86[1] )
          {
            std::_Ref_count_base::_Decref(v86[1]);
            _InterlockedIncrement((volatile signed __int32 *)v75 + 2);
            v42 = v86[0];
          }
          v88[0] = v42;
          v76 = v88[1];
          v88[1] = v86[1];
          if ( v76 )
            std::_Ref_count_base::_Decref(v76);
          std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const>(
            v7,
            v88);
          v93 = *((_QWORD *)this + 10);
          v7[2] = v93;
          if ( v86[1] )
            std::_Ref_count_base::_Decref(v86[1]);
LABEL_156:
          if ( !*((_BYTE *)this + 160) )
          {
            Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              &v235,
              v88);
            v92 = *(_OWORD *)a3;
            Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
              (__int64)this,
              &v92,
              (__int64)v7,
              v80,
              v81);
          }
          *a2 = 0LL;
          a2[1] = 0LL;
          if ( v88[1] )
            _InterlockedIncrement((volatile signed __int32 *)v88[1] + 2);
          *a2 = v88[0];
          v82 = v88[1];
          a2[1] = v88[1];
          if ( v82 )
            std::_Ref_count_base::_Decref(v82);
          std::_Mutex_base::unlock(this);
          return a2;
        case 13:
          v99 = *(_OWORD *)&off_1802CC4A8;
          v13 = Microsoft::Diagnostics::IActionDef::Create(v102, &v99);
          v14 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v100,
                             v13);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v14);
          if ( v101 )
            std::_Ref_count_base::_Decref(v101);
          v12 = v103;
          goto LABEL_132;
        case 15:
          v104 = *(_OWORD *)&off_1802CC498;
          v15 = Microsoft::Diagnostics::IActionDef::Create(v107, &v104);
          v16 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v105,
                             v15);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v16);
          if ( v106 )
            std::_Ref_count_base::_Decref(v106);
          v12 = v108;
          goto LABEL_132;
        case 14:
          v109 = *(_OWORD *)&off_1802CC4B8;
          v17 = Microsoft::Diagnostics::IActionDef::Create(v112, &v109);
          v18 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v110,
                             v17);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v18);
          if ( v111 )
            std::_Ref_count_base::_Decref(v111);
          v12 = v113;
          goto LABEL_132;
        case 16:
          v114 = *(_OWORD *)&off_1802CC668;
          v19 = Microsoft::Diagnostics::IActionDef::Create(v117, &v114);
          v20 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v115,
                             v19);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v20);
          if ( v116 )
            std::_Ref_count_base::_Decref(v116);
          v12 = v118;
          goto LABEL_132;
        case 17:
          v119 = *(_OWORD *)&off_1802CC608;
          v21 = Microsoft::Diagnostics::IActionDef::Create(v122, &v119);
          v22 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v120,
                             v21);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v22);
          if ( v121 )
            std::_Ref_count_base::_Decref(v121);
          v12 = v123;
          goto LABEL_132;
        case 18:
          v124 = *(_OWORD *)&off_1802CC518;
          v23 = Microsoft::Diagnostics::IActionDef::Create(v127, &v124);
          v24 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v125,
                             v23);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v24);
          if ( v126 )
            std::_Ref_count_base::_Decref(v126);
          v12 = v128;
          goto LABEL_132;
        case 19:
          v129 = *(_OWORD *)&off_1802CC5A8;
          v25 = Microsoft::Diagnostics::IActionDef::Create(v132, &v129);
          v26 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v130,
                             v25);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v26);
          if ( v131 )
            std::_Ref_count_base::_Decref(v131);
          v12 = v133;
          goto LABEL_132;
        case 20:
          v134 = *(_OWORD *)&off_1802CC538;
          v27 = Microsoft::Diagnostics::IActionDef::Create(v137, &v134);
          v28 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v135,
                             v27);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v28);
          if ( v136 )
            std::_Ref_count_base::_Decref(v136);
          v12 = v138;
          goto LABEL_132;
        case 21:
          v139 = *(_OWORD *)&off_1802CC628;
          v29 = Microsoft::Diagnostics::IActionDef::Create(v142, &v139);
          v30 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v140,
                             v29);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v30);
          if ( v141 )
            std::_Ref_count_base::_Decref(v141);
          v12 = v143;
          goto LABEL_132;
        case 22:
          v144 = *(_OWORD *)&off_1802CC618;
          v31 = Microsoft::Diagnostics::IActionDef::Create(v147, &v144);
          v32 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v145,
                             v31);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v32);
          if ( v146 )
            std::_Ref_count_base::_Decref(v146);
          v12 = v148;
          goto LABEL_132;
        case 23:
          v149 = *(_OWORD *)&off_1802CC4E8;
          v33 = Microsoft::Diagnostics::IActionDef::Create(v152, &v149);
          v34 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v150,
                             v33);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v34);
          if ( v151 )
            std::_Ref_count_base::_Decref(v151);
          v12 = v153;
          goto LABEL_132;
        case 24:
          v154 = *(_OWORD *)&off_1802CC5E8;
          v35 = Microsoft::Diagnostics::IActionDef::Create(v157, &v154);
          v36 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v155,
                             v35);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v36);
          if ( v156 )
            std::_Ref_count_base::_Decref(v156);
          v12 = v158;
          goto LABEL_132;
        case 25:
          v159 = *(_OWORD *)&off_1802CC558;
          v37 = Microsoft::Diagnostics::IActionDef::Create(v162, &v159);
          v38 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v160,
                             v37);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v38);
          if ( v161 )
            std::_Ref_count_base::_Decref(v161);
          v12 = v163;
          goto LABEL_132;
        case 26:
          v164 = *(_OWORD *)&off_1802CC508;
          v39 = Microsoft::Diagnostics::IActionDef::Create(v167, &v164);
          v40 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v165,
                             v39);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v40);
          if ( v166 )
            std::_Ref_count_base::_Decref(v166);
          v12 = v168;
          goto LABEL_132;
        case 27:
          v169 = *(_OWORD *)&off_1802CC598;
          v41 = Microsoft::Diagnostics::IActionDef::Create(v170, &v169);
          v42 = *(std::_Ref_count_base **)v41;
          v43 = *(volatile signed __int32 **)(v41 + 8);
          if ( v43 )
          {
            _InterlockedIncrement(v43 + 2);
            v43 = *(volatile signed __int32 **)(v41 + 8);
          }
          v86[1] = (std::_Ref_count_base *)v43;
          v44 = v171;
LABEL_74:
          v86[0] = v42;
          if ( v44 )
            std::_Ref_count_base::_Decref(v44);
          goto LABEL_135;
        case 28:
          v172 = *(_OWORD *)&off_1802CC5D8;
          v45 = Microsoft::Diagnostics::IActionDef::Create(v175, &v172);
          v46 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v173,
                             v45);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v46);
          if ( v174 )
            std::_Ref_count_base::_Decref(v174);
          v12 = v176;
          goto LABEL_132;
        case 29:
          v177 = *(_OWORD *)&off_1802CC5C8;
          v47 = Microsoft::Diagnostics::IActionDef::Create(v178, &v177);
          v42 = *(std::_Ref_count_base **)v47;
          v48 = *(volatile signed __int32 **)(v47 + 8);
          if ( v48 )
          {
            _InterlockedIncrement(v48 + 2);
            v48 = *(volatile signed __int32 **)(v47 + 8);
          }
          v86[1] = (std::_Ref_count_base *)v48;
          v44 = v179;
          goto LABEL_74;
        case 30:
          v180 = *(_OWORD *)&off_1802CC648;
          v49 = Microsoft::Diagnostics::IActionDef::Create(v181, &v180);
          v42 = *(std::_Ref_count_base **)v49;
          v50 = *(volatile signed __int32 **)(v49 + 8);
          if ( v50 )
          {
            _InterlockedIncrement(v50 + 2);
            v50 = *(volatile signed __int32 **)(v49 + 8);
          }
          v86[1] = (std::_Ref_count_base *)v50;
          v44 = v182;
          goto LABEL_74;
        case 31:
          v183 = *(_OWORD *)&off_1802CC4D8;
          v51 = Microsoft::Diagnostics::IActionDef::Create(v186, &v183);
          v52 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v184,
                             v51);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v52);
          if ( v185 )
            std::_Ref_count_base::_Decref(v185);
          v12 = v187;
          goto LABEL_132;
        case 32:
          v188 = *(_OWORD *)&off_1802CC528;
          v53 = Microsoft::Diagnostics::IActionDef::Create(v191, &v188);
          v54 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v189,
                             v53);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v54);
          if ( v190 )
            std::_Ref_count_base::_Decref(v190);
          v12 = v192;
          goto LABEL_132;
        case 33:
          v193 = *(_OWORD *)&off_1802CC4F8;
          v55 = Microsoft::Diagnostics::IActionDef::Create(v196, &v193);
          v56 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v194,
                             v55);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v56);
          if ( v195 )
            std::_Ref_count_base::_Decref(v195);
          v12 = v197;
          goto LABEL_132;
        case 34:
          v198 = *(_OWORD *)&off_1802CC588;
          v57 = Microsoft::Diagnostics::IActionDef::Create(v201, &v198);
          v58 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v199,
                             v57);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v58);
          if ( v200 )
            std::_Ref_count_base::_Decref(v200);
          v12 = v202;
          goto LABEL_132;
        case 35:
          v203 = *(_OWORD *)&off_1802CC5F8;
          v59 = Microsoft::Diagnostics::IActionDef::Create(v204, &v203);
          v42 = *(std::_Ref_count_base **)v59;
          v60 = *(volatile signed __int32 **)(v59 + 8);
          if ( v60 )
          {
            _InterlockedIncrement(v60 + 2);
            v60 = *(volatile signed __int32 **)(v59 + 8);
          }
          v86[1] = (std::_Ref_count_base *)v60;
          v44 = v205;
          goto LABEL_74;
        case 36:
          v206 = *(_OWORD *)&off_1802CC5B8;
          v61 = Microsoft::Diagnostics::IActionDef::Create(v207, &v206);
          v42 = *(std::_Ref_count_base **)v61;
          v62 = *(volatile signed __int32 **)(v61 + 8);
          if ( v62 )
          {
            _InterlockedIncrement(v62 + 2);
            v62 = *(volatile signed __int32 **)(v61 + 8);
          }
          v86[1] = (std::_Ref_count_base *)v62;
          v44 = v208;
          goto LABEL_74;
        case 37:
          v209 = *(_OWORD *)&off_1802CC548;
          v63 = Microsoft::Diagnostics::IActionDef::Create(v212, &v209);
          v64 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v210,
                             v63);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v64);
          if ( v211 )
            std::_Ref_count_base::_Decref(v211);
          v12 = v213;
          goto LABEL_132;
        case 38:
          v214 = *(_OWORD *)&off_1802CC678;
          v65 = Microsoft::Diagnostics::IActionDef::Create(v215, &v214);
          v42 = *(std::_Ref_count_base **)v65;
          v66 = *(volatile signed __int32 **)(v65 + 8);
          if ( v66 )
          {
            _InterlockedIncrement(v66 + 2);
            v66 = *(volatile signed __int32 **)(v65 + 8);
          }
          v86[1] = (std::_Ref_count_base *)v66;
          v44 = v216;
          goto LABEL_74;
        case 39:
          v217 = *(_OWORD *)&off_1802CC578;
          v67 = Microsoft::Diagnostics::IActionDef::Create(v220, &v217);
          v68 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v218,
                             v67);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v68);
          if ( v219 )
            std::_Ref_count_base::_Decref(v219);
          v12 = v221;
          goto LABEL_132;
        case 40:
          v222 = *(_OWORD *)&off_1802CC638;
          v69 = Microsoft::Diagnostics::IActionDef::Create(v223, &v222);
          v42 = *(std::_Ref_count_base **)v69;
          v70 = *(volatile signed __int32 **)(v69 + 8);
          if ( v70 )
          {
            _InterlockedIncrement(v70 + 2);
            v70 = *(volatile signed __int32 **)(v69 + 8);
          }
          v86[1] = (std::_Ref_count_base *)v70;
          v44 = v224;
          goto LABEL_74;
        case 46:
          v225 = *(_OWORD *)&off_1802CC568;
          v71 = Microsoft::Diagnostics::IActionDef::Create(v228, &v225);
          v72 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v226,
                             v71);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v72);
          if ( v227 )
            std::_Ref_count_base::_Decref(v227);
          v12 = v229;
          goto LABEL_132;
        case 47:
          v230 = *(_OWORD *)&off_1802CC4C8;
          v73 = Microsoft::Diagnostics::IActionDef::Create(v233, &v230);
          v74 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                             v231,
                             v73);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v86,
            v74);
          if ( v232 )
            std::_Ref_count_base::_Decref(v232);
          if ( v234 )
            std::_Ref_count_base::_Decref(v234);
          v42 = v86[0];
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(**((_QWORD **)&xmmword_1803808F0 + 1)
                                                                                 + 64LL))(
            *((_QWORD *)&xmmword_1803808F0 + 1),
            (unsigned __int16)*a3,
            *((_QWORD *)a3 + 1),
            v86[0]);
          goto LABEL_142;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x80004005LL);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    {
      v87 = *a3;
      v90[0] = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        v77,
        (int)&unk_180328B2D,
        v78,
        v79,
        (__int64)v90,
        (__int64)&v87);
    }
    goto LABEL_156;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)this + 96,
      a3);
    v85 = wil::ResultFromCaughtException(v84);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_1803808F0 + 1) + 152LL))(
      *((_QWORD *)&xmmword_1803808F0 + 1),
      v85);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
