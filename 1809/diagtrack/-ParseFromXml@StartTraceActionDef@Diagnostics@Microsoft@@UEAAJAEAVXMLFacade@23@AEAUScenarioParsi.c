/*
 * XREFs of ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802475C0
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
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800845A8 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6FCC (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180140468 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18014EED4 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801874F0 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$emplace_back@V?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180244D94 (--$emplace_back@V-$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::StartTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // esi
  int v7; // r12d
  unsigned int v8; // r15d
  _QWORD *v9; // rax
  char v10; // al
  const char *v11; // r9
  __int64 result; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned int Element; // ebx
  __int64 v16; // r8
  const char *v17; // r9
  int CurrentElementName; // eax
  unsigned int v19; // ebx
  char *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  char *v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rax
  int v29; // eax
  unsigned int v30; // ebx
  _QWORD *v31; // rcx
  char *v32; // rax
  int InnerText; // eax
  unsigned int v34; // ebx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  int v37; // eax
  unsigned int v38; // ebx
  __int64 *v39; // rax
  __int64 v40; // rdi
  volatile signed __int32 *v41; // rbx
  _QWORD *v42; // rax
  int v43; // eax
  unsigned int v44; // esi
  _BYTE v45[4]; // [rsp+20h] [rbp-368h] BYREF
  __int64 v46; // [rsp+28h] [rbp-360h] BYREF
  std::_Ref_count_base *v47; // [rsp+30h] [rbp-358h]
  __int128 v48; // [rsp+40h] [rbp-348h]
  const WCHAR *v49; // [rsp+50h] [rbp-338h]
  __int64 v50; // [rsp+58h] [rbp-330h]
  __int128 v51; // [rsp+60h] [rbp-328h]
  const WCHAR *v52; // [rsp+70h] [rbp-318h]
  __int64 v53; // [rsp+78h] [rbp-310h]
  __int128 v54; // [rsp+80h] [rbp-308h]
  const WCHAR *v55; // [rsp+90h] [rbp-2F8h]
  __int64 v56; // [rsp+98h] [rbp-2F0h]
  __int128 v57; // [rsp+A0h] [rbp-2E8h]
  __int128 v58; // [rsp+B0h] [rbp-2D8h]
  __int128 v59; // [rsp+C0h] [rbp-2C8h]
  __m128i v60; // [rsp+D0h] [rbp-2B8h]
  __int128 v61; // [rsp+E0h] [rbp-2A8h]
  __m128i v62; // [rsp+F0h] [rbp-298h]
  __int64 v63; // [rsp+100h] [rbp-288h]
  __int128 v64; // [rsp+110h] [rbp-278h] BYREF
  __int128 v65; // [rsp+120h] [rbp-268h] BYREF
  __int128 v66; // [rsp+130h] [rbp-258h] BYREF
  __int128 v67; // [rsp+140h] [rbp-248h] BYREF
  __int128 v68; // [rsp+150h] [rbp-238h] BYREF
  __int128 v69; // [rsp+160h] [rbp-228h] BYREF
  __int128 v70; // [rsp+170h] [rbp-218h] BYREF
  __int128 v71; // [rsp+180h] [rbp-208h] BYREF
  __int128 v72; // [rsp+190h] [rbp-1F8h] BYREF
  __int128 v73; // [rsp+1A0h] [rbp-1E8h] BYREF
  __int128 v74; // [rsp+1B0h] [rbp-1D8h] BYREF
  __int128 v75; // [rsp+1C0h] [rbp-1C8h] BYREF
  __int128 v76; // [rsp+1D0h] [rbp-1B8h] BYREF
  __m128i v77; // [rsp+1E0h] [rbp-1A8h] BYREF
  __int128 v78; // [rsp+1F0h] [rbp-198h] BYREF
  __int128 v79; // [rsp+200h] [rbp-188h] BYREF
  __m128i v80; // [rsp+210h] [rbp-178h] BYREF
  __int64 v81; // [rsp+220h] [rbp-168h] BYREF
  std::_Ref_count_base *v82; // [rsp+228h] [rbp-160h]
  __int128 v83; // [rsp+230h] [rbp-158h] BYREF
  char v84[16]; // [rsp+240h] [rbp-148h] BYREF
  __int64 v85; // [rsp+250h] [rbp-138h]
  unsigned __int64 v86; // [rsp+258h] [rbp-130h]
  _QWORD v87[2]; // [rsp+260h] [rbp-128h] BYREF
  __m128i si128; // [rsp+270h] [rbp-118h]
  _QWORD v89[2]; // [rsp+280h] [rbp-108h] BYREF
  __m128i v90; // [rsp+290h] [rbp-F8h]
  _QWORD v91[2]; // [rsp+2A0h] [rbp-E8h] BYREF
  __m128i v92; // [rsp+2B0h] [rbp-D8h]
  _QWORD v93[2]; // [rsp+2C0h] [rbp-C8h] BYREF
  __m128i v94; // [rsp+2D0h] [rbp-B8h]
  _QWORD v95[2]; // [rsp+2E0h] [rbp-A8h] BYREF
  __int64 v96; // [rsp+2F0h] [rbp-98h]
  unsigned __int64 v97; // [rsp+2F8h] [rbp-90h]
  _QWORD v98[2]; // [rsp+300h] [rbp-88h] BYREF
  __int64 v99; // [rsp+310h] [rbp-78h]
  unsigned __int64 v100; // [rsp+318h] [rbp-70h]
  _BYTE v101[16]; // [rsp+320h] [rbp-68h] BYREF
  __m128i v102; // [rsp+330h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v63 = -2LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v87[0]) = 0;
  v64 = *(_OWORD *)&off_18026FED0;
  v49 = &pwsz;
  v50 = 0LL;
  v65 = (unsigned __int64)&pwsz;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v65, &v64, v87) != 1 )
    {
      v9 = v87;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v87[0];
      *(_QWORD *)&v51 = v9;
      *((_QWORD *)&v51 + 1) = si128.m128i_i64[0];
      v66 = v51;
      v10 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v66);
      *((_BYTE *)this + 121) = v10;
      if ( v10 )
      {
        if ( *((_BYTE *)this + 16) == 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x87C51044LL);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return 2277838916LL;
        }
      }
    }
    v92 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v91[0]) = 0;
    v67 = *(_OWORD *)&off_18026FEA0;
    v52 = &pwsz;
    v53 = 0LL;
    v68 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v68, &v67, v91) != 1 )
    {
      v13 = v91;
      if ( v92.m128i_i64[1] >= 8uLL )
        v13 = (_QWORD *)v91[0];
      *(_QWORD *)&v54 = v13;
      *((_QWORD *)&v54 + 1) = v92.m128i_i64[0];
      v69 = v54;
      *((_BYTE *)this + 122) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v69);
    }
    v90 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v89[0]) = 0;
    v70 = *(_OWORD *)&off_180272090;
    v55 = &pwsz;
    v56 = 0LL;
    v71 = (unsigned __int64)&pwsz;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v71, &v70, v89) != 1 )
    {
      if ( *((_BYTE *)a3 + 320) != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x87C51035LL);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v87);
        return 2277838901LL;
      }
      v14 = v89;
      if ( v90.m128i_i64[1] >= 8uLL )
        v14 = (_QWORD *)v89[0];
      *(_QWORD *)&v57 = v14;
      *((_QWORD *)&v57 + 1) = v90.m128i_i64[0];
      v72 = v57;
      *((_BYTE *)this + 123) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v72);
    }
    v94 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v93[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v85 = 0LL;
      v86 = 7LL;
      *(_WORD *)v84 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, v84);
      v19 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v84);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v87);
        return v19;
      }
      v20 = v84;
      if ( v86 >= 8 )
        v20 = *(char **)v84;
      *(_QWORD *)&v58 = v20;
      *((_QWORD *)&v58 + 1) = v85;
      v73 = v58;
      v74 = *(_OWORD *)&off_18026FE90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v74, &v73) )
      {
        v25 = v84;
        if ( v86 >= 8 )
          v25 = *(char **)v84;
        *(_QWORD *)&v59 = v25;
        *((_QWORD *)&v59 + 1) = v85;
        v75 = v59;
        v76 = *(_OWORD *)&off_180271E20;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v76, &v75) )
        {
          v32 = v84;
          if ( v86 >= 8 )
            v32 = *(char **)v84;
          *(_QWORD *)&v61 = v32;
          *((_QWORD *)&v61 + 1) = v85;
          v78 = v61;
          v79 = *(_OWORD *)&off_180272080;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v79, &v78) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x114,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v84);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return 2147944010LL;
          }
          v99 = 0LL;
          v100 = 7LL;
          LOWORD(v98[0]) = 0;
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v98);
          v34 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x109,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v84);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v34;
          }
          v35 = v98;
          if ( v100 >= 8 )
            v35 = (_QWORD *)v98[0];
          v62.m128i_i64[0] = (__int64)v35;
          v62.m128i_i64[1] = v99;
          v80 = v62;
          LOBYTE(v36) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v80);
          *((_BYTE *)this + 120) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)v45, v36);
          v37 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v38 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v37);
            std::wstring::_Tidy_deallocate((__int64)v98);
            std::wstring::_Tidy_deallocate((__int64)v84);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v38;
          }
          ++v8;
          v31 = v98;
        }
        else
        {
          v96 = 0LL;
          v97 = 7LL;
          LOWORD(v95[0]) = 0;
          v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v95);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xFE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v95);
            std::wstring::_Tidy_deallocate((__int64)v84);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v27;
          }
          v28 = v95;
          if ( v97 >= 8 )
            v28 = (_QWORD *)v95[0];
          v60.m128i_i64[0] = (__int64)v28;
          v60.m128i_i64[1] = v96;
          v77 = v60;
          *((_QWORD *)this + 14) = 10000000 * Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v77);
          v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x102,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate((__int64)v95);
            std::wstring::_Tidy_deallocate((__int64)v84);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            return v30;
          }
          ++v7;
          v31 = v95;
        }
        std::wstring::_Tidy_deallocate((__int64)v31);
      }
      else
      {
        v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v93);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v84);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v22;
        }
        v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)v84);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v87);
          return v24;
        }
        ++v6;
      }
      std::wstring::_Tidy_deallocate((__int64)v84);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v6 == 1 )
      {
        if ( v7 == 1 )
        {
          if ( v8 <= 1 )
          {
            v45[1] = 0;
            v39 = Microsoft::Diagnostics::ITraceProfileDef::Create(&v81, 0, v16, v17);
            v40 = *v39;
            v41 = (volatile signed __int32 *)v39[1];
            if ( v41 )
            {
              _InterlockedIncrement(v41 + 2);
              v41 = (volatile signed __int32 *)v39[1];
            }
            v46 = v40;
            v47 = (std::_Ref_count_base *)v41;
            if ( v82 )
              std::_Ref_count_base::_Decref(v82);
            v102 = _mm_load_si128((const __m128i *)&_xmm);
            v101[0] = 0;
            v42 = v93;
            if ( v94.m128i_i64[1] >= 8uLL )
              v42 = (_QWORD *)v93[0];
            *(_QWORD *)&v48 = v42;
            *((_QWORD *)&v48 + 1) = v94.m128i_i64[0];
            v83 = v48;
            v43 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)&v83, (__int64)v101);
            v44 = v43;
            if ( v43 >= 0 )
            {
              Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v40, (__int64)v101);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 16LL))(v40, 0LL);
              *((_QWORD *)this + 13) = (**(__int64 (__fastcall ***)(__int64))v40)(v40);
              std::string::_Tidy_deallocate((__int64)v101);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::GeneralTraceProfileDef>>(
                (__int64)a3 + 264,
                &v46);
              (*(void (__fastcall **)(Microsoft::Diagnostics::StartTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                0LL);
              if ( v47 )
                std::_Ref_count_base::_Decref(v47);
              std::wstring::_Tidy_deallocate((__int64)v93);
              std::wstring::_Tidy_deallocate((__int64)v89);
              std::wstring::_Tidy_deallocate((__int64)v91);
              std::wstring::_Tidy_deallocate((__int64)v87);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x12D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                (const char *)(unsigned int)v43);
              std::string::_Tidy_deallocate((__int64)v101);
              if ( v41 )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v41);
              std::wstring::_Tidy_deallocate((__int64)v93);
              std::wstring::_Tidy_deallocate((__int64)v89);
              std::wstring::_Tidy_deallocate((__int64)v91);
              std::wstring::_Tidy_deallocate((__int64)v87);
              result = v44;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x127,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v93);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v87);
            result = 2147944010LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x122,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v93);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v87);
          result = 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v87);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x118,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v93);
      std::wstring::_Tidy_deallocate((__int64)v89);
      std::wstring::_Tidy_deallocate((__int64)v91);
      std::wstring::_Tidy_deallocate((__int64)v87);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x138,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                           v11);
  }
  return result;
}
