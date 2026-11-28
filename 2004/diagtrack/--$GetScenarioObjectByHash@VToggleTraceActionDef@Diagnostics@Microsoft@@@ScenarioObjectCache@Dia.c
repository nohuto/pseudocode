/*
 * XREFs of ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180025B8C
 * Callers:
 *     _lambda_36ca87fc392c755c785ae8c1d0060693_::operator() @ 0x180026C18 (_lambda_36ca87fc392c755c785ae8c1d0060693_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800220C0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180022464 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18002AB50 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18007F340 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18011F1A0 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
        std::_Mutex_base *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // r9
  __int64 v7; // r15
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // r8
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rdi
  volatile signed __int32 *v12; // rbx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  unsigned __int64 v16; // rdx
  std::_Ref_count_base *v17; // rcx
  _QWORD *result; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  wil *v49; // rcx
  unsigned int v50; // eax
  int v51; // [rsp+20h] [rbp-4B8h]
  __int128 v52; // [rsp+30h] [rbp-4A8h]
  _WORD v53[8]; // [rsp+40h] [rbp-498h] BYREF
  std::_Ref_count_base *v54[2]; // [rsp+50h] [rbp-488h]
  __int128 v55; // [rsp+60h] [rbp-478h] BYREF
  __int64 v56; // [rsp+70h] [rbp-468h] BYREF
  _QWORD v57[2]; // [rsp+78h] [rbp-460h] BYREF
  char v58; // [rsp+88h] [rbp-450h]
  __int64 v59; // [rsp+90h] [rbp-448h]
  __int128 v60; // [rsp+A0h] [rbp-438h] BYREF
  _BYTE v61[8]; // [rsp+B0h] [rbp-428h] BYREF
  std::_Ref_count_base *v62; // [rsp+B8h] [rbp-420h]
  __int128 v63; // [rsp+C0h] [rbp-418h] BYREF
  _BYTE v64[8]; // [rsp+D0h] [rbp-408h] BYREF
  std::_Ref_count_base *v65; // [rsp+D8h] [rbp-400h]
  __int128 v66; // [rsp+E0h] [rbp-3F8h] BYREF
  _BYTE v67[8]; // [rsp+F0h] [rbp-3E8h] BYREF
  std::_Ref_count_base *v68; // [rsp+F8h] [rbp-3E0h]
  __int128 v69; // [rsp+100h] [rbp-3D8h] BYREF
  _BYTE v70[8]; // [rsp+110h] [rbp-3C8h] BYREF
  std::_Ref_count_base *v71; // [rsp+118h] [rbp-3C0h]
  __int128 v72; // [rsp+120h] [rbp-3B8h] BYREF
  _BYTE v73[8]; // [rsp+130h] [rbp-3A8h] BYREF
  std::_Ref_count_base *v74; // [rsp+138h] [rbp-3A0h]
  __int128 v75; // [rsp+140h] [rbp-398h] BYREF
  _BYTE v76[8]; // [rsp+150h] [rbp-388h] BYREF
  std::_Ref_count_base *v77; // [rsp+158h] [rbp-380h]
  __int128 v78; // [rsp+160h] [rbp-378h] BYREF
  _BYTE v79[8]; // [rsp+170h] [rbp-368h] BYREF
  std::_Ref_count_base *v80; // [rsp+178h] [rbp-360h]
  __int128 v81; // [rsp+180h] [rbp-358h] BYREF
  _BYTE v82[8]; // [rsp+190h] [rbp-348h] BYREF
  std::_Ref_count_base *v83; // [rsp+198h] [rbp-340h]
  __int128 v84; // [rsp+1A0h] [rbp-338h] BYREF
  _BYTE v85[8]; // [rsp+1B0h] [rbp-328h] BYREF
  std::_Ref_count_base *v86; // [rsp+1B8h] [rbp-320h]
  __int128 v87; // [rsp+1C0h] [rbp-318h] BYREF
  _BYTE v88[8]; // [rsp+1D0h] [rbp-308h] BYREF
  std::_Ref_count_base *v89; // [rsp+1D8h] [rbp-300h]
  __int128 v90; // [rsp+1E0h] [rbp-2F8h] BYREF
  _BYTE v91[8]; // [rsp+1F0h] [rbp-2E8h] BYREF
  std::_Ref_count_base *v92; // [rsp+1F8h] [rbp-2E0h]
  __int128 v93; // [rsp+200h] [rbp-2D8h] BYREF
  _BYTE v94[8]; // [rsp+210h] [rbp-2C8h] BYREF
  std::_Ref_count_base *v95; // [rsp+218h] [rbp-2C0h]
  __int128 v96; // [rsp+220h] [rbp-2B8h] BYREF
  _BYTE v97[8]; // [rsp+230h] [rbp-2A8h] BYREF
  std::_Ref_count_base *v98; // [rsp+238h] [rbp-2A0h]
  __int128 v99; // [rsp+240h] [rbp-298h] BYREF
  _BYTE v100[8]; // [rsp+250h] [rbp-288h] BYREF
  std::_Ref_count_base *v101; // [rsp+258h] [rbp-280h]
  __int128 v102; // [rsp+260h] [rbp-278h] BYREF
  _BYTE v103[8]; // [rsp+270h] [rbp-268h] BYREF
  std::_Ref_count_base *v104; // [rsp+278h] [rbp-260h]
  __int128 v105; // [rsp+280h] [rbp-258h] BYREF
  _BYTE v106[8]; // [rsp+290h] [rbp-248h] BYREF
  std::_Ref_count_base *v107; // [rsp+298h] [rbp-240h]
  __int128 v108; // [rsp+2A0h] [rbp-238h] BYREF
  _BYTE v109[8]; // [rsp+2B0h] [rbp-228h] BYREF
  std::_Ref_count_base *v110; // [rsp+2B8h] [rbp-220h]
  __int128 v111; // [rsp+2C0h] [rbp-218h] BYREF
  _BYTE v112[8]; // [rsp+2D0h] [rbp-208h] BYREF
  std::_Ref_count_base *v113; // [rsp+2D8h] [rbp-200h]
  __int128 v114; // [rsp+2E0h] [rbp-1F8h] BYREF
  _BYTE v115[8]; // [rsp+2F0h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v116; // [rsp+2F8h] [rbp-1E0h]
  __int128 v117; // [rsp+300h] [rbp-1D8h] BYREF
  _BYTE v118[8]; // [rsp+310h] [rbp-1C8h] BYREF
  std::_Ref_count_base *v119; // [rsp+318h] [rbp-1C0h]
  __int128 v120; // [rsp+320h] [rbp-1B8h] BYREF
  _BYTE v121[8]; // [rsp+330h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v122; // [rsp+338h] [rbp-1A0h]
  __int128 v123; // [rsp+340h] [rbp-198h] BYREF
  _BYTE v124[8]; // [rsp+350h] [rbp-188h] BYREF
  std::_Ref_count_base *v125; // [rsp+358h] [rbp-180h]
  __int128 v126; // [rsp+360h] [rbp-178h] BYREF
  _BYTE v127[8]; // [rsp+370h] [rbp-168h] BYREF
  std::_Ref_count_base *v128; // [rsp+378h] [rbp-160h]
  __int128 v129; // [rsp+380h] [rbp-158h] BYREF
  _BYTE v130[8]; // [rsp+390h] [rbp-148h] BYREF
  std::_Ref_count_base *v131; // [rsp+398h] [rbp-140h]
  __int128 v132; // [rsp+3A0h] [rbp-138h] BYREF
  _BYTE v133[8]; // [rsp+3B0h] [rbp-128h] BYREF
  std::_Ref_count_base *v134; // [rsp+3B8h] [rbp-120h]
  __int128 v135; // [rsp+3C0h] [rbp-118h] BYREF
  _BYTE v136[8]; // [rsp+3D0h] [rbp-108h] BYREF
  std::_Ref_count_base *v137; // [rsp+3D8h] [rbp-100h]
  __int128 v138; // [rsp+3E0h] [rbp-F8h] BYREF
  _BYTE v139[8]; // [rsp+3F0h] [rbp-E8h] BYREF
  std::_Ref_count_base *v140; // [rsp+3F8h] [rbp-E0h]
  __int128 v141; // [rsp+400h] [rbp-D8h] BYREF
  _BYTE v142[8]; // [rsp+410h] [rbp-C8h] BYREF
  std::_Ref_count_base *v143; // [rsp+418h] [rbp-C0h]
  __int128 v144; // [rsp+420h] [rbp-B8h] BYREF
  _BYTE v145[8]; // [rsp+430h] [rbp-A8h] BYREF
  std::_Ref_count_base *v146; // [rsp+438h] [rbp-A0h]
  __int128 v147; // [rsp+440h] [rbp-98h] BYREF
  _BYTE v148[8]; // [rsp+450h] [rbp-88h] BYREF
  std::_Ref_count_base *v149; // [rsp+458h] [rbp-80h]
  __int128 v150; // [rsp+460h] [rbp-78h] BYREF
  _BYTE v151[8]; // [rsp+470h] [rbp-68h] BYREF
  std::_Ref_count_base *v152; // [rsp+478h] [rbp-60h]
  _OWORD v153[5]; // [rsp+480h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]
  unsigned __int16 v158; // [rsp+4F8h] [rbp+20h] BYREF

  v57[1] = this;
  v58 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v58 = 1;
    v7 = std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
           (char *)this + 96,
           a3);
    *(_OWORD *)v54 = 0LL;
    v8 = *(std::_Ref_count_base **)(v7 + 8);
    v9 = 0LL;
    if ( v8 && std::_Ref_count_base::_Incref_nz(v8) )
    {
      v9 = *(std::_Ref_count_base **)v7;
      v54[0] = *(std::_Ref_count_base **)v7;
      v54[1] = *(std::_Ref_count_base **)(v7 + 8);
    }
    if ( v9 )
    {
LABEL_39:
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037A250 & 8) != 0 && (qword_18037A258 & 8) == qword_18037A258 )
      {
        v53[0] = *a3;
        v57[0] = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v8,
          (int)&unk_18032A12F,
          (__int64)v9,
          v6,
          (__int64)v57,
          (__int64)v53);
      }
      goto LABEL_61;
    }
    if ( *(_DWORD *)&CallbackContext > 4u )
      goto LABEL_71;
    while ( 1 )
    {
      switch ( *a3 )
      {
        case 0xCu:
          v60 = *(_OWORD *)&off_1802CD580;
          v10 = Microsoft::Diagnostics::IActionDef::Create(v61, &v60);
          v11 = *(std::_Ref_count_base **)v10;
          v12 = *(volatile signed __int32 **)(v10 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v10 + 8);
          }
          v13 = v62;
          goto LABEL_46;
        case 0xDu:
          v63 = *(_OWORD *)&off_1802CD3D0;
          v19 = Microsoft::Diagnostics::IActionDef::Create(v64, &v63);
          v11 = *(std::_Ref_count_base **)v19;
          v12 = *(volatile signed __int32 **)(v19 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v19 + 8);
          }
          v13 = v65;
          goto LABEL_46;
        case 0xFu:
          v66 = *(_OWORD *)&off_1802CD3C0;
          v20 = Microsoft::Diagnostics::IActionDef::Create(v67, &v66);
          v11 = *(std::_Ref_count_base **)v20;
          v12 = *(volatile signed __int32 **)(v20 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v20 + 8);
          }
          v13 = v68;
          goto LABEL_46;
        case 0xEu:
          v69 = *(_OWORD *)&off_1802CD3E0;
          v21 = Microsoft::Diagnostics::IActionDef::Create(v70, &v69);
          v11 = *(std::_Ref_count_base **)v21;
          v12 = *(volatile signed __int32 **)(v21 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v21 + 8);
          }
          v13 = v71;
          goto LABEL_46;
        case 0x10u:
          v72 = *(_OWORD *)&off_1802CD590;
          v22 = Microsoft::Diagnostics::IActionDef::Create(v73, &v72);
          v11 = *(std::_Ref_count_base **)v22;
          v12 = *(volatile signed __int32 **)(v22 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v22 + 8);
          }
          v13 = v74;
          goto LABEL_46;
        case 0x11u:
          v75 = *(_OWORD *)&off_1802CD530;
          v23 = Microsoft::Diagnostics::IActionDef::Create(v76, &v75);
          v11 = *(std::_Ref_count_base **)v23;
          v12 = *(volatile signed __int32 **)(v23 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v23 + 8);
          }
          v13 = v77;
          goto LABEL_46;
        case 0x12u:
          v78 = *(_OWORD *)&off_1802CD440;
          v24 = Microsoft::Diagnostics::IActionDef::Create(v79, &v78);
          v11 = *(std::_Ref_count_base **)v24;
          v12 = *(volatile signed __int32 **)(v24 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v24 + 8);
          }
          v13 = v80;
          goto LABEL_46;
        case 0x13u:
          v81 = *(_OWORD *)&off_1802CD4D0;
          v25 = Microsoft::Diagnostics::IActionDef::Create(v82, &v81);
          v11 = *(std::_Ref_count_base **)v25;
          v12 = *(volatile signed __int32 **)(v25 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v25 + 8);
          }
          v13 = v83;
          goto LABEL_46;
        case 0x14u:
          v84 = *(_OWORD *)&off_1802CD460;
          v26 = Microsoft::Diagnostics::IActionDef::Create(v85, &v84);
          v11 = *(std::_Ref_count_base **)v26;
          v12 = *(volatile signed __int32 **)(v26 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v26 + 8);
          }
          v13 = v86;
          goto LABEL_46;
        case 0x15u:
          v87 = *(_OWORD *)&off_1802CD550;
          v27 = Microsoft::Diagnostics::IActionDef::Create(v88, &v87);
          v11 = *(std::_Ref_count_base **)v27;
          v12 = *(volatile signed __int32 **)(v27 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v27 + 8);
          }
          v13 = v89;
          goto LABEL_46;
        case 0x16u:
          v90 = *(_OWORD *)&off_1802CD540;
          v28 = Microsoft::Diagnostics::IActionDef::Create(v91, &v90);
          v11 = *(std::_Ref_count_base **)v28;
          v12 = *(volatile signed __int32 **)(v28 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v28 + 8);
          }
          v13 = v92;
          goto LABEL_46;
        case 0x17u:
          v93 = *(_OWORD *)&off_1802CD410;
          v29 = Microsoft::Diagnostics::IActionDef::Create(v94, &v93);
          v11 = *(std::_Ref_count_base **)v29;
          v12 = *(volatile signed __int32 **)(v29 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v29 + 8);
          }
          v13 = v95;
          goto LABEL_46;
        case 0x18u:
          v96 = *(_OWORD *)&off_1802CD510;
          v30 = Microsoft::Diagnostics::IActionDef::Create(v97, &v96);
          v11 = *(std::_Ref_count_base **)v30;
          v12 = *(volatile signed __int32 **)(v30 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v30 + 8);
          }
          v13 = v98;
          goto LABEL_46;
        case 0x19u:
          v99 = *(_OWORD *)&off_1802CD480;
          v31 = Microsoft::Diagnostics::IActionDef::Create(v100, &v99);
          v11 = *(std::_Ref_count_base **)v31;
          v12 = *(volatile signed __int32 **)(v31 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v31 + 8);
          }
          v13 = v101;
          goto LABEL_46;
        case 0x1Au:
          v102 = *(_OWORD *)&off_1802CD430;
          v32 = Microsoft::Diagnostics::IActionDef::Create(v103, &v102);
          v11 = *(std::_Ref_count_base **)v32;
          v12 = *(volatile signed __int32 **)(v32 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v32 + 8);
          }
          v13 = v104;
          goto LABEL_46;
        case 0x1Bu:
          v105 = *(_OWORD *)&off_1802CD4C0;
          v33 = Microsoft::Diagnostics::IActionDef::Create(v106, &v105);
          v11 = *(std::_Ref_count_base **)v33;
          v12 = *(volatile signed __int32 **)(v33 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v33 + 8);
          }
          v13 = v107;
          goto LABEL_46;
        case 0x1Cu:
          v108 = *(_OWORD *)&off_1802CD500;
          v34 = Microsoft::Diagnostics::IActionDef::Create(v109, &v108);
          v11 = *(std::_Ref_count_base **)v34;
          v12 = *(volatile signed __int32 **)(v34 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v34 + 8);
          }
          v13 = v110;
          goto LABEL_46;
        case 0x1Du:
          v111 = *(_OWORD *)&off_1802CD4F0;
          v35 = Microsoft::Diagnostics::IActionDef::Create(v112, &v111);
          v11 = *(std::_Ref_count_base **)v35;
          v12 = *(volatile signed __int32 **)(v35 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v35 + 8);
          }
          v13 = v113;
          goto LABEL_46;
        case 0x1Eu:
          v114 = *(_OWORD *)&off_1802CD570;
          v36 = Microsoft::Diagnostics::IActionDef::Create(v115, &v114);
          v11 = *(std::_Ref_count_base **)v36;
          v12 = *(volatile signed __int32 **)(v36 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v36 + 8);
          }
          v13 = v116;
          goto LABEL_46;
        case 0x1Fu:
          v117 = *(_OWORD *)&off_1802CD400;
          v37 = Microsoft::Diagnostics::IActionDef::Create(v118, &v117);
          v11 = *(std::_Ref_count_base **)v37;
          v12 = *(volatile signed __int32 **)(v37 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v37 + 8);
          }
          v13 = v119;
          goto LABEL_46;
        case 0x20u:
          v120 = *(_OWORD *)&off_1802CD450;
          v38 = Microsoft::Diagnostics::IActionDef::Create(v121, &v120);
          v11 = *(std::_Ref_count_base **)v38;
          v12 = *(volatile signed __int32 **)(v38 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v38 + 8);
          }
          v13 = v122;
          goto LABEL_46;
        case 0x21u:
          v123 = *(_OWORD *)&off_1802CD420;
          v39 = Microsoft::Diagnostics::IActionDef::Create(v124, &v123);
          v11 = *(std::_Ref_count_base **)v39;
          v12 = *(volatile signed __int32 **)(v39 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v39 + 8);
          }
          v13 = v125;
          goto LABEL_46;
        case 0x22u:
          v126 = *(_OWORD *)&off_1802CD4B0;
          v40 = Microsoft::Diagnostics::IActionDef::Create(v127, &v126);
          v11 = *(std::_Ref_count_base **)v40;
          v12 = *(volatile signed __int32 **)(v40 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v40 + 8);
          }
          v13 = v128;
          goto LABEL_46;
        case 0x23u:
          v129 = *(_OWORD *)&off_1802CD520;
          v41 = Microsoft::Diagnostics::IActionDef::Create(v130, &v129);
          v11 = *(std::_Ref_count_base **)v41;
          v12 = *(volatile signed __int32 **)(v41 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v41 + 8);
          }
          v13 = v131;
          goto LABEL_46;
        case 0x24u:
          v132 = *(_OWORD *)&off_1802CD4E0;
          v42 = Microsoft::Diagnostics::IActionDef::Create(v133, &v132);
          v11 = *(std::_Ref_count_base **)v42;
          v12 = *(volatile signed __int32 **)(v42 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v42 + 8);
          }
          v13 = v134;
          goto LABEL_46;
        case 0x25u:
          v135 = *(_OWORD *)&off_1802CD470;
          v43 = Microsoft::Diagnostics::IActionDef::Create(v136, &v135);
          v11 = *(std::_Ref_count_base **)v43;
          v12 = *(volatile signed __int32 **)(v43 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v43 + 8);
          }
          v13 = v137;
          goto LABEL_46;
        case 0x26u:
          v138 = *(_OWORD *)&off_1802CD5A0;
          v44 = Microsoft::Diagnostics::IActionDef::Create(v139, &v138);
          v11 = *(std::_Ref_count_base **)v44;
          v12 = *(volatile signed __int32 **)(v44 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v44 + 8);
          }
          v13 = v140;
          goto LABEL_46;
        case 0x27u:
          v141 = *(_OWORD *)&off_1802CD4A0;
          v45 = Microsoft::Diagnostics::IActionDef::Create(v142, &v141);
          v11 = *(std::_Ref_count_base **)v45;
          v12 = *(volatile signed __int32 **)(v45 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v45 + 8);
          }
          v13 = v143;
          goto LABEL_46;
      }
      if ( *a3 == 40 )
        break;
      if ( *a3 == 46 )
      {
        v147 = *(_OWORD *)&off_1802CD490;
        v47 = Microsoft::Diagnostics::IActionDef::Create(v148, &v147);
        v11 = *(std::_Ref_count_base **)v47;
        v12 = *(volatile signed __int32 **)(v47 + 8);
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 2);
          v12 = *(volatile signed __int32 **)(v47 + 8);
        }
        v13 = v149;
LABEL_46:
        *((_QWORD *)&v52 + 1) = v12;
        *(_QWORD *)&v52 = v11;
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        goto LABEL_48;
      }
      if ( *a3 != 47 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1A7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80004005LL,
          v51);
        goto LABEL_39;
      }
      v150 = *(_OWORD *)&off_1802CD3F0;
      v48 = Microsoft::Diagnostics::IActionDef::Create(v151, &v150);
      v11 = *(std::_Ref_count_base **)v48;
      v12 = *(volatile signed __int32 **)(v48 + 8);
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 2);
        v12 = *(volatile signed __int32 **)(v48 + 8);
      }
      *(_QWORD *)&v52 = v11;
      *((_QWORD *)&v52 + 1) = v12;
      if ( v152 )
        std::_Ref_count_base::_Decref(v152);
LABEL_48:
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(**((_QWORD **)&xmmword_180382A80 + 1)
                                                                             + 64LL))(
        *((_QWORD *)&xmmword_180382A80 + 1),
        *a3,
        *((_QWORD *)a3 + 1),
        v11);
      if ( v11 )
      {
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 2);
          v12 = (volatile signed __int32 *)*((_QWORD *)&v52 + 1);
          v11 = (std::_Ref_count_base *)v52;
        }
        v153[1] = v52;
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, *((_QWORD *)a3 + 1));
        if ( v12 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
          _InterlockedIncrement(v12 + 2);
          v12 = (volatile signed __int32 *)*((_QWORD *)&v52 + 1);
          v11 = (std::_Ref_count_base *)v52;
        }
        v54[0] = v11;
        v14 = v54[1];
        v54[1] = (std::_Ref_count_base *)v12;
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 3);
          v12 = (volatile signed __int32 *)*((_QWORD *)&v52 + 1);
          v11 = (std::_Ref_count_base *)v52;
        }
        *(_QWORD *)v7 = v11;
        v15 = *(std::_Ref_count_base **)(v7 + 8);
        *(_QWORD *)(v7 + 8) = v12;
        if ( v15 )
          std::_Ref_count_base::_Decwref(v15);
        v59 = *((_QWORD *)this + 10);
        *(_QWORD *)(v7 + 16) = v59;
        if ( v12 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
LABEL_61:
        if ( !*((_BYTE *)this + 160) )
        {
          v16 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
          v55 = 0LL;
          if ( v54[1] )
            _InterlockedIncrement((volatile signed __int32 *)v54[1] + 2);
          v55 = *(_OWORD *)v54;
          v153[0] = *(_OWORD *)a3;
          Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
            (_DWORD)this,
            (unsigned int)v153,
            v7,
            (unsigned int)&v55,
            v16);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v54[1] )
          _InterlockedIncrement((volatile signed __int32 *)v54[1] + 2);
        *a2 = v54[0];
        v17 = v54[1];
        a2[1] = v54[1];
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        std::_Mutex_base::unlock(this);
        return a2;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x80070490LL,
        v51);
LABEL_71:
      if ( (qword_18037A250 & 8) != 0 && (qword_18037A258 & 8) == qword_18037A258 )
      {
        v158 = *a3;
        v56 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v8,
          (int)&unk_18032A18B,
          (__int64)v9,
          v6,
          (__int64)&v56,
          (__int64)&v158);
      }
    }
    v144 = *(_OWORD *)&off_1802CD560;
    v46 = Microsoft::Diagnostics::IActionDef::Create(v145, &v144);
    v11 = *(std::_Ref_count_base **)v46;
    v12 = *(volatile signed __int32 **)(v46 + 8);
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 2);
      v12 = *(volatile signed __int32 **)(v46 + 8);
    }
    v13 = v146;
    goto LABEL_46;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)this + 96,
      a3);
    v50 = wil::ResultFromCaughtException(v49);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180382A80 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180382A80 + 1),
      v50);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
