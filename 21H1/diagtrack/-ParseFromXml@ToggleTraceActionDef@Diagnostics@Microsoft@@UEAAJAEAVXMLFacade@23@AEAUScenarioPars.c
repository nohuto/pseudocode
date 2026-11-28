/*
 * XREFs of ?ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18028D580
 * Callers:
 *     <none>
 * Callees:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800A8894 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800FB02C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FDB40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x18010199C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180101ADC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180101B94 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18012C274 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180145630 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x18028A460 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::ToggleTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v7; // r12d
  int v8; // r14d
  int v9; // r13d
  unsigned int v10; // r15d
  std::_Ref_count_base *v11; // rax
  std::_Ref_count_base *v12; // rax
  std::_Ref_count_base *v13; // rax
  unsigned int Element; // edi
  __int64 v15; // r8
  const char *v16; // r9
  int CurrentElementName; // eax
  unsigned int v18; // edi
  int *v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  int *v25; // rax
  int InnerText; // eax
  unsigned int v27; // edi
  const OLECHAR *v28; // rcx
  HRESULT v29; // eax
  unsigned __int32 v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  int *v33; // rax
  int v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  unsigned int v37; // edi
  int *v38; // rax
  int v39; // eax
  unsigned int v40; // edi
  __int64 v41; // rdx
  int v42; // eax
  unsigned int v43; // edi
  int v44; // eax
  unsigned int v45; // edi
  __int64 *v46; // rax
  _QWORD *v47; // rax
  int v48; // eax
  unsigned int v49; // ebx
  std::_Ref_count_base *v50; // rbx
  std::_Ref_count_base *v51[2]; // [rsp+20h] [rbp-1C8h] BYREF
  __int128 v52; // [rsp+30h] [rbp-1B8h] BYREF
  __int16 v53[8]; // [rsp+40h] [rbp-1A8h] BYREF
  __int128 v54; // [rsp+50h] [rbp-198h] BYREF
  __int128 v55; // [rsp+60h] [rbp-188h] BYREF
  std::_Ref_count_base *v56[2]; // [rsp+70h] [rbp-178h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v57; // [rsp+80h] [rbp-168h]
  _QWORD *v58; // [rsp+88h] [rbp-160h] BYREF
  __int128 v59; // [rsp+90h] [rbp-158h]
  int v60[2]; // [rsp+A0h] [rbp-148h] BYREF
  std::_Ref_count_base *v61; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v62; // [rsp+B8h] [rbp-130h]
  LPCOLESTR lpsz[2]; // [rsp+C0h] [rbp-128h] BYREF
  __m128i v64; // [rsp+D0h] [rbp-118h]
  _QWORD v65[2]; // [rsp+E0h] [rbp-108h] BYREF
  __m128i v66; // [rsp+F0h] [rbp-F8h]
  _QWORD v67[2]; // [rsp+100h] [rbp-E8h] BYREF
  __m128i v68; // [rsp+110h] [rbp-D8h]
  _QWORD v69[2]; // [rsp+120h] [rbp-C8h] BYREF
  __m128i v70; // [rsp+130h] [rbp-B8h]
  _QWORD v71[2]; // [rsp+140h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+150h] [rbp-98h]
  _QWORD v73[2]; // [rsp+160h] [rbp-88h] BYREF
  __m128i v74; // [rsp+170h] [rbp-78h]
  _QWORD v75[2]; // [rsp+180h] [rbp-68h] BYREF
  __m128i v76; // [rsp+190h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v57 = a3;
  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    v53,
    *((_WORD *)this + 48),
    (__int64)a3,
    a4);
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v58, (__int64)a3 + 112, v53[0]);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(&v58);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v71[0]) = 0;
  v52 = *(_OWORD *)&off_1802DED60;
  v51[1] = 0LL;
  v54 = (unsigned __int64)word_1802E8084;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v54, &v52, v71) != 1 )
  {
    v11 = (std::_Ref_count_base *)v71;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = (std::_Ref_count_base *)v71[0];
    v51[0] = v11;
    v51[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
    v52 = *(_OWORD *)v51;
    *((_BYTE *)this + 137) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v52);
  }
  v70 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v69[0]) = 0;
  v52 = *(_OWORD *)&off_1802DED50;
  v51[1] = 0LL;
  v54 = (unsigned __int64)word_1802E8084;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v54, &v52, v69) != 1 )
  {
    v12 = (std::_Ref_count_base *)v69;
    if ( v70.m128i_i64[1] >= 8uLL )
      v12 = (std::_Ref_count_base *)v69[0];
    v51[0] = v12;
    v51[1] = (std::_Ref_count_base *)v70.m128i_i64[0];
    v52 = *(_OWORD *)v51;
    *((_BYTE *)this + 138) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v52);
  }
  v76 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v75[0]) = 0;
  v52 = *(_OWORD *)&off_1802DED10;
  v51[1] = 0LL;
  v54 = (unsigned __int64)word_1802E8084;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v54, &v52, v75) != 1 )
    *((_QWORD *)this + 18) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v75);
  v68 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v67[0]) = 0;
  v52 = *(_OWORD *)&off_1802DED00;
  v51[1] = 0LL;
  v54 = (unsigned __int64)word_1802E8084;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v54, &v52, v67) != 1 )
  {
    v13 = (std::_Ref_count_base *)v67;
    if ( v68.m128i_i64[1] >= 8uLL )
      v13 = (std::_Ref_count_base *)v67[0];
    v51[0] = v13;
    v51[1] = (std::_Ref_count_base *)v68.m128i_i64[0];
    v52 = *(_OWORD *)v51;
    *((_BYTE *)this + 139) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v52);
  }
  v74 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v73[0]) = 0;
  v52 = *(_OWORD *)&off_1802DECF0;
  v51[0] = (std::_Ref_count_base *)word_1802E8084;
  v51[1] = 0LL;
  v54 = (unsigned __int64)word_1802E8084;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v54, &v52, v73) != 1 )
    *((_DWORD *)this + 38) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v73);
  v66 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v65[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    if ( Element )
      break;
    v61 = 0LL;
    v62 = 7LL;
    LOWORD(v60[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v60);
    v18 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x160,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v65);
      std::wstring::_Tidy_deallocate((__int64)v73);
      std::wstring::_Tidy_deallocate((__int64)v67);
      std::wstring::_Tidy_deallocate((__int64)v75);
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v71);
      return v18;
    }
    v20 = v60;
    if ( v62 >= 8 )
      v20 = *(int **)v60;
    v51[0] = (std::_Ref_count_base *)v20;
    v51[1] = v61;
    v55 = *(_OWORD *)v51;
    *(_OWORD *)v56 = *(_OWORD *)&off_1802DECE0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v56, (__int64 *)&v55) )
    {
      v25 = v60;
      if ( v62 >= 8 )
        v25 = *(int **)v60;
      *(_QWORD *)&v59 = v25;
      *((_QWORD *)&v59 + 1) = v61;
      *(_OWORD *)v56 = v59;
      v55 = *(_OWORD *)&off_1802DED40;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v55, (__int64 *)v56) )
      {
        v64.m128i_i64[0] = 0LL;
        v64.m128i_i64[1] = 7LL;
        LOWORD(lpsz[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, lpsz);
        v27 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v27;
        }
        v28 = (const OLECHAR *)lpsz;
        if ( v64.m128i_i64[1] >= 8uLL )
          v28 = lpsz[0];
        v29 = CLSIDFromString(v28, (LPCLSID)this + 7);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v29);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v30;
        }
        v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x172,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v32;
        }
        ++v7;
LABEL_57:
        std::wstring::_Tidy_deallocate((__int64)lpsz);
        goto LABEL_62;
      }
      v33 = v60;
      if ( v62 >= 8 )
        v33 = *(int **)v60;
      *(_QWORD *)&v54 = v33;
      *((_QWORD *)&v54 + 1) = v61;
      *(_OWORD *)v56 = v54;
      v55 = *(_OWORD *)&off_1802DED30;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v55, (__int64 *)v56) )
      {
        v64.m128i_i64[0] = 0LL;
        v64.m128i_i64[1] = 7LL;
        LOWORD(lpsz[0]) = 0;
        v34 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, lpsz);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x179,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v35;
        }
        *((_QWORD *)this + 16) = 10000000 * Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(lpsz);
        v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v37;
        }
        ++v9;
        goto LABEL_57;
      }
      v38 = v60;
      if ( v62 >= 8 )
        v38 = *(int **)v60;
      *(_QWORD *)&v52 = v38;
      *((_QWORD *)&v52 + 1) = v61;
      *(_OWORD *)v56 = v52;
      v55 = *(_OWORD *)&off_1802DED20;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v55, (__int64 *)v56) )
      {
        v64.m128i_i64[0] = 0LL;
        v64.m128i_i64[1] = 7LL;
        LOWORD(lpsz[0]) = 0;
        v39 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, lpsz);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x184,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v39);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v40;
        }
        LOBYTE(v41) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(lpsz);
        *((_BYTE *)this + 136) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v53, v41);
        v42 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x188,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy_deallocate((__int64)lpsz);
          std::wstring::_Tidy_deallocate((__int64)v60);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return v43;
        }
        ++v10;
        goto LABEL_57;
      }
      if ( *((_BYTE *)v57 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x190,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v71);
        return 2277843975LL;
      }
      v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v45 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)v44);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v71);
        return v45;
      }
    }
    else
    {
      v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v65);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x164,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v71);
        return v22;
      }
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x165,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v60);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v71);
        return v24;
      }
      ++v8;
    }
LABEL_62:
    std::wstring::_Tidy_deallocate((__int64)v60);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v8 == 1 )
    {
      if ( v7 == 1 )
      {
        if ( v9 == 1 )
        {
          if ( v10 <= 1 )
          {
            v46 = Microsoft::Diagnostics::ITraceProfileDef::Create(v56, 0, v15, v16);
            std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
              v51,
              v46);
            if ( v56[1] )
              std::_Ref_count_base::_Decref(v56[1]);
            v64 = _mm_load_si128((const __m128i *)&_xmm);
            LOBYTE(lpsz[0]) = 0;
            v47 = v65;
            if ( v66.m128i_i64[1] >= 8uLL )
              v47 = (_QWORD *)v65[0];
            *(_QWORD *)&v52 = v47;
            *((_QWORD *)&v52 + 1) = v66.m128i_i64[0];
            v55 = v52;
            v48 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v55, (__int64)lpsz);
            v49 = v48;
            if ( v48 >= 0 )
            {
              v50 = v51[0];
              Microsoft::Diagnostics::ITraceProfileDef::SetProfile((__int64)v51[0], (__int64)lpsz);
              (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v50 + 16LL))(v50, 0LL);
              *((_QWORD *)this + 13) = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v50)(v50);
              std::string::_Tidy_deallocate((char **)lpsz);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
                (__int64 *)v57 + 43,
                v51);
              (*(void (__fastcall **)(Microsoft::Diagnostics::ToggleTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                0LL);
              std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v58);
              if ( v51[1] )
                std::_Ref_count_base::_Decref(v51[1]);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v75);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v71);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1B1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v48);
              std::string::_Tidy_deallocate((char **)lpsz);
              if ( v51[1] )
                std::_Ref_count_base::_Decref(v51[1]);
              std::wstring::_Tidy_deallocate((__int64)v65);
              std::wstring::_Tidy_deallocate((__int64)v73);
              std::wstring::_Tidy_deallocate((__int64)v67);
              std::wstring::_Tidy_deallocate((__int64)v75);
              std::wstring::_Tidy_deallocate((__int64)v69);
              std::wstring::_Tidy_deallocate((__int64)v71);
              return v49;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1AB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
              (const char *)0x87C52402LL);
            std::wstring::_Tidy_deallocate((__int64)v65);
            std::wstring::_Tidy_deallocate((__int64)v73);
            std::wstring::_Tidy_deallocate((__int64)v67);
            std::wstring::_Tidy_deallocate((__int64)v75);
            std::wstring::_Tidy_deallocate((__int64)v69);
            std::wstring::_Tidy_deallocate((__int64)v71);
            return 2277843970LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C52402LL);
          std::wstring::_Tidy_deallocate((__int64)v65);
          std::wstring::_Tidy_deallocate((__int64)v73);
          std::wstring::_Tidy_deallocate((__int64)v67);
          std::wstring::_Tidy_deallocate((__int64)v75);
          std::wstring::_Tidy_deallocate((__int64)v69);
          std::wstring::_Tidy_deallocate((__int64)v71);
          return 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
          (const char *)0x87C52402LL);
        std::wstring::_Tidy_deallocate((__int64)v65);
        std::wstring::_Tidy_deallocate((__int64)v73);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v71);
        return 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v65);
      std::wstring::_Tidy_deallocate((__int64)v73);
      std::wstring::_Tidy_deallocate((__int64)v67);
      std::wstring::_Tidy_deallocate((__int64)v75);
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v71);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v65);
    std::wstring::_Tidy_deallocate((__int64)v73);
    std::wstring::_Tidy_deallocate((__int64)v67);
    std::wstring::_Tidy_deallocate((__int64)v75);
    std::wstring::_Tidy_deallocate((__int64)v69);
    std::wstring::_Tidy_deallocate((__int64)v71);
    return Element;
  }
}
