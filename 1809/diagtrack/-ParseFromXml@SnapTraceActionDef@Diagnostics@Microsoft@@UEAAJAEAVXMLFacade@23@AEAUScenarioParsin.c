/*
 * XREFs of ?ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802455D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6FCC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180140468 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18014EED4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180244D94 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // esi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  unsigned int Element; // eax
  unsigned int v12; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  char *v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  char *v22; // rax
  int InnerText; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rax
  int v29; // eax
  __int64 v30; // r8
  const char *v31; // r9
  unsigned int v32; // ebx
  __int64 *v33; // rax
  __int64 v34; // rdi
  volatile signed __int32 *v35; // rbx
  _QWORD *v36; // rax
  int v37; // eax
  unsigned int v38; // esi
  __int64 v39; // [rsp+28h] [rbp-390h] BYREF
  std::_Ref_count_base *v40; // [rsp+30h] [rbp-388h]
  __int128 v41; // [rsp+40h] [rbp-378h]
  const WCHAR *v42; // [rsp+50h] [rbp-368h]
  __int64 v43; // [rsp+58h] [rbp-360h]
  __int128 v44; // [rsp+60h] [rbp-358h]
  const WCHAR *v45; // [rsp+70h] [rbp-348h]
  __int64 v46; // [rsp+78h] [rbp-340h]
  __int128 v47; // [rsp+80h] [rbp-338h]
  const WCHAR *v48; // [rsp+90h] [rbp-328h]
  __int64 v49; // [rsp+98h] [rbp-320h]
  __m128i v50; // [rsp+A0h] [rbp-318h]
  const WCHAR *v51; // [rsp+B0h] [rbp-308h]
  __int64 v52; // [rsp+B8h] [rbp-300h]
  __int128 v53; // [rsp+C0h] [rbp-2F8h]
  __int128 v54; // [rsp+D0h] [rbp-2E8h]
  __int128 v55; // [rsp+E0h] [rbp-2D8h]
  __int128 v56; // [rsp+F0h] [rbp-2C8h]
  __int128 v57; // [rsp+100h] [rbp-2B8h]
  __int64 v58; // [rsp+110h] [rbp-2A8h]
  __int128 v59; // [rsp+120h] [rbp-298h] BYREF
  __int128 v60; // [rsp+130h] [rbp-288h] BYREF
  __int128 v61; // [rsp+140h] [rbp-278h] BYREF
  __int128 v62; // [rsp+150h] [rbp-268h] BYREF
  __int128 v63; // [rsp+160h] [rbp-258h] BYREF
  __int128 v64; // [rsp+170h] [rbp-248h] BYREF
  __int128 v65; // [rsp+180h] [rbp-238h] BYREF
  __int128 v66; // [rsp+190h] [rbp-228h] BYREF
  __m128i v67; // [rsp+1A0h] [rbp-218h] BYREF
  __int128 v68; // [rsp+1B0h] [rbp-208h] BYREF
  __int128 v69; // [rsp+1C0h] [rbp-1F8h] BYREF
  __int128 v70; // [rsp+1D0h] [rbp-1E8h] BYREF
  __int128 v71; // [rsp+1E0h] [rbp-1D8h] BYREF
  __int128 v72; // [rsp+1F0h] [rbp-1C8h] BYREF
  __int128 v73; // [rsp+200h] [rbp-1B8h] BYREF
  __int128 v74; // [rsp+210h] [rbp-1A8h] BYREF
  __int128 v75; // [rsp+220h] [rbp-198h] BYREF
  __int128 v76; // [rsp+230h] [rbp-188h] BYREF
  __int64 v77; // [rsp+240h] [rbp-178h] BYREF
  std::_Ref_count_base *v78; // [rsp+248h] [rbp-170h]
  __int128 v79; // [rsp+250h] [rbp-168h] BYREF
  _QWORD v80[2]; // [rsp+260h] [rbp-158h] BYREF
  __m128i v81; // [rsp+270h] [rbp-148h]
  char v82[16]; // [rsp+280h] [rbp-138h] BYREF
  __int64 v83; // [rsp+290h] [rbp-128h]
  unsigned __int64 v84; // [rsp+298h] [rbp-120h]
  _QWORD v85[2]; // [rsp+2A0h] [rbp-118h] BYREF
  __m128i v86; // [rsp+2B0h] [rbp-108h]
  _QWORD v87[2]; // [rsp+2C0h] [rbp-F8h] BYREF
  __m128i v88; // [rsp+2D0h] [rbp-E8h]
  _QWORD v89[2]; // [rsp+2E0h] [rbp-D8h] BYREF
  __m128i v90; // [rsp+2F0h] [rbp-C8h]
  _QWORD v91[2]; // [rsp+300h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+310h] [rbp-A8h]
  _QWORD v93[2]; // [rsp+320h] [rbp-98h] BYREF
  __int64 v94; // [rsp+330h] [rbp-88h]
  unsigned __int64 v95; // [rsp+338h] [rbp-80h]
  _BYTE v96[16]; // [rsp+340h] [rbp-78h] BYREF
  __m128i v97; // [rsp+350h] [rbp-68h]
  _BYTE v98[16]; // [rsp+360h] [rbp-58h] BYREF
  __m128i v99; // [rsp+370h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+0h]

  v58 = -2LL;
  v6 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v91[0]) = 0;
  v59 = *(_OWORD *)&off_18026FED0;
  v42 = &pwsz;
  v43 = 0LL;
  v60 = (unsigned __int64)&pwsz;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v60, &v59, v91) != 1 )
    {
      v7 = v91;
      if ( si128.m128i_i64[1] >= 8uLL )
        v7 = (_QWORD *)v91[0];
      *(_QWORD *)&v44 = v7;
      *((_QWORD *)&v44 + 1) = si128.m128i_i64[0];
      v61 = v44;
      *((_BYTE *)this + 105) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v61);
    }
    v90 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v89[0]) = 0;
    v62 = *(_OWORD *)&off_18026FEA0;
    v45 = &pwsz;
    v46 = 0LL;
    v63 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v63, &v62, v89) != 1 )
    {
      v8 = v89;
      if ( v90.m128i_i64[1] >= 8uLL )
        v8 = (_QWORD *)v89[0];
      *(_QWORD *)&v47 = v8;
      *((_QWORD *)&v47 + 1) = v90.m128i_i64[0];
      v64 = v47;
      *((_BYTE *)this + 106) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v64);
    }
    v88 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v87[0]) = 0;
    v65 = *(_OWORD *)&off_180272030;
    v48 = &pwsz;
    v49 = 0LL;
    v66 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v66, &v65, v87) != 1 )
    {
      v9 = v87;
      if ( v88.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v87[0];
      v50.m128i_i64[0] = (__int64)v9;
      v50.m128i_i64[1] = v88.m128i_i64[0];
      v67 = v50;
      *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v67);
    }
    v86 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v85[0]) = 0;
    v68 = *(_OWORD *)&off_180272020;
    v51 = &pwsz;
    v52 = 0LL;
    v69 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v69, &v68, v85) != 1 )
    {
      v10 = v85;
      if ( v86.m128i_i64[1] >= 8uLL )
        v10 = (_QWORD *)v85[0];
      *(_QWORD *)&v53 = v10;
      *((_QWORD *)&v53 + 1) = v86.m128i_i64[0];
      v70 = v53;
      *((_BYTE *)this + 107) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v70);
    }
    v81 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v80[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v12 = Element;
      if ( Element )
        break;
      v83 = 0LL;
      v84 = 7LL;
      *(_WORD *)v82 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v82);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x122,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v82);
        std::wstring::_Tidy_deallocate((__int64)v80);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        return v14;
      }
      v17 = v82;
      if ( v84 >= 8 )
        v17 = *(char **)v82;
      *(_QWORD *)&v54 = v17;
      *((_QWORD *)&v54 + 1) = v83;
      v71 = v54;
      v72 = *(_OWORD *)&off_18026FE90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v72, &v71) )
      {
        v22 = v82;
        if ( v84 >= 8 )
          v22 = *(char **)v82;
        *(_QWORD *)&v55 = v22;
        *((_QWORD *)&v55 + 1) = v83;
        v73 = v55;
        v74 = *(_OWORD *)&off_180272060;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v74, &v73) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x135,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          return 2147944010LL;
        }
        v94 = 0LL;
        v95 = 7LL;
        LOWORD(v93[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v93);
        v24 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          return v24;
        }
        v25 = v93;
        if ( v95 >= 8 )
          v25 = (_QWORD *)v93[0];
        *(_QWORD *)&v56 = v25;
        *((_QWORD *)&v56 + 1) = v94;
        v75 = v56;
        *((_BYTE *)this + 104) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v75);
        v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x130,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          return v27;
        }
        std::wstring::_Tidy_deallocate((__int64)v93);
      }
      else
      {
        v18 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v80);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x126,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          return v19;
        }
        v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x127,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v82);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          return v21;
        }
        ++v6;
      }
      std::wstring::_Tidy_deallocate((__int64)v82);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 )
      {
        v99 = _mm_load_si128((const __m128i *)&_xmm);
        v98[0] = 0;
        v28 = v80;
        if ( v81.m128i_i64[1] >= 8uLL )
          v28 = (_QWORD *)v80[0];
        *(_QWORD *)&v57 = v28;
        *((_QWORD *)&v57 + 1) = v81.m128i_i64[0];
        v76 = v57;
        v29 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v76, (__int64)v98);
        v32 = v29;
        if ( v29 >= 0 )
        {
          v33 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v77, 0, v30, v31);
          v34 = *v33;
          v35 = (volatile signed __int32 *)v33[1];
          if ( v35 )
          {
            _InterlockedIncrement(v35 + 2);
            v35 = (volatile signed __int32 *)v33[1];
          }
          v39 = v34;
          v40 = (std::_Ref_count_base *)v35;
          if ( v78 )
            std::_Ref_count_base::_Decref(v78);
          v97 = _mm_load_si128((const __m128i *)&_xmm);
          v96[0] = 0;
          v36 = v80;
          if ( v81.m128i_i64[1] >= 8uLL )
            v36 = (_QWORD *)v80[0];
          *(_QWORD *)&v41 = v36;
          *((_QWORD *)&v41 + 1) = v81.m128i_i64[0];
          v79 = v41;
          v37 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v79, (__int64)v96);
          v38 = v37;
          if ( v37 >= 0 )
          {
            Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v34, (__int64)v96);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 16LL))(v34, 0LL);
            *((_QWORD *)this + 14) = (**(__int64 (__fastcall ***)(__int64))v34)(v34);
            std::string::_Tidy_deallocate((__int64)v96);
            std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
              (__int64)a3 + 264,
              &v39);
            (*(void (__fastcall **)(Microsoft::Diagnostics::SnapTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
              this,
              0LL);
            if ( v40 )
              std::_Ref_count_base::_Decref(v40);
            std::string::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x14B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
              (const char *)(unsigned int)v37);
            std::string::_Tidy_deallocate((__int64)v96);
            if ( v35 )
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v35);
            std::string::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            result = v38;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x142,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
            (const char *)(unsigned int)v29);
          std::string::_Tidy_deallocate((__int64)v98);
          std::wstring::_Tidy_deallocate((__int64)v80);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          result = v32;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v80);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v80);
      std::wstring::_Tidy_deallocate((__int64)v85);
      std::wstring::_Tidy_deallocate((__int64)v87);
      std::wstring::_Tidy_deallocate((__int64)v89);
      std::wstring::_Tidy_deallocate((__int64)v91);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x156,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v15);
  }
  return result;
}
