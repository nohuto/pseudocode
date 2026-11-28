/*
 * XREFs of ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800FBB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Insert_unverified@U_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@$$QEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800348EC (--$_Insert_unverified@U_GUID@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_typ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180054810 (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180055D34 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180055D74 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180057094 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18005794C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18007F91C (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertFilterTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VFilterType@23@@Z @ 0x1800EEA84 (-ConvertFilterTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800FB244 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ?ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800FBA64 (-ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180118D34 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18012C274 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x180144DB4 (-_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA-AU-$optional@VCategoryIdType@Di.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180145630 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180154044 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015F01C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ??$_Insert@U_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU_GUID@@@Z @ 0x1801FDED8 (--$_Insert@U_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_cons.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FE4BC (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FEDD4 (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FFBAC (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=30
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromXml(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // r15d
  const wchar_t *v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  const wchar_t *v12; // rcx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  char v17; // al
  __int16 v18; // ax
  unsigned int Element; // ebx
  _QWORD *v20; // rdx
  int v21; // ebx
  __int64 v22; // r8
  Microsoft::Diagnostics::ScenarioDef *v23; // rcx
  _QWORD *v24; // rdx
  int v25; // ebx
  __int64 v26; // r8
  Microsoft::Diagnostics::ScenarioDef *v27; // rcx
  struct Microsoft::Diagnostics::ScenarioParsingState *v28; // r8
  _QWORD *v29; // rdx
  int v30; // ebx
  __int64 v31; // r8
  _QWORD *v32; // rdx
  int v33; // ebx
  __int64 v34; // r8
  _QWORD *v35; // rdx
  int v36; // ebx
  __int64 v37; // r8
  _QWORD *v38; // rdx
  int v39; // ebx
  __int64 v40; // r8
  int v41; // eax
  unsigned int v42; // ebx
  const char *v43; // r9
  __int64 result; // rax
  __int64 *v45; // r14
  __int64 *v46; // r15
  __int64 *v47; // r14
  __int64 *v48; // r15
  __int64 v49; // rdx
  volatile signed __int32 *v50; // rax
  __int64 v51; // rcx
  __int16 v52; // bx
  __int64 v53; // r13
  __int64 v54; // r8
  const char *v55; // r9
  __int64 *v56; // r14
  __int64 *v57; // r15
  __int64 *v58; // r14
  __int64 *v59; // r15
  _QWORD *v60; // rbx
  _QWORD *v61; // r14
  __int64 (__fastcall ***v62)(_QWORD); // rdx
  volatile signed __int32 *v63; // rax
  __int64 (__fastcall ***v64)(_QWORD); // rcx
  __int64 v65; // rax
  _QWORD *v66; // rbx
  _QWORD *v67; // r14
  __int64 (__fastcall ***v68)(_QWORD); // rdx
  volatile signed __int32 *v69; // rax
  __int64 (__fastcall ***v70)(_QWORD); // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  volatile signed __int32 *v73; // rax
  __int64 v74; // rcx
  unsigned __int16 v75; // bx
  __int64 v76; // r13
  __int64 v77; // r8
  const char *v78; // r9
  _QWORD *v79; // rcx
  __int32 v80; // ebx
  __int64 v81; // r8
  __int32 v82; // eax
  __int32 v83; // ebx
  int v84; // eax
  unsigned int v85; // ebx
  __int64 v86; // rdx
  volatile signed __int32 *v87; // rax
  __int64 v88; // rcx
  int v89; // ebx
  __int64 v90; // rax
  const char *v91; // r9
  __int16 v92; // cx
  _QWORD *v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rdx
  volatile signed __int32 *v96; // rax
  __int64 v97; // rcx
  __int16 v98; // bx
  __int64 v99; // r13
  __int64 v100; // r8
  const char *v101; // r9
  int v102; // eax
  unsigned int v103; // ebx
  int v104; // eax
  unsigned int v105; // ebx
  char v106; // bl
  _QWORD *v107; // rax
  int v108; // eax
  unsigned int v109; // ebx
  int v110; // ebx
  __int64 v111; // rcx
  __int64 v112; // r8
  const char *v113; // r9
  int v114; // eax
  int v115; // ebx
  __int64 v116; // rcx
  __int64 v117; // r8
  const char *v118; // r9
  _QWORD *v119; // rax
  _QWORD *v120; // rax
  _QWORD *v121; // rax
  _QWORD *v122; // rax
  __int64 **v123; // rbx
  __int64 *v124; // rax
  _QWORD *v125; // rax
  __int64 v126; // rcx
  int v127; // eax
  unsigned int v128; // ebx
  _QWORD *v129; // rax
  int v130; // eax
  unsigned int v131; // ebx
  int v132; // eax
  unsigned int v133; // ebx
  _QWORD *v134; // r12
  __int64 v135; // rax
  _QWORD *v136; // r14
  _QWORD *v137; // rdx
  __int64 v138; // rax
  _QWORD *v139; // r14
  _QWORD *v140; // rdx
  __int64 v141; // rax
  int v142[4]; // [rsp+20h] [rbp-A58h] BYREF
  int v143; // [rsp+30h] [rbp-A48h]
  char v144[2]; // [rsp+34h] [rbp-A44h] BYREF
  __int16 v145; // [rsp+36h] [rbp-A42h]
  __int64 *v146; // [rsp+38h] [rbp-A40h] BYREF
  __int16 v147; // [rsp+40h] [rbp-A38h]
  int pExceptionObject; // [rsp+44h] [rbp-A34h] BYREF
  __int128 v149; // [rsp+48h] [rbp-A30h] BYREF
  _QWORD *v150; // [rsp+58h] [rbp-A20h] BYREF
  __int64 v151; // [rsp+60h] [rbp-A18h] BYREF
  std::_Ref_count_base *v152; // [rsp+68h] [rbp-A10h]
  __int64 v153; // [rsp+70h] [rbp-A08h] BYREF
  std::_Ref_count_base *v154; // [rsp+78h] [rbp-A00h]
  __int64 v155; // [rsp+80h] [rbp-9F8h] BYREF
  std::_Ref_count_base *v156; // [rsp+88h] [rbp-9F0h]
  __int64 v157; // [rsp+90h] [rbp-9E8h] BYREF
  std::_Ref_count_base *v158; // [rsp+98h] [rbp-9E0h]
  __int64 (__fastcall ***v159)(_QWORD); // [rsp+A0h] [rbp-9D8h] BYREF
  std::_Ref_count_base *v160; // [rsp+A8h] [rbp-9D0h]
  __int64 (__fastcall ***v161)(_QWORD); // [rsp+B0h] [rbp-9C8h] BYREF
  std::_Ref_count_base *v162; // [rsp+B8h] [rbp-9C0h]
  wchar_t *v163; // [rsp+C0h] [rbp-9B8h]
  __int64 v164; // [rsp+C8h] [rbp-9B0h]
  wchar_t *v165; // [rsp+D0h] [rbp-9A8h]
  __int64 v166; // [rsp+D8h] [rbp-9A0h]
  wchar_t *v167; // [rsp+E0h] [rbp-998h]
  __int64 v168; // [rsp+E8h] [rbp-990h]
  wchar_t *v169; // [rsp+F0h] [rbp-988h]
  __int64 v170; // [rsp+F8h] [rbp-980h]
  wchar_t *v171; // [rsp+100h] [rbp-978h]
  __int64 v172; // [rsp+108h] [rbp-970h]
  wchar_t *v173; // [rsp+110h] [rbp-968h]
  __int64 v174; // [rsp+118h] [rbp-960h]
  wchar_t *v175; // [rsp+120h] [rbp-958h]
  __int64 v176; // [rsp+128h] [rbp-950h]
  wchar_t *v177; // [rsp+130h] [rbp-948h]
  __int64 v178; // [rsp+138h] [rbp-940h]
  wchar_t *v179; // [rsp+140h] [rbp-938h]
  __int64 v180; // [rsp+148h] [rbp-930h]
  wchar_t *v181; // [rsp+150h] [rbp-928h]
  __int64 v182; // [rsp+158h] [rbp-920h]
  wchar_t *v183; // [rsp+160h] [rbp-918h]
  __int64 v184; // [rsp+168h] [rbp-910h]
  wchar_t *v185; // [rsp+170h] [rbp-908h]
  __int64 v186; // [rsp+178h] [rbp-900h]
  __int128 v187; // [rsp+180h] [rbp-8F8h]
  wchar_t *v188; // [rsp+190h] [rbp-8E8h]
  __int64 v189; // [rsp+198h] [rbp-8E0h]
  __int128 v190; // [rsp+1A0h] [rbp-8D8h]
  __int128 v191; // [rsp+1B0h] [rbp-8C8h]
  wchar_t *v192; // [rsp+1C0h] [rbp-8B8h]
  __int64 v193; // [rsp+1C8h] [rbp-8B0h]
  wchar_t *v194; // [rsp+1D0h] [rbp-8A8h]
  __int64 v195; // [rsp+1D8h] [rbp-8A0h]
  wchar_t *v196; // [rsp+1E0h] [rbp-898h]
  __int64 v197; // [rsp+1E8h] [rbp-890h]
  wchar_t *v198; // [rsp+1F0h] [rbp-888h]
  __int64 v199; // [rsp+1F8h] [rbp-880h]
  wchar_t *v200; // [rsp+200h] [rbp-878h]
  __int64 v201; // [rsp+208h] [rbp-870h]
  wchar_t *v202; // [rsp+210h] [rbp-868h]
  __int64 v203; // [rsp+218h] [rbp-860h]
  __m128i v204; // [rsp+220h] [rbp-858h]
  __int128 v205; // [rsp+230h] [rbp-848h]
  wchar_t *v206; // [rsp+240h] [rbp-838h]
  __int64 v207; // [rsp+248h] [rbp-830h]
  int v208[2]; // [rsp+250h] [rbp-828h] BYREF
  wchar_t *v209; // [rsp+260h] [rbp-818h]
  __int64 v210; // [rsp+268h] [rbp-810h]
  __int128 v211; // [rsp+270h] [rbp-808h]
  __int128 v212; // [rsp+280h] [rbp-7F8h]
  __int128 v213; // [rsp+290h] [rbp-7E8h] BYREF
  __int128 v214; // [rsp+2A0h] [rbp-7D8h]
  __int128 v215; // [rsp+2B0h] [rbp-7C8h] BYREF
  __int128 v216; // [rsp+2C0h] [rbp-7B8h] BYREF
  __int128 v217; // [rsp+2D0h] [rbp-7A8h] BYREF
  __int128 v218; // [rsp+2E0h] [rbp-798h] BYREF
  __int128 v219; // [rsp+2F0h] [rbp-788h] BYREF
  __int128 v220; // [rsp+300h] [rbp-778h] BYREF
  __int128 v221; // [rsp+310h] [rbp-768h] BYREF
  __int128 v222; // [rsp+320h] [rbp-758h] BYREF
  __int128 v223; // [rsp+330h] [rbp-748h] BYREF
  __int128 v224; // [rsp+340h] [rbp-738h] BYREF
  __int128 v225; // [rsp+350h] [rbp-728h] BYREF
  __int128 v226; // [rsp+360h] [rbp-718h] BYREF
  __int128 v227; // [rsp+370h] [rbp-708h] BYREF
  __int128 v228; // [rsp+380h] [rbp-6F8h] BYREF
  __int128 v229; // [rsp+390h] [rbp-6E8h] BYREF
  __int128 v230; // [rsp+3A0h] [rbp-6D8h] BYREF
  __int128 v231; // [rsp+3B0h] [rbp-6C8h] BYREF
  __int128 v232; // [rsp+3C0h] [rbp-6B8h] BYREF
  __int128 v233; // [rsp+3D0h] [rbp-6A8h] BYREF
  __int128 v234; // [rsp+3E0h] [rbp-698h] BYREF
  __int128 v235; // [rsp+3F0h] [rbp-688h] BYREF
  __int128 v236; // [rsp+400h] [rbp-678h] BYREF
  __int128 v237; // [rsp+410h] [rbp-668h] BYREF
  __int128 v238; // [rsp+420h] [rbp-658h] BYREF
  __int128 v239; // [rsp+430h] [rbp-648h] BYREF
  __int128 v240; // [rsp+440h] [rbp-638h] BYREF
  __int128 v241; // [rsp+450h] [rbp-628h] BYREF
  __int128 v242; // [rsp+460h] [rbp-618h] BYREF
  __int128 v243; // [rsp+470h] [rbp-608h] BYREF
  __int128 v244; // [rsp+480h] [rbp-5F8h] BYREF
  __int128 v245; // [rsp+490h] [rbp-5E8h] BYREF
  __int128 v246; // [rsp+4A0h] [rbp-5D8h] BYREF
  __int128 v247; // [rsp+4B0h] [rbp-5C8h] BYREF
  __int128 v248; // [rsp+4C0h] [rbp-5B8h] BYREF
  __int128 v249; // [rsp+4D0h] [rbp-5A8h] BYREF
  __int128 v250; // [rsp+4E0h] [rbp-598h] BYREF
  __int128 v251; // [rsp+4F0h] [rbp-588h] BYREF
  __int128 v252; // [rsp+500h] [rbp-578h] BYREF
  __int128 v253; // [rsp+510h] [rbp-568h] BYREF
  __int128 v254; // [rsp+520h] [rbp-558h] BYREF
  __int128 v255; // [rsp+530h] [rbp-548h] BYREF
  __int128 v256; // [rsp+540h] [rbp-538h] BYREF
  __int128 v257; // [rsp+550h] [rbp-528h] BYREF
  __int128 v258; // [rsp+560h] [rbp-518h] BYREF
  __int128 v259; // [rsp+570h] [rbp-508h] BYREF
  __int128 v260; // [rsp+580h] [rbp-4F8h] BYREF
  __int128 v261; // [rsp+590h] [rbp-4E8h] BYREF
  __int128 v262; // [rsp+5A0h] [rbp-4D8h] BYREF
  __int128 v263; // [rsp+5B0h] [rbp-4C8h] BYREF
  __int128 v264; // [rsp+5C0h] [rbp-4B8h] BYREF
  __int128 v265; // [rsp+5D0h] [rbp-4A8h] BYREF
  __m128i v266; // [rsp+5E0h] [rbp-498h] BYREF
  __int128 v267; // [rsp+5F0h] [rbp-488h] BYREF
  __int128 v268; // [rsp+600h] [rbp-478h] BYREF
  __int128 v269; // [rsp+610h] [rbp-468h] BYREF
  __int128 v270; // [rsp+620h] [rbp-458h] BYREF
  __int128 v271; // [rsp+630h] [rbp-448h] BYREF
  __int128 v272; // [rsp+640h] [rbp-438h] BYREF
  __int128 v273; // [rsp+650h] [rbp-428h] BYREF
  __int128 v274; // [rsp+660h] [rbp-418h] BYREF
  char v275[8]; // [rsp+670h] [rbp-408h] BYREF
  std::_Ref_count_base *v276; // [rsp+678h] [rbp-400h]
  char v277[8]; // [rsp+680h] [rbp-3F8h] BYREF
  std::_Ref_count_base *v278; // [rsp+688h] [rbp-3F0h]
  char v279[8]; // [rsp+690h] [rbp-3E8h] BYREF
  std::_Ref_count_base *v280; // [rsp+698h] [rbp-3E0h]
  char v281[24]; // [rsp+6A0h] [rbp-3D8h] BYREF
  __int64 v282; // [rsp+6B8h] [rbp-3C0h]
  char v283[16]; // [rsp+6C0h] [rbp-3B8h] BYREF
  char v284[24]; // [rsp+6D0h] [rbp-3A8h] BYREF
  unsigned __int64 v285; // [rsp+6E8h] [rbp-390h]
  unsigned __int64 v286; // [rsp+6F8h] [rbp-380h]
  unsigned __int64 v287; // [rsp+708h] [rbp-370h]
  unsigned __int64 v288; // [rsp+718h] [rbp-360h]
  unsigned __int64 v289; // [rsp+728h] [rbp-350h]
  unsigned __int64 v290; // [rsp+738h] [rbp-340h]
  char v291[16]; // [rsp+740h] [rbp-338h] BYREF
  char v292[16]; // [rsp+750h] [rbp-328h] BYREF
  char v293[16]; // [rsp+760h] [rbp-318h] BYREF
  char v294[16]; // [rsp+770h] [rbp-308h] BYREF
  char v295[16]; // [rsp+780h] [rbp-2F8h] BYREF
  char v296[16]; // [rsp+790h] [rbp-2E8h] BYREF
  char v297[16]; // [rsp+7A0h] [rbp-2D8h] BYREF
  char v298[16]; // [rsp+7B0h] [rbp-2C8h] BYREF
  _QWORD v299[2]; // [rsp+7C0h] [rbp-2B8h] BYREF
  unsigned __int64 v300; // [rsp+7D0h] [rbp-2A8h]
  unsigned __int64 v301; // [rsp+7D8h] [rbp-2A0h]
  _QWORD v302[2]; // [rsp+7E0h] [rbp-298h] BYREF
  __m128i v303; // [rsp+7F0h] [rbp-288h]
  _QWORD v304[2]; // [rsp+800h] [rbp-278h] BYREF
  __int64 v305; // [rsp+810h] [rbp-268h]
  unsigned __int64 v306; // [rsp+818h] [rbp-260h]
  _QWORD v307[2]; // [rsp+820h] [rbp-258h] BYREF
  __m128i v308; // [rsp+830h] [rbp-248h]
  wchar_t *v309[3]; // [rsp+840h] [rbp-238h] BYREF
  unsigned __int64 v310; // [rsp+858h] [rbp-220h]
  wchar_t *String[3]; // [rsp+860h] [rbp-218h] BYREF
  unsigned __int64 v312; // [rsp+878h] [rbp-200h]
  _QWORD v313[2]; // [rsp+880h] [rbp-1F8h] BYREF
  __int64 v314; // [rsp+890h] [rbp-1E8h]
  unsigned __int64 v315; // [rsp+898h] [rbp-1E0h]
  _QWORD v316[2]; // [rsp+8A0h] [rbp-1D8h] BYREF
  __m128i v317; // [rsp+8B0h] [rbp-1C8h]
  _QWORD v318[2]; // [rsp+8C0h] [rbp-1B8h] BYREF
  __m128i v319; // [rsp+8D0h] [rbp-1A8h]
  _QWORD v320[2]; // [rsp+8E0h] [rbp-198h] BYREF
  __m128i v321; // [rsp+8F0h] [rbp-188h]
  _QWORD v322[2]; // [rsp+900h] [rbp-178h] BYREF
  __m128i v323; // [rsp+910h] [rbp-168h]
  _QWORD v324[2]; // [rsp+920h] [rbp-158h] BYREF
  __m128i v325; // [rsp+930h] [rbp-148h]
  _QWORD v326[2]; // [rsp+940h] [rbp-138h] BYREF
  __m128i v327; // [rsp+950h] [rbp-128h]
  _QWORD v328[2]; // [rsp+960h] [rbp-118h] BYREF
  __m128i v329; // [rsp+970h] [rbp-108h]
  _QWORD v330[2]; // [rsp+980h] [rbp-F8h] BYREF
  __m128i v331; // [rsp+990h] [rbp-E8h]
  _QWORD v332[2]; // [rsp+9A0h] [rbp-D8h] BYREF
  __m128i v333; // [rsp+9B0h] [rbp-C8h]
  _QWORD v334[2]; // [rsp+9C0h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+9D0h] [rbp-A8h]
  _QWORD v336[2]; // [rsp+9E0h] [rbp-98h] BYREF
  __m128i v337; // [rsp+9F0h] [rbp-88h]
  _QWORD v338[2]; // [rsp+A00h] [rbp-78h] BYREF
  __m128i v339; // [rsp+A10h] [rbp-68h]
  __int128 v340; // [rsp+A20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A78h] [rbp+0h]

  try
  {
    v147 = 1;
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v150, (__int64)a3 + 112, 1);
    v6 = 0;
    v143 = 0;
    *(_OWORD *)((char *)this + 20) = *(_OWORD *)a3;
    std::wstring::operator=((char *)this + 40, (char *)a3 + 16);
    std::wstring::operator=((char *)this + 72, (char *)a3 + 80);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v334[0]) = 0;
    v221 = *(_OWORD *)&off_1802CEE38;
    v206 = word_1802E8084;
    v207 = 0LL;
    v222 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v222,
                         &v221,
                         v334) != 1 )
      *((_DWORD *)this + 4) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v334);
    if ( *((_DWORD *)this + 4) != 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C51018LL);
      std::wstring::_Tidy_deallocate((__int64)v334);
      return 2277838872LL;
    }
    std::wstring::_Tidy_deallocate((__int64)v334);
    v223 = *(_OWORD *)&off_1802CEDB8;
    v163 = word_1802E8084;
    v164 = 0LL;
    v224 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v224,
                         &v223,
                         (_QWORD *)this + 13) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x222,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
    std::wstring::operator=((char *)a3 + 48, (char *)this + 104);
    v333 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v332[0]) = 0;
    v225 = *(_OWORD *)&off_1802CEEA8;
    v165 = word_1802E8084;
    v166 = 0LL;
    v226 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v226,
                         &v225,
                         v332) != 1 )
      *((_DWORD *)this + 94) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v332);
    String[2] = 0LL;
    v312 = 7LL;
    LOWORD(String[0]) = 0;
    v227 = *(_OWORD *)&off_1802CEE88;
    v167 = word_1802E8084;
    v168 = 0LL;
    v228 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v228,
                         &v227,
                         String) != 1 )
    {
      v7 = (const wchar_t *)String;
      if ( v312 >= 8 )
        v7 = String[0];
      v8 = _wcstoi64(v7, 0LL, 0);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v9,
                        0xFDu,
                        v10,
                        v11)
      + 78) = v8;
    }
    v331 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v330[0]) = 0;
    v229 = *(_OWORD *)&off_1802CEDF8;
    v169 = word_1802E8084;
    v170 = 0LL;
    v230 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v230,
                         &v229,
                         v330) != 1 )
    {
      v110 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v330);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v111,
                        0xFCu,
                        v112,
                        v113)
      + 78) = v110;
    }
    v329 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v328[0]) = 0;
    v231 = *(_OWORD *)&off_1802CEE68;
    v171 = word_1802E8084;
    v172 = 0LL;
    v232 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v232,
                         &v231,
                         v328) != 1 )
      *((_DWORD *)this + 95) = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v328);
    v327 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v326[0]) = 0;
    v233 = *(_OWORD *)&off_1802CEEB8;
    v173 = word_1802E8084;
    v174 = 0LL;
    v234 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v234,
                         &v233,
                         v326) != 1 )
      *((_DWORD *)this + 96) = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v326);
    v309[2] = 0LL;
    v310 = 7LL;
    LOWORD(v309[0]) = 0;
    v235 = *(_OWORD *)&off_1802CEE78;
    v175 = word_1802E8084;
    v176 = 0LL;
    v236 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v236,
                         &v235,
                         v309) != 1 )
    {
      v12 = (const wchar_t *)v309;
      if ( v310 >= 8 )
        v12 = v309[0];
      *((_DWORD *)this + 97) = _wcstoi64(v12, 0LL, 0);
    }
    v325 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v324[0]) = 0;
    v237 = *(_OWORD *)&off_1802CEE48;
    v177 = word_1802E8084;
    v178 = 0LL;
    v238 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v238,
                         &v237,
                         v324) != 1 )
    {
      v114 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v324);
      *((_DWORD *)this + 98) = v114;
      if ( !v114 )
        *((_DWORD *)this + 98) = 1;
    }
    v323 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v322[0]) = 0;
    v239 = *(_OWORD *)&off_1802CEE18;
    v179 = word_1802E8084;
    v180 = 0LL;
    v240 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v240,
                         &v239,
                         v322) != 1 )
    {
      v13 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v322);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v14,
                        0xFDu,
                        v15,
                        v16)
      + 79) = v13;
    }
    v321 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v320[0]) = 0;
    v241 = *(_OWORD *)&off_1802CEE98;
    v181 = word_1802E8084;
    v182 = 0LL;
    v242 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v242,
                         &v241,
                         v320) != 1 )
    {
      v115 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v320);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v116,
                        0xFCu,
                        v117,
                        v118)
      + 79) = v115;
    }
    v319 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v318[0]) = 0;
    v243 = *(_OWORD *)&off_1802CEDD8;
    v183 = word_1802E8084;
    v184 = 0LL;
    v244 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v244,
                         &v243,
                         v318) != 1 )
      *((_BYTE *)this + 396) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v318) == 1;
    v308 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v307[0]) = 0;
    v245 = *(_OWORD *)&off_1802CEDC8;
    v185 = word_1802E8084;
    v186 = 0LL;
    v246 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v246,
                         &v245,
                         v307) != 1 )
    {
      v119 = v307;
      if ( v308.m128i_i64[1] >= 8uLL )
        v119 = (_QWORD *)v307[0];
      *(_QWORD *)&v187 = v119;
      *((_QWORD *)&v187 + 1) = v308.m128i_i64[0];
      v247 = v187;
      *((_BYTE *)this + 397) = Microsoft::Diagnostics::Utils::String::ToBool(&v247);
    }
    v303 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v302[0]) = 0;
    v248 = *(_OWORD *)&off_1802CEE08;
    v188 = word_1802E8084;
    v189 = 0LL;
    v249 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v249,
                         &v248,
                         v302) != 1 )
    {
      *(_OWORD *)v142 = *(_OWORD *)off_1802CF020;
      v79 = v302;
      if ( v303.m128i_i64[1] >= 8uLL )
        v79 = (_QWORD *)v302[0];
      v80 = v303.m128i_i32[0];
      v282 = v303.m128i_i64[0];
      v81 = v303.m128i_i64[0];
      if ( v303.m128i_i64[0] > 6uLL )
        v81 = 6LL;
      v82 = _o__wcsnicmp(v79, L"newest", v81);
      if ( v82 )
        v83 = v82;
      else
        v83 = v80 - v142[2];
      if ( v83 )
      {
        v250 = *(_OWORD *)&off_1802D9B10;
        v120 = v302;
        if ( v303.m128i_i64[1] >= 8uLL )
          v120 = (_QWORD *)v302[0];
        *(_QWORD *)&v190 = v120;
        *((_QWORD *)&v190 + 1) = v303.m128i_i64[0];
        v251 = v190;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v251, (__int64 *)&v250) )
        {
          v252 = *(_OWORD *)&off_1802D9B20;
          v121 = v302;
          if ( v303.m128i_i64[1] >= 8uLL )
            v121 = (_QWORD *)v302[0];
          *(_QWORD *)&v191 = v121;
          *((_QWORD *)&v191 + 1) = v303.m128i_i64[0];
          v253 = v191;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v253, (__int64 *)&v252)
            && *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x299,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((__int64)v302);
            std::wstring::_Tidy_deallocate((__int64)v307);
            std::wstring::_Tidy_deallocate((__int64)v318);
            std::wstring::_Tidy_deallocate((__int64)v320);
            std::wstring::_Tidy_deallocate((__int64)v322);
            std::wstring::_Tidy_deallocate((__int64)v324);
            std::wstring::_Tidy_deallocate((__int64)v309);
            std::wstring::_Tidy_deallocate((__int64)v326);
            std::wstring::_Tidy_deallocate((__int64)v328);
            std::wstring::_Tidy_deallocate((__int64)v330);
            std::wstring::_Tidy_deallocate((__int64)String);
            std::wstring::_Tidy_deallocate((__int64)v332);
            return 2277843975LL;
          }
          *((_BYTE *)this + 398) = 0;
        }
        else
        {
          *((_BYTE *)this + 398) = 1;
        }
      }
      else
      {
        *((_BYTE *)this + 398) = 2;
      }
    }
    v337 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v336[0]) = 0;
    v254 = *(_OWORD *)&off_1802CEE58;
    v192 = word_1802E8084;
    v193 = 0LL;
    v255 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v255,
                         &v254,
                         v336) != 1 )
    {
      v17 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v336);
      *((_BYTE *)this + 399) = v17;
      if ( !v17 )
        *((_BYTE *)this + 399) = 1;
    }
    v194 = word_1802E8084;
    v195 = 0LL;
    v256 = *(_OWORD *)&off_1802CEE28;
    v257 = (unsigned __int64)word_1802E8084;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v257, &v256, (_QWORD *)this + 17);
    v196 = word_1802E8084;
    v197 = 0LL;
    v258 = *(_OWORD *)&off_1802CEDE8;
    v259 = (unsigned __int64)word_1802E8084;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v259, &v258, (_QWORD *)this + 21);
    v305 = 0LL;
    v306 = 7LL;
    LOWORD(v304[0]) = 0;
    v260 = *(_OWORD *)&off_1802CEEC8;
    v198 = word_1802E8084;
    v199 = 0LL;
    v261 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v261,
                         &v260,
                         v304) != 1 )
    {
      v93 = v304;
      if ( v306 >= 8 )
        v93 = (_QWORD *)v304[0];
      if ( *((_WORD *)v93 + v305) )
      {
        pExceptionObject = -2147483625;
        throw (long *)&pExceptionObject;
      }
      v94 = (unsigned __int16)_o__wcstoui64(v93, 0LL, 0LL);
      Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(v144, v94);
      if ( !v144[0] && *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52404LL);
        std::wstring::_Tidy_deallocate((__int64)v304);
        std::wstring::_Tidy_deallocate((__int64)v336);
        std::wstring::_Tidy_deallocate((__int64)v302);
        std::wstring::_Tidy_deallocate((__int64)v307);
        std::wstring::_Tidy_deallocate((__int64)v318);
        std::wstring::_Tidy_deallocate((__int64)v320);
        std::wstring::_Tidy_deallocate((__int64)v322);
        std::wstring::_Tidy_deallocate((__int64)v324);
        std::wstring::_Tidy_deallocate((__int64)v309);
        std::wstring::_Tidy_deallocate((__int64)v326);
        std::wstring::_Tidy_deallocate((__int64)v328);
        std::wstring::_Tidy_deallocate((__int64)v330);
        std::wstring::_Tidy_deallocate((__int64)String);
        std::wstring::_Tidy_deallocate((__int64)v332);
        return 2277843972LL;
      }
      *((_WORD *)this + 136) = v145;
    }
    v18 = *((_WORD *)this + 136);
    LOBYTE(v146) = 1;
    WORD1(v146) = v18;
    *((_DWORD *)a3 + 100) = (_DWORD)v146;
    v339 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v338[0]) = 0;
    v262 = *(_OWORD *)&off_1802CEEF8;
    v200 = word_1802E8084;
    v201 = 0LL;
    v263 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v263,
                         &v262,
                         v338) != 1 )
      *((_QWORD *)this + 25) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v338);
    v317 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v316[0]) = 0;
    v264 = *(_OWORD *)&off_1802CEEE8;
    v202 = word_1802E8084;
    v203 = 0LL;
    v265 = (unsigned __int64)word_1802E8084;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v265,
                         &v264,
                         v316) != 1 )
    {
      v204.m128i_i64[0] = (__int64)L",";
      v204.m128i_i64[1] = 1LL;
      v266 = v204;
      v122 = v316;
      if ( v317.m128i_i64[1] >= 8uLL )
        v122 = (_QWORD *)v316[0];
      *(_QWORD *)&v205 = v122;
      *((_QWORD *)&v205 + 1) = v317.m128i_i64[0];
      v267 = v205;
      Microsoft::Diagnostics::Utils::String::SplitToSet((__int64 *)v208, (__int64 *)&v267, &v266);
      v123 = *(__int64 ***)v208;
      v124 = **(__int64 ***)v208;
      v146 = **(__int64 ***)v208;
      while ( v124 != (__int64 *)v123 )
      {
        v125 = v124 + 4;
        v126 = v125[2];
        if ( v125[3] >= 8uLL )
          v125 = (_QWORD *)*v125;
        *(_QWORD *)&v214 = v125;
        *((_QWORD *)&v214 + 1) = v126;
        v268 = v214;
        v340 = *(_OWORD *)Microsoft::Diagnostics::Utils::String::GUIDFromString(v283, &v268);
        std::list<_GUID>::_Insert<_GUID>((char *)this + 216, **((_QWORD **)this + 27), &v340);
        std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Insert_unverified<_GUID,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>(
          (_QWORD *)this + 26,
          (__int64)v284,
          (_QWORD *)(**((_QWORD **)this + 27) + 16LL),
          **((_QWORD ****)this + 27));
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v146);
        v124 = v146;
      }
      std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((void **)v208);
      v6 = v143;
    }
    std::wstring::_Tidy_deallocate((__int64)v316);
    std::wstring::_Tidy_deallocate((__int64)v338);
    std::wstring::_Tidy_deallocate((__int64)v304);
    std::wstring::_Tidy_deallocate((__int64)v336);
    std::wstring::_Tidy_deallocate((__int64)v302);
    std::wstring::_Tidy_deallocate((__int64)v307);
    std::wstring::_Tidy_deallocate((__int64)v318);
    std::wstring::_Tidy_deallocate((__int64)v320);
    std::wstring::_Tidy_deallocate((__int64)v322);
    std::wstring::_Tidy_deallocate((__int64)v324);
    std::wstring::_Tidy_deallocate((__int64)v309);
    std::wstring::_Tidy_deallocate((__int64)v326);
    std::wstring::_Tidy_deallocate((__int64)v328);
    std::wstring::_Tidy_deallocate((__int64)v330);
    std::wstring::_Tidy_deallocate((__int64)String);
    std::wstring::_Tidy_deallocate((__int64)v332);
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      goto LABEL_103;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v300 = 0LL;
      v301 = 7LL;
      LOWORD(v299[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v299);
      v20 = v299;
      if ( v301 >= 8 )
        v20 = (_QWORD *)v299[0];
      v21 = v300;
      v285 = v300;
      *(_OWORD *)v142 = *(_OWORD *)off_1802CEED8;
      v22 = 8LL;
      if ( v300 < 8 )
        v22 = v300;
      if ( (unsigned int)_o__wcsnicmp(L"triggers", v20, v22) || v142[2] != v21 )
      {
        v24 = v299;
        if ( v301 >= 8 )
          v24 = (_QWORD *)v299[0];
        v25 = v300;
        v286 = v300;
        *(_OWORD *)v142 = *(_OWORD *)off_1802CEF28;
        v26 = 5LL;
        if ( v300 < 5 )
          v26 = v300;
        if ( (unsigned int)_o__wcsnicmp(L"setup", v24, v26) || v142[2] != v25 )
        {
          v29 = v299;
          if ( v301 >= 8 )
            v29 = (_QWORD *)v299[0];
          v30 = v300;
          v287 = v300;
          *(_OWORD *)v142 = *(_OWORD *)off_1802CEF18;
          v31 = 10LL;
          if ( v300 < 0xA )
            v31 = v300;
          if ( (unsigned int)_o__wcsnicmp(L"escalation", v29, v31) || v142[2] != v30 )
          {
            v32 = v299;
            if ( v301 >= 8 )
              v32 = (_QWORD *)v299[0];
            v33 = v300;
            v288 = v300;
            *(_OWORD *)v142 = *(_OWORD *)off_1802CEF08;
            v34 = 7LL;
            if ( v300 < 7 )
              v34 = v300;
            if ( (unsigned int)_o__wcsnicmp(L"filters", v32, v34) || v142[2] != v33 )
            {
              v35 = v299;
              if ( v301 >= 8 )
                v35 = (_QWORD *)v299[0];
              v36 = v300;
              v289 = v300;
              *(_OWORD *)v142 = *(_OWORD *)off_1802CEFF0;
              v37 = 13LL;
              if ( v300 < 0xD )
                v37 = v300;
              if ( (unsigned int)_o__wcsnicmp(L"alwaysontrace", v35, v37) || v142[2] != v36 )
              {
                v38 = v299;
                if ( v301 >= 8 )
                  v38 = (_QWORD *)v299[0];
                v39 = v300;
                v290 = v300;
                *(_OWORD *)v142 = *(_OWORD *)off_1802CEFE0;
                v40 = 5LL;
                if ( v300 < 5 )
                  v40 = v300;
                if ( (unsigned int)_o__wcsnicmp(L"scxml", v38, v40) || v142[2] != v39 )
                {
                  v129 = v299;
                  if ( v301 >= 8 )
                    v129 = (_QWORD *)v299[0];
                  *(_QWORD *)&v212 = v129;
                  *((_QWORD *)&v212 + 1) = v300;
                  v273 = v212;
                  v274 = *(_OWORD *)&off_1802D9AE0;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v274, (__int64 *)&v273) )
                  {
                    if ( *((_BYTE *)a3 + 152) )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x30F,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                        (const char *)0x87C52407LL);
                      std::wstring::_Tidy_deallocate((__int64)v299);
                      return 2277843975LL;
                    }
                    v132 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                    v133 = v132;
                    if ( v132 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x313,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                        (const char *)(unsigned int)v132);
                      std::wstring::_Tidy_deallocate((__int64)v299);
                      return v133;
                    }
                  }
                  else
                  {
                    v130 = Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosis(this, a2, a3);
                    v131 = v130;
                    if ( v130 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x309,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                        (const char *)(unsigned int)v130);
                      std::wstring::_Tidy_deallocate((__int64)v299);
                      return v131;
                    }
                  }
                }
                else
                {
                  v41 = Microsoft::Diagnostics::ScenarioDef::ParseStateModel(this, a2, a3);
                  v42 = v41;
                  if ( v41 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x304,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                      (const char *)(unsigned int)v41);
                    std::wstring::_Tidy_deallocate((__int64)v299);
                    return v42;
                  }
                  ++v6;
                }
              }
              else
              {
                v127 = Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace(this, a2, a3);
                v128 = v127;
                if ( v127 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x300,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                    (const char *)(unsigned int)v127);
                  std::wstring::_Tidy_deallocate((__int64)v299);
                  return v128;
                }
              }
            }
            else
            {
              v84 = Microsoft::Diagnostics::ScenarioDef::ParseFilters(this, a2, a3);
              v85 = v84;
              if ( v84 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2FC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)(unsigned int)v84);
                std::wstring::_Tidy_deallocate((__int64)v299);
                return v85;
              }
            }
          }
          else
          {
            v314 = 0LL;
            v315 = 7LL;
            LOWORD(v313[0]) = 0;
            v106 = 0;
            v269 = *(_OWORD *)&off_1802D9AF0;
            v209 = word_1802E8084;
            v210 = 0LL;
            v270 = (unsigned __int64)word_1802E8084;
            if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                                 (__int64)a2,
                                 &v270,
                                 &v269,
                                 v313) != 1 )
            {
              v271 = *(_OWORD *)&off_1802D9B00;
              v107 = v313;
              if ( v315 >= 8 )
                v107 = (_QWORD *)v313[0];
              *(_QWORD *)&v211 = v107;
              *((_QWORD *)&v211 + 1) = v314;
              v272 = v211;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v272, (__int64 *)&v271) )
                v106 = 1;
            }
            v108 = Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions((__int64)this, a2, (__int64)a3, v106);
            v109 = v108;
            if ( v108 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2F8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)(unsigned int)v108);
              std::wstring::_Tidy_deallocate((__int64)v313);
              std::wstring::_Tidy_deallocate((__int64)v299);
              return v109;
            }
            std::wstring::_Tidy_deallocate((__int64)v313);
          }
        }
        else
        {
          v104 = Microsoft::Diagnostics::ScenarioDef::ParseSetupActions(v27, a2, v28);
          v105 = v104;
          if ( v104 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2EA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)v104);
            std::wstring::_Tidy_deallocate((__int64)v299);
            return v105;
          }
        }
      }
      else
      {
        v102 = Microsoft::Diagnostics::ScenarioDef::ParseTriggers(v23, a2, a3);
        v103 = v102;
        if ( v102 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2E6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v102);
          std::wstring::_Tidy_deallocate((__int64)v299);
          return v103;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v299);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v6 )
    {
      v45 = (__int64 *)*((_QWORD *)a3 + 34);
      v46 = (__int64 *)*((_QWORD *)a3 + 35);
      while ( v45 != v46 )
      {
        v86 = *v45;
        v87 = (volatile signed __int32 *)v45[1];
        v88 = *v45;
        if ( v87 )
        {
          _InterlockedAdd(v87 + 2, 1u);
          v87 = (volatile signed __int32 *)v45[1];
          v88 = *v45;
        }
        v151 = v86;
        v152 = (std::_Ref_count_base *)v87;
        v89 = *(unsigned __int8 *)(v88 + 48);
        v90 = (**(__int64 (__fastcall ***)(__int64))v88)(v88);
        if ( (_BYTE)v89 )
        {
          if ( v89 == 1 )
          {
            v92 = 3;
          }
          else
          {
            if ( v89 != 2 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x421,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                v91);
              __debugbreak();
            }
            v92 = 4;
          }
        }
        else
        {
          v92 = 2;
        }
        LOWORD(v149) = v92;
        *((_QWORD *)&v149 + 1) = v90;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v291,
          &v149,
          &v151);
        if ( v152 )
          std::_Ref_count_base::_Decref(v152);
        v45 += 2;
      }
      v47 = (__int64 *)*((_QWORD *)a3 + 40);
      v48 = (__int64 *)*((_QWORD *)a3 + 41);
      while ( v47 != v48 )
      {
        v49 = *v47;
        v50 = (volatile signed __int32 *)v47[1];
        v51 = *v47;
        if ( v50 )
        {
          _InterlockedAdd(v50 + 2, 1u);
          v50 = (volatile signed __int32 *)v47[1];
          v51 = *v47;
        }
        v153 = v49;
        v154 = (std::_Ref_count_base *)v50;
        v52 = *(_WORD *)(v51 + 16);
        v53 = (**(__int64 (__fastcall ***)(__int64))v51)(v51);
        Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertFilterTypeToScenarioDbObjectType(
          (__int16 *)&v213,
          v52,
          v54,
          v55);
        *((_QWORD *)&v213 + 1) = v53;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v292,
          &v213,
          &v153);
        if ( v154 )
          std::_Ref_count_base::_Decref(v154);
        v47 += 2;
      }
      v56 = (__int64 *)*((_QWORD *)a3 + 25);
      v57 = (__int64 *)*((_QWORD *)a3 + 26);
      while ( v56 != v57 )
      {
        v95 = *v56;
        v96 = (volatile signed __int32 *)v56[1];
        v97 = *v56;
        if ( v96 )
        {
          _InterlockedAdd(v96 + 2, 1u);
          v96 = (volatile signed __int32 *)v56[1];
          v97 = *v56;
        }
        v155 = v95;
        v156 = (std::_Ref_count_base *)v96;
        v98 = *(_WORD *)(v97 + 16);
        v99 = (**(__int64 (__fastcall ***)(__int64))v97)(v97);
        Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertFilterTypeToScenarioDbObjectType(
          (__int16 *)&v220,
          v98,
          v100,
          v101);
        *((_QWORD *)&v220 + 1) = v99;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v293,
          &v220,
          &v155);
        if ( v156 )
          std::_Ref_count_base::_Decref(v156);
        v56 += 2;
      }
      v58 = (__int64 *)*((_QWORD *)a3 + 37);
      v59 = (__int64 *)*((_QWORD *)a3 + 38);
      while ( v58 != v59 )
      {
        v72 = *v58;
        v73 = (volatile signed __int32 *)v58[1];
        v74 = *v58;
        if ( v73 )
        {
          _InterlockedAdd(v73 + 2, 1u);
          v73 = (volatile signed __int32 *)v58[1];
          v74 = *v58;
        }
        v157 = v72;
        v158 = (std::_Ref_count_base *)v73;
        v75 = *(_WORD *)(v74 + 96);
        v76 = (**(__int64 (__fastcall ***)(__int64))v74)(v74);
        Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
          (__int16 *)&v215,
          v75,
          v77,
          v78);
        *((_QWORD *)&v215 + 1) = v76;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v294,
          &v215,
          &v157);
        if ( v158 )
          std::_Ref_count_base::_Decref(v158);
        v58 += 2;
      }
      v60 = (_QWORD *)*((_QWORD *)a3 + 22);
      v61 = (_QWORD *)*((_QWORD *)a3 + 23);
      while ( v60 != v61 )
      {
        v62 = (__int64 (__fastcall ***)(_QWORD))*v60;
        v63 = (volatile signed __int32 *)v60[1];
        v64 = (__int64 (__fastcall ***)(_QWORD))*v60;
        if ( v63 )
        {
          _InterlockedAdd(v63 + 2, 1u);
          v63 = (volatile signed __int32 *)v60[1];
          v64 = (__int64 (__fastcall ***)(_QWORD))*v60;
        }
        v159 = v62;
        v160 = (std::_Ref_count_base *)v63;
        v65 = (**v64)(v64);
        LOWORD(v216) = 42;
        *((_QWORD *)&v216 + 1) = v65;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v295,
          &v216,
          &v159);
        if ( v160 )
          std::_Ref_count_base::_Decref(v160);
        v60 += 2;
      }
      v66 = (_QWORD *)*((_QWORD *)a3 + 43);
      v67 = (_QWORD *)*((_QWORD *)a3 + 44);
      while ( v66 != v67 )
      {
        v134 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v275,
                           v66);
        v135 = (**(__int64 (__fastcall ***)(_QWORD))*v66)(*v66);
        LOWORD(v217) = 43;
        *((_QWORD *)&v217 + 1) = v135;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v296,
          &v217,
          v134);
        if ( v276 )
          std::_Ref_count_base::_Decref(v276);
        v66 += 2;
      }
      if ( *((_QWORD *)a3 + 46) )
      {
        v136 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v277,
                           (char *)a3 + 368);
        v138 = (**(__int64 (__fastcall ***)(_QWORD))*v137)(*v137);
        LOWORD(v218) = 43;
        *((_QWORD *)&v218 + 1) = v138;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v297,
          &v218,
          v136);
        if ( v278 )
          std::_Ref_count_base::_Decref(v278);
      }
      if ( *((_QWORD *)a3 + 48) )
      {
        v139 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v279,
                           (char *)a3 + 384);
        v141 = (**(__int64 (__fastcall ***)(_QWORD))*v140)(*v140);
        LOWORD(v219) = 44;
        *((_QWORD *)&v219 + 1) = v141;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v298,
          &v219,
          v139);
        if ( v280 )
          std::_Ref_count_base::_Decref(v280);
      }
      v68 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 20);
      v69 = (volatile signed __int32 *)*((_QWORD *)a3 + 21);
      v70 = v68;
      if ( v69 )
      {
        _InterlockedAdd(v69 + 2, 1u);
        v69 = (volatile signed __int32 *)*((_QWORD *)a3 + 21);
        v70 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 20);
      }
      v161 = v68;
      v162 = (std::_Ref_count_base *)v69;
      v71 = (**v70)(v70);
      LOWORD(v142[0]) = 41;
      *(_QWORD *)&v142[2] = v71;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
        (__int64 *)a3 + 51,
        (__int64)v281,
        v142,
        &v161);
      if ( v162 )
        std::_Ref_count_base::_Decref(v162);
LABEL_103:
      (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v150);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)0x87C52402LL);
    result = 2277843970LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x359,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v43);
  }
  return result;
}
