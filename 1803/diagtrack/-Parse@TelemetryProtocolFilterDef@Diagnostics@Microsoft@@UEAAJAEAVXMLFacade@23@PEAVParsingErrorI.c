/*
 * XREFs of ?Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180129F60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011E7D0 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801248A4 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180129154 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::Parse(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  _QWORD *v8; // rdx
  int *v9; // rcx
  bool v10; // bl
  char **v11; // rbx
  int InnerText; // eax
  unsigned int v13; // edi
  __int64 result; // rax
  char *v15; // rcx
  char *v16; // rcx
  char *v17; // rcx
  _DWORD *CurrentFilePosition; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // r12d
  int v22; // edi
  _QWORD *v23; // rdx
  int *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // r13d
  _QWORD *v31; // rdx
  int *v32; // rcx
  bool v33; // bl
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // eax
  unsigned int v37; // ebx
  _QWORD *v38; // rdx
  int *v39; // rcx
  bool v40; // bl
  int v41; // eax
  unsigned int v42; // ebx
  _DWORD *v43; // rax
  int v44; // eax
  unsigned int v45; // ebx
  _QWORD *v46; // rdx
  int *v47; // rcx
  bool v48; // bl
  int v49; // eax
  unsigned int v50; // ebx
  _DWORD *v51; // rax
  int v52; // eax
  unsigned int v53; // ebx
  _DWORD *v54; // rax
  _DWORD *v55; // rax
  int v56; // [rsp+30h] [rbp-A8h] BYREF
  int v57; // [rsp+38h] [rbp-A0h]
  int v58; // [rsp+3Ch] [rbp-9Ch]
  __int64 v59; // [rsp+40h] [rbp-98h]
  _BYTE v60[16]; // [rsp+48h] [rbp-90h] BYREF
  int v61[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v62; // [rsp+68h] [rbp-70h]
  unsigned __int64 v63; // [rsp+70h] [rbp-68h]
  _QWORD v64[3]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v65; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v59 = -2LL;
  try
  {
    v21 = 0;
    v30 = 0;
    v57 = 0;
    v58 = 0;
    v22 = 0;
    v56 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v64[2] = 0LL;
      v65 = 7LL;
      LOWORD(v64[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v64);
      std::wstring::wstring((char *)v61, L"section");
      v8 = v64;
      if ( v65 >= 8 )
        v8 = (_QWORD *)v64[0];
      v9 = v61;
      if ( v63 >= 8 )
        v9 = *(int **)v61;
      v10 = (unsigned int)_o__wcsicmp(v9, v8) == 0;
      std::wstring::_Tidy_deallocate((__int64)v61);
      if ( v10 )
      {
        v11 = (char **)((char *)this + 56);
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 56);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v64);
          return v13;
        }
        v15 = (char *)this + 56;
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v15 = *v11;
        if ( (unsigned int)_o__wcsicmp(v15, L"ctrl") )
        {
          v16 = (char *)this + 56;
          if ( *((_QWORD *)this + 10) >= 8uLL )
            v16 = *v11;
          if ( (unsigned int)_o__wcsicmp(v16, L"os") )
          {
            v17 = (char *)this + 56;
            if ( *((_QWORD *)this + 10) >= 8uLL )
              v17 = *v11;
            if ( (unsigned int)_o__wcsicmp(v17, L"hw") )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v56);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4083LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xA3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v64);
              return 2147944010LL;
            }
          }
        }
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)v64);
          return v20;
        }
        ++v21;
        v22 = v56;
      }
      else
      {
        std::wstring::wstring((char *)v61, L"property");
        v23 = v64;
        if ( v65 >= 8 )
          v23 = (_QWORD *)v64[0];
        v24 = v61;
        if ( v63 >= 8 )
          v24 = *(int **)v61;
        v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v25 )
        {
          v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 88);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v26);
            std::wstring::_Tidy_deallocate((__int64)v64);
            return v27;
          }
          v28 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v28);
            std::wstring::_Tidy_deallocate((__int64)v64);
            return v29;
          }
          ++v30;
        }
        else
        {
          std::wstring::wstring((char *)v61, L"value");
          v31 = v64;
          if ( v65 >= 8 )
            v31 = (_QWORD *)v64[0];
          v32 = v61;
          if ( v63 >= 8 )
            v32 = *(int **)v61;
          v33 = (unsigned int)_o__wcsicmp(v32, v31) == 0;
          std::wstring::_Tidy_deallocate((__int64)v61);
          if ( v33 )
          {
            v62 = 0LL;
            v63 = 7LL;
            LOWORD(v61[0]) = 0;
            v34 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v61);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy_deallocate((__int64)v61);
              std::wstring::_Tidy_deallocate((__int64)v64);
              return v35;
            }
            v36 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v36);
              std::wstring::_Tidy_deallocate((__int64)v61);
              std::wstring::_Tidy_deallocate((__int64)v64);
              return v37;
            }
            std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
              (__int64)this + 120,
              (__int64)v60,
              (__int64)v61);
            ++v57;
          }
          else
          {
            std::wstring::wstring((char *)v61, L"operation");
            v38 = v64;
            if ( v65 >= 8 )
              v38 = (_QWORD *)v64[0];
            v39 = v61;
            if ( v63 >= 8 )
              v39 = *(int **)v61;
            v40 = (unsigned int)_o__wcsicmp(v39, v38) == 0;
            std::wstring::_Tidy_deallocate((__int64)v61);
            if ( v40 )
            {
              v62 = 0LL;
              v63 = 7LL;
              LOWORD(v61[0]) = 0;
              v41 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v61);
              v42 = v41;
              if ( v41 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xBF,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v41);
                std::wstring::_Tidy_deallocate((__int64)v61);
                std::wstring::_Tidy_deallocate((__int64)v64);
                return v42;
              }
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(v61, (_QWORD *)this + 5) < 0 )
              {
                if ( a3 )
                {
                  v43 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v56);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v43, 4084LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v61);
                std::wstring::_Tidy_deallocate((__int64)v64);
                return 2147944010LL;
              }
              v44 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v45 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v44);
                std::wstring::_Tidy_deallocate((__int64)v61);
                std::wstring::_Tidy_deallocate((__int64)v64);
                return v45;
              }
              ++v58;
            }
            else
            {
              std::wstring::wstring((char *)v61, L"type");
              v46 = v64;
              if ( v65 >= 8 )
                v46 = (_QWORD *)v64[0];
              v47 = v61;
              if ( v63 >= 8 )
                v47 = *(int **)v61;
              v48 = (unsigned int)_o__wcsicmp(v47, v46) == 0;
              std::wstring::_Tidy_deallocate((__int64)v61);
              if ( !v48 )
              {
                if ( a3 )
                {
                  v54 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v56);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v54, 4000LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v64);
                return 2147944010LL;
              }
              v62 = 0LL;
              v63 = 7LL;
              LOWORD(v61[0]) = 0;
              v49 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v61);
              v50 = v49;
              if ( v49 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xD0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v49);
                std::wstring::_Tidy_deallocate((__int64)v61);
                std::wstring::_Tidy_deallocate((__int64)v64);
                return v50;
              }
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(v61, (_DWORD *)this + 12) < 0 )
              {
                if ( a3 )
                {
                  v51 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v56);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v51, 4085LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xD8,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v61);
                std::wstring::_Tidy_deallocate((__int64)v64);
                return 2147944010LL;
              }
              v52 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v53 = v52;
              if ( v52 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xDA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v52);
                std::wstring::_Tidy_deallocate((__int64)v61);
                std::wstring::_Tidy_deallocate((__int64)v64);
                return v53;
              }
              v56 = ++v22;
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v61);
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v64);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v21 == 1 && v30 == 1 && v57 && v58 == 1 && v22 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v55 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v56);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v55, 4086LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                           v7);
  }
  return result;
}
