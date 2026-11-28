/*
 * XREFs of ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18016D540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800587D8 (--$emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_tr.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161EDC (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180161FEC (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016CA4C (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x18016DFA0 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParseFromXml(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v5; // r15d
  int v6; // r12d
  int v7; // r13d
  int v8; // r14d
  unsigned int Element; // edi
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  const char *v13; // r9
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // edi
  _QWORD *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  _QWORD *v25; // rax
  int InnerText; // eax
  unsigned int v27; // edi
  _QWORD *v28; // rax
  int v29; // eax
  unsigned int v30; // edi
  _QWORD *v31; // rax
  int v32; // eax
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // edi
  _QWORD *v36; // rax
  int v37; // eax
  unsigned int v38; // edi
  int v39; // eax
  unsigned int v40; // edi
  _QWORD *v41; // rax
  int v42; // eax
  unsigned int v43; // edi
  _QWORD *v44; // rax
  int v45; // eax
  unsigned int v46; // edi
  int v47; // [rsp+20h] [rbp-148h]
  __int128 v48; // [rsp+30h] [rbp-138h] BYREF
  __int128 v49; // [rsp+40h] [rbp-128h] BYREF
  __int128 v50; // [rsp+50h] [rbp-118h]
  __int128 v51; // [rsp+60h] [rbp-108h]
  __int128 v52; // [rsp+70h] [rbp-F8h]
  __int128 v53; // [rsp+80h] [rbp-E8h]
  __int128 v54; // [rsp+90h] [rbp-D8h]
  __int128 v55; // [rsp+A0h] [rbp-C8h]
  __int128 v56; // [rsp+B0h] [rbp-B8h]
  __int128 v57; // [rsp+C0h] [rbp-A8h]
  __int128 v58; // [rsp+D0h] [rbp-98h]
  __int64 v59; // [rsp+E0h] [rbp-88h]
  _BYTE v60[16]; // [rsp+E8h] [rbp-80h] BYREF
  _QWORD v61[2]; // [rsp+F8h] [rbp-70h] BYREF
  __int64 v62; // [rsp+108h] [rbp-60h]
  unsigned __int64 v63; // [rsp+110h] [rbp-58h]
  _QWORD v64[2]; // [rsp+118h] [rbp-50h] BYREF
  __int64 v65; // [rsp+128h] [rbp-40h]
  unsigned __int64 v66; // [rsp+130h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v59 = -2LL;
  v5 = 0;
  v6 = 0;
  v47 = 0;
  v7 = 0;
  v8 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v62 = 0LL;
      v63 = 7LL;
      LOWORD(v61[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v61);
      v10 = v61;
      if ( v63 >= 8 )
        v10 = (_QWORD *)v61[0];
      *(_QWORD *)&v50 = v10;
      *((_QWORD *)&v50 + 1) = v62;
      v49 = v50;
      v48 = *(_OWORD *)&off_18026FFD0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v48, &v49) )
      {
        v17 = v61;
        if ( v63 >= 8 )
          v17 = (_QWORD *)v61[0];
        *(_QWORD *)&v51 = v17;
        *((_QWORD *)&v51 + 1) = v62;
        v48 = v51;
        v49 = *(_OWORD *)&off_180270730;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
        {
          v20 = v61;
          if ( v63 >= 8 )
            v20 = (_QWORD *)v61[0];
          *(_QWORD *)&v52 = v20;
          *((_QWORD *)&v52 + 1) = v62;
          v48 = v52;
          v49 = *(_OWORD *)&off_180270710;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
          {
            v25 = v61;
            if ( v63 >= 8 )
              v25 = (_QWORD *)v61[0];
            *(_QWORD *)&v53 = v25;
            *((_QWORD *)&v53 + 1) = v62;
            v48 = v53;
            v49 = *(_OWORD *)&off_180270720;
            if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
            {
              v65 = 0LL;
              v66 = 7LL;
              LOWORD(v64[0]) = 0;
              InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v64);
              v27 = InnerText;
              if ( InnerText < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E5,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)InnerText);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v61);
                return v27;
              }
              v28 = v64;
              if ( v66 >= 8 )
                v28 = (_QWORD *)v64[0];
              *(_QWORD *)&v54 = v28;
              *((_QWORD *)&v54 + 1) = v65;
              v48 = v54;
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                          &v48,
                          (Microsoft::Diagnostics::SinglePropertyFilterDef *)((char *)this + 60)) < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v61);
                return 2147944010LL;
              }
              v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v30 = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1EB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v29);
                std::wstring::_Tidy_deallocate((__int64)v64);
                std::wstring::_Tidy_deallocate((__int64)v61);
                return v30;
              }
              ++v8;
LABEL_64:
              std::wstring::_Tidy_deallocate((__int64)v64);
              goto LABEL_65;
            }
            v31 = v61;
            if ( v63 >= 8 )
              v31 = (_QWORD *)v61[0];
            *(_QWORD *)&v55 = v31;
            *((_QWORD *)&v55 + 1) = v62;
            v48 = v55;
            v49 = *(_OWORD *)&off_1802706B0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
            {
              v36 = v61;
              if ( v63 >= 8 )
                v36 = (_QWORD *)v61[0];
              *(_QWORD *)&v56 = v36;
              *((_QWORD *)&v56 + 1) = v62;
              v48 = v56;
              v49 = *(_OWORD *)&off_1802708B0;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
              {
                v41 = v61;
                if ( v63 >= 8 )
                  v41 = (_QWORD *)v61[0];
                *(_QWORD *)&v57 = v41;
                *((_QWORD *)&v57 + 1) = v62;
                v48 = v57;
                v49 = *(_OWORD *)&off_1802706C0;
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x211,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)v61);
                  return 2147944010LL;
                }
                v65 = 0LL;
                v66 = 7LL;
                LOWORD(v64[0]) = 0;
                v42 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v64);
                v43 = v42;
                if ( v42 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x204,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v42);
                  std::wstring::_Tidy_deallocate((__int64)v64);
                  std::wstring::_Tidy_deallocate((__int64)v61);
                  return v43;
                }
                v44 = v64;
                if ( v66 >= 8 )
                  v44 = (_QWORD *)v64[0];
                *(_QWORD *)&v58 = v44;
                *((_QWORD *)&v58 + 1) = v65;
                v48 = v58;
                if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(
                            &v48,
                            (Microsoft::Diagnostics::SinglePropertyFilterDef *)((char *)this + 68)) < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x208,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)v64);
                  std::wstring::_Tidy_deallocate((__int64)v61);
                  return 2147944010LL;
                }
                v45 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v46 = v45;
                if ( v45 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x20A,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v45);
                  std::wstring::_Tidy_deallocate((__int64)v64);
                  std::wstring::_Tidy_deallocate((__int64)v61);
                  return v46;
                }
                ++v7;
              }
              else
              {
                v65 = 0LL;
                v66 = 7LL;
                LOWORD(v64[0]) = 0;
                v37 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v64);
                v38 = v37;
                if ( v37 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1F9,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v37);
                  std::wstring::_Tidy_deallocate((__int64)v64);
                  std::wstring::_Tidy_deallocate((__int64)v61);
                  return v38;
                }
                std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
                  (__int64 *)this + 25,
                  (__int64)v60,
                  (__int64)v64);
                v39 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v40 = v39;
                if ( v39 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1FD,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v39);
                  std::wstring::_Tidy_deallocate((__int64)v64);
                  std::wstring::_Tidy_deallocate((__int64)v61);
                  return v40;
                }
                ++v47;
              }
              goto LABEL_64;
            }
            v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 144);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1F1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v61);
              return v33;
            }
            v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1F2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy_deallocate((__int64)v61);
              return v35;
            }
            ++v8;
          }
          else
          {
            v21 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 112);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1DF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy_deallocate((__int64)v61);
              return v22;
            }
            v23 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1E0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v23);
              std::wstring::_Tidy_deallocate((__int64)v61);
              return v24;
            }
          }
        }
        else
        {
          v18 = Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(this, a2);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1DA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate((__int64)v61);
            return v19;
          }
          ++v6;
        }
      }
      else
      {
        v11 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 80);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v11);
          std::wstring::_Tidy_deallocate((__int64)v61);
          return v12;
        }
        v15 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate((__int64)v61);
          return v16;
        }
        ++v5;
      }
LABEL_65:
      std::wstring::_Tidy_deallocate((__int64)v61);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(this);
      if ( v6 == 1 && v47 && v7 == 1 && v5 == 1 )
      {
        if ( (v8 & 0xFFFFFFFD) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x220,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
        else
        {
          (*(void (__fastcall **)(Microsoft::Diagnostics::SinglePropertyFilterDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x214,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x226,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                           v13);
  }
  return result;
}
