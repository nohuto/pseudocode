/*
 * XREFs of ?ParseFromXml@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180204ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800557CC (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800E9890 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800EB2C0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB764 (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180145630 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$emplace@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802049E4 (--$emplace@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset.c)
 *     ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180204B00 (-CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ParseFromXml(
        Microsoft::Diagnostics::FileInfoFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int16 v12; // ax
  int v13; // r12d
  int v14; // r13d
  _QWORD *v15; // rax
  unsigned int Element; // eax
  __int64 v17; // r8
  unsigned int v18; // r14d
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // r14d
  int v23; // eax
  unsigned int v24; // r14d
  _QWORD *v25; // rax
  int InnerText; // eax
  unsigned int v27; // r14d
  int v28; // eax
  unsigned int v29; // r14d
  _QWORD *v30; // rax
  int v31; // eax
  unsigned int v32; // r14d
  __int64 v33; // rax
  _QWORD *v34; // rcx
  int v35; // eax
  unsigned int v36; // r14d
  int v37; // eax
  unsigned int v38; // r14d
  _QWORD *v39; // rax
  int v40; // eax
  unsigned int v41; // r14d
  _QWORD *v42; // rax
  int v43; // eax
  unsigned int v44; // r14d
  int v45; // eax
  unsigned int v46; // r14d
  int v47; // eax
  unsigned int v48; // r14d
  int v49; // [rsp+20h] [rbp-168h]
  int v50; // [rsp+24h] [rbp-164h]
  __m128i v51; // [rsp+30h] [rbp-158h]
  __int128 v52; // [rsp+30h] [rbp-158h]
  __m128i v53; // [rsp+40h] [rbp-148h] BYREF
  __m128i v54; // [rsp+50h] [rbp-138h] BYREF
  __int128 v55; // [rsp+60h] [rbp-128h] BYREF
  _QWORD *v56[2]; // [rsp+70h] [rbp-118h] BYREF
  __m128i v57; // [rsp+80h] [rbp-108h] BYREF
  struct Microsoft::Diagnostics::ScenarioParsingState *v58; // [rsp+90h] [rbp-F8h]
  __m128i v59; // [rsp+A0h] [rbp-E8h]
  __m128i v60; // [rsp+B0h] [rbp-D8h]
  __m128i v61; // [rsp+C0h] [rbp-C8h]
  int v62[4]; // [rsp+D0h] [rbp-B8h] BYREF
  _QWORD v63[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-98h]
  unsigned __int64 v65; // [rsp+F8h] [rbp-90h]
  _QWORD v66[2]; // [rsp+100h] [rbp-88h] BYREF
  __int64 v67; // [rsp+110h] [rbp-78h]
  unsigned __int64 v68; // [rsp+118h] [rbp-70h]
  _QWORD v69[2]; // [rsp+120h] [rbp-68h] BYREF
  __m128i si128; // [rsp+130h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v58 = a3;
  v6 = *((unsigned __int16 *)this + 8);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 != 1 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x432,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                  a4);
                __debugbreak();
              }
              v12 = 11;
            }
            else
            {
              v12 = 10;
            }
          }
          else
          {
            v12 = 9;
          }
        }
        else
        {
          v12 = 8;
        }
      }
      else
      {
        v12 = 7;
      }
    }
    else
    {
      v12 = 6;
    }
  }
  else
  {
    v12 = 5;
  }
  Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v56, (__int64)a3 + 112, v12);
  Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame(v56);
  v13 = 0;
  v50 = 0;
  v49 = 0;
  v14 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v69[0]) = 0;
  v54 = *(__m128i *)&off_1802D9DC0;
  v57 = (__m128i)(unsigned __int64)word_1802E8084;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v57.m128i_i8,
                       &v54,
                       v69) == 1 )
  {
    *((_BYTE *)this + 120) = 0;
  }
  else
  {
    v15 = v69;
    if ( si128.m128i_i64[1] >= 8uLL )
      v15 = (_QWORD *)v69[0];
    v51.m128i_i64[0] = (__int64)v15;
    v51.m128i_i64[1] = si128.m128i_i64[0];
    v54 = v51;
    *((_BYTE *)this + 120) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v54);
  }
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v18 = Element;
    if ( Element )
      break;
    v64 = 0LL;
    v65 = 7LL;
    LOWORD(v63[0]) = 0;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v63);
    v19 = v63;
    if ( v65 >= 8 )
      v19 = (_QWORD *)v63[0];
    *(_QWORD *)&v52 = v19;
    *((_QWORD *)&v52 + 1) = v64;
    v55 = v52;
    v53 = *(__m128i *)&off_1802D9DA0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v53.m128i_i64, (__int64 *)&v55) )
    {
      v25 = v63;
      if ( v65 >= 8 )
        v25 = (_QWORD *)v63[0];
      v59.m128i_i64[0] = (__int64)v25;
      v59.m128i_i64[1] = v64;
      v53 = v59;
      v55 = *(_OWORD *)&off_1802D9DB0;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v55, v53.m128i_i64) )
      {
        v67 = 0LL;
        v68 = 7LL;
        LOWORD(v66[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v66);
        v27 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v27;
        }
        v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v29;
        }
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring &>(
          (__int64 *)this + 11,
          (__int64)v62,
          (__int64)v66);
        ++v50;
LABEL_62:
        std::wstring::_Tidy_deallocate((__int64)v66);
        goto LABEL_67;
      }
      v30 = v63;
      if ( v65 >= 8 )
        v30 = (_QWORD *)v63[0];
      v60.m128i_i64[0] = (__int64)v30;
      v60.m128i_i64[1] = v64;
      v53 = v60;
      v55 = *(_OWORD *)&off_1802D9D80;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v55, v53.m128i_i64) )
      {
        v67 = 0LL;
        v68 = 7LL;
        LOWORD(v66[0]) = 0;
        v31 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v66);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v32;
        }
        v33 = *(_QWORD *)this;
        v34 = v66;
        if ( v68 >= 8 )
          v34 = (_QWORD *)v66[0];
        v61.m128i_i64[0] = (__int64)v34;
        v61.m128i_i64[1] = v67;
        v53 = v61;
        v35 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::FileInfoFilterDef *, __m128i *, char *))(v33 + 88))(
                this,
                &v53,
                (char *)this + 104);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v36;
        }
        v37 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v38;
        }
        ++v49;
        goto LABEL_62;
      }
      v39 = v63;
      if ( v65 >= 8 )
        v39 = (_QWORD *)v63[0];
      v57.m128i_i64[0] = (__int64)v39;
      v57.m128i_i64[1] = v64;
      v53 = v57;
      v55 = *(_OWORD *)&off_1802D9D90;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v55, v53.m128i_i64) )
      {
        v67 = 0LL;
        v68 = 7LL;
        LOWORD(v66[0]) = 0;
        v40 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v66);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v40);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v41;
        }
        v42 = v66;
        if ( v68 >= 8 )
          v42 = (_QWORD *)v66[0];
        v54.m128i_i64[0] = (__int64)v42;
        v54.m128i_i64[1] = v67;
        v53 = v54;
        v43 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(&v53, (_QWORD *)this + 14);
        v44 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v43);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v44;
        }
        v45 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v45);
          std::wstring::_Tidy_deallocate((__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)v69);
          return v46;
        }
        ++v14;
        goto LABEL_62;
      }
      if ( *((_BYTE *)v58 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)0x87C52407LL);
        std::wstring::_Tidy_deallocate((__int64)v63);
        std::wstring::_Tidy_deallocate((__int64)v69);
        return 2277843975LL;
      }
      v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v48 = v47;
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x100,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)(unsigned int)v47);
        std::wstring::_Tidy_deallocate((__int64)v63);
        std::wstring::_Tidy_deallocate((__int64)v69);
        return v48;
      }
    }
    else
    {
      v20 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (_QWORD *)this + 7);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v63);
        std::wstring::_Tidy_deallocate((__int64)v69);
        return v21;
      }
      v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)v63);
        std::wstring::_Tidy_deallocate((__int64)v69);
        return v24;
      }
      ++v13;
    }
LABEL_67:
    std::wstring::_Tidy_deallocate((__int64)v63);
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v13 == 1 && v50 && v49 == 1 && v14 == 1 )
    {
      Microsoft::Diagnostics::FileInfoFilterDef::CacheHash(this, 0LL, v17);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v56[0]);
      std::wstring::_Tidy_deallocate((__int64)v69);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)0x87C52402LL);
      std::wstring::_Tidy_deallocate((__int64)v69);
      return 2277843970LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      (const char *)Element);
    std::wstring::_Tidy_deallocate((__int64)v69);
    return v18;
  }
}
