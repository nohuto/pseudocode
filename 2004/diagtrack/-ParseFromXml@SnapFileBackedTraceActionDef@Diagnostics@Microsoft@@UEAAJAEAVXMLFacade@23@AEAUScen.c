/*
 * XREFs of ?ParseFromXml@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180291010
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A878 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18004AA04 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180055584 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x180065D5C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180065F74 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800688F0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EDE04 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EE450 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F01C0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800F0FD0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F1474 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18011EE2C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801286B0 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013F6F8 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180149984 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180155DE0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18028C070 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r15d
  int v8; // r14d
  std::_Ref_count_base *v9; // rax
  std::_Ref_count_base *v10; // rax
  std::_Ref_count_base *v11; // rax
  unsigned int Element; // eax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // edi
  int CurrentElementName; // eax
  unsigned int v17; // edi
  int *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  unsigned int v23; // edi
  int *v24; // rax
  int InnerText; // eax
  unsigned int v26; // edi
  char **v27; // rax
  int v28; // eax
  unsigned int v29; // edi
  int *v30; // rax
  int v31; // eax
  unsigned int v32; // edi
  char **v33; // rax
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  int v38; // eax
  unsigned int v39; // edi
  __int64 *v40; // rax
  _QWORD *v41; // rax
  int v42; // eax
  unsigned int v43; // ebx
  std::_Ref_count_base *v44; // rbx
  std::_Ref_count_base *v45[2]; // [rsp+20h] [rbp-1C8h] BYREF
  __int128 v46; // [rsp+30h] [rbp-1B8h] BYREF
  __int16 v47[8]; // [rsp+40h] [rbp-1A8h] BYREF
  __m128i v48; // [rsp+50h] [rbp-198h] BYREF
  std::_Ref_count_base *v49[2]; // [rsp+60h] [rbp-188h] BYREF
  __int128 v50; // [rsp+70h] [rbp-178h] BYREF
  __int128 v51; // [rsp+80h] [rbp-168h]
  __int128 v52; // [rsp+90h] [rbp-158h]
  char *v53[2]; // [rsp+A0h] [rbp-148h] BYREF
  __m128i v54; // [rsp+B0h] [rbp-138h]
  int v55[2]; // [rsp+C0h] [rbp-128h] BYREF
  std::_Ref_count_base *v56; // [rsp+D0h] [rbp-118h]
  unsigned __int64 v57; // [rsp+D8h] [rbp-110h]
  _QWORD v58[2]; // [rsp+E0h] [rbp-108h] BYREF
  __m128i v59; // [rsp+F0h] [rbp-F8h]
  _QWORD v60[2]; // [rsp+100h] [rbp-E8h] BYREF
  __m128i v61; // [rsp+110h] [rbp-D8h]
  _QWORD v62[2]; // [rsp+120h] [rbp-C8h] BYREF
  __m128i v63; // [rsp+130h] [rbp-B8h]
  _QWORD v64[2]; // [rsp+140h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+150h] [rbp-98h]
  _QWORD v66[2]; // [rsp+160h] [rbp-88h] BYREF
  __m128i v67; // [rsp+170h] [rbp-78h]
  _QWORD v68[2]; // [rsp+180h] [rbp-68h] BYREF
  __m128i v69; // [rsp+190h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v47,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v47, (__int64)a3 + 112, v47[0]);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v47);
  v7 = 0;
  v8 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v64[0]) = 0;
  v46 = *(_OWORD *)&off_1802DFEB0;
  v45[1] = 0LL;
  v48 = (__m128i)(unsigned __int64)word_1802EBAA0;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v48, &v46, v64) != 1 )
  {
    v9 = (std::_Ref_count_base *)v64;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = (std::_Ref_count_base *)v64[0];
    v45[0] = v9;
    v45[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v46 = *(_OWORD *)v45;
    *((_BYTE *)this + 113) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v46);
  }
  v63 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62[0]) = 0;
  v46 = *(_OWORD *)&off_1802DFE30;
  v45[1] = 0LL;
  v48 = (__m128i)(unsigned __int64)word_1802EBAA0;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v48, &v46, v62) != 1 )
  {
    v10 = (std::_Ref_count_base *)v62;
    if ( v63.m128i_i64[1] >= 8uLL )
      v10 = (std::_Ref_count_base *)v62[0];
    v45[0] = v10;
    v45[1] = (std::_Ref_count_base *)v63.m128i_i64[0];
    v46 = *(_OWORD *)v45;
    *((_BYTE *)this + 114) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v46);
  }
  v69 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v68[0]) = 0;
  v46 = *(_OWORD *)&off_1802DFE20;
  v45[1] = 0LL;
  v48 = (__m128i)(unsigned __int64)word_1802EBAA0;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v48, &v46, v68) != 1 )
    *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v68);
  v61 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v60[0]) = 0;
  v46 = *(_OWORD *)&off_1802DFE10;
  v45[1] = 0LL;
  v48 = (__m128i)(unsigned __int64)word_1802EBAA0;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v48, &v46, v60) != 1 )
  {
    v11 = (std::_Ref_count_base *)v60;
    if ( v61.m128i_i64[1] >= 8uLL )
      v11 = (std::_Ref_count_base *)v60[0];
    v45[0] = v11;
    v45[1] = (std::_Ref_count_base *)v61.m128i_i64[0];
    v46 = *(_OWORD *)v45;
    *((_BYTE *)this + 115) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v46);
  }
  v67 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v66[0]) = 0;
  v46 = *(_OWORD *)&off_1802DFE00;
  v45[0] = (std::_Ref_count_base *)word_1802EBAA0;
  v45[1] = 0LL;
  v48 = (__m128i)(unsigned __int64)word_1802EBAA0;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v48, &v46, v66) != 1 )
    *((_DWORD *)this + 36) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v66);
  v59 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v58[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v15 = Element;
    if ( Element )
      break;
    v56 = 0LL;
    v57 = 7LL;
    LOWORD(v55[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v55);
    v17 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        329LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v66);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v68);
      std::wstring::_Tidy_deallocate((__int64)v62);
      std::wstring::_Tidy_deallocate((__int64)v64);
      return v17;
    }
    v19 = v55;
    if ( v57 >= 8 )
      v19 = *(int **)v55;
    v45[0] = (std::_Ref_count_base *)v19;
    v45[1] = v56;
    v50 = *(_OWORD *)v45;
    *(_OWORD *)v49 = *(_OWORD *)&off_1802DFE60;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v49, (__int64 *)&v50) )
    {
      v24 = v55;
      if ( v57 >= 8 )
        v24 = *(int **)v55;
      *(_QWORD *)&v51 = v24;
      *((_QWORD *)&v51 + 1) = v56;
      *(_OWORD *)v49 = v51;
      v50 = *(_OWORD *)&off_1802DFE50;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v50, (__int64 *)v49) )
      {
        v54.m128i_i64[0] = 0LL;
        v54.m128i_i64[1] = 7LL;
        LOWORD(v53[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v53);
        v26 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            341LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v64);
          return v26;
        }
        v27 = v53;
        if ( v54.m128i_i64[1] >= 8uLL )
          v27 = (char **)v53[0];
        *(_QWORD *)&v52 = v27;
        *((_QWORD *)&v52 + 1) = v54.m128i_i64[0];
        *(_OWORD *)v49 = v52;
        *((_BYTE *)this + 112) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)v49);
        v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            343LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v64);
          return v29;
        }
LABEL_50:
        std::wstring::_Tidy_deallocate((__int64)v53);
        goto LABEL_55;
      }
      v30 = v55;
      if ( v57 >= 8 )
        v30 = *(int **)v55;
      v48.m128i_i64[0] = (__int64)v30;
      v48.m128i_i64[1] = (__int64)v56;
      *(__m128i *)v49 = v48;
      v50 = *(_OWORD *)&off_1802DFE40;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v50, (__int64 *)v49) )
      {
        v54.m128i_i64[0] = 0LL;
        v54.m128i_i64[1] = 7LL;
        LOWORD(v53[0]) = 0;
        v31 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v53);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            348LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v64);
          return v32;
        }
        v33 = v53;
        if ( v54.m128i_i64[1] >= 8uLL )
          v33 = (char **)v53[0];
        *(_QWORD *)&v46 = v33;
        *((_QWORD *)&v46 + 1) = v54.m128i_i64[0];
        *(_OWORD *)v49 = v46;
        v34 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)v49, (CLSID *)this + 8, 0);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            352LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v64);
          return v35;
        }
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            355LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v55);
          std::wstring::_Tidy_deallocate((__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v68);
          std::wstring::_Tidy_deallocate((__int64)v62);
          std::wstring::_Tidy_deallocate((__int64)v64);
          return v37;
        }
        ++v7;
        goto LABEL_50;
      }
      if ( *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          362LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v64);
        return 2277843975LL;
      }
      v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          365LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v38);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v64);
        return v39;
      }
    }
    else
    {
      v20 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v58);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          333LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v64);
        return v21;
      }
      v22 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          334LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v64);
        return v23;
      }
      ++v8;
    }
LABEL_55:
    std::wstring::_Tidy_deallocate((__int64)v55);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v7 == 1 && v8 == 1 )
    {
      v40 = Microsoft::Diagnostics::ITraceProfileDef::Create(v49, 0, v13, v14);
      std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
        v45,
        v40);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      v54 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v53[0]) = 0;
      v41 = v58;
      if ( v59.m128i_i64[1] >= 8uLL )
        v41 = (_QWORD *)v58[0];
      *(_QWORD *)&v46 = v41;
      *((_QWORD *)&v46 + 1) = v59.m128i_i64[0];
      v50 = v46;
      v42 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v50, (__int64)v53);
      v43 = v42;
      if ( v42 >= 0 )
      {
        v44 = v45[0];
        Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v45[0], (__int64)v53);
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v44 + 16LL))(v44, 0LL);
        *((_QWORD *)this + 13) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v44)(v44);
        std::string::_Tidy_deallocate(v53);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
          (__int64 *)a3 + 43,
          v45);
        (*(void (__fastcall **)(Microsoft::Diagnostics::SnapFileBackedTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(*(_QWORD **)v47);
        if ( v45[1] )
          std::_Ref_count_base::_Decref(v45[1]);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v64);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          384LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v42);
        std::string::_Tidy_deallocate(v53);
        if ( v45[1] )
          std::_Ref_count_base::_Decref(v45[1]);
        std::wstring::_Tidy_deallocate((__int64)v58);
        std::wstring::_Tidy_deallocate((__int64)v66);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v62);
        std::wstring::_Tidy_deallocate((__int64)v64);
        return v43;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        374LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v66);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v68);
      std::wstring::_Tidy_deallocate((__int64)v62);
      std::wstring::_Tidy_deallocate((__int64)v64);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      369LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v58);
    std::wstring::_Tidy_deallocate((__int64)v66);
    std::wstring::_Tidy_deallocate((__int64)v60);
    std::wstring::_Tidy_deallocate((__int64)v68);
    std::wstring::_Tidy_deallocate((__int64)v62);
    std::wstring::_Tidy_deallocate((__int64)v64);
    return v15;
  }
}
