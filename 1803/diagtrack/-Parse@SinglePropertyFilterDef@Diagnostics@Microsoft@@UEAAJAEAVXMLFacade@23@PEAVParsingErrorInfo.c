/*
 * XREFs of ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180127A60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x18011D75C (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011E6E8 (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011E7D0 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801248A4 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180128564 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::Parse(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  _QWORD *v8; // rdx
  int *v9; // rcx
  bool v10; // bl
  char *v11; // rbx
  int InnerText; // eax
  unsigned int v13; // r14d
  __int64 result; // rax
  char *v15; // rcx
  char v16; // r13
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // r14d
  _QWORD *v20; // rdx
  int *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rdx
  int *v26; // rcx
  bool v27; // bl
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  _QWORD *v32; // rdx
  int *v33; // rcx
  bool v34; // bl
  int v35; // eax
  unsigned int v36; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // r12d
  _QWORD *v41; // rdx
  int *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  _QWORD *v48; // rdx
  int *v49; // rcx
  bool v50; // bl
  int v51; // eax
  unsigned int v52; // ebx
  int v53; // eax
  unsigned int v54; // ebx
  _QWORD *v55; // rdx
  int *v56; // rcx
  bool v57; // bl
  int v58; // eax
  unsigned int v59; // ebx
  _DWORD *v60; // rax
  int v61; // eax
  unsigned int v62; // ebx
  _DWORD *v63; // rax
  _DWORD *v64; // rax
  _DWORD *v65; // rax
  int v66; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v67[4]; // [rsp+38h] [rbp-B0h] BYREF
  int v68; // [rsp+3Ch] [rbp-ACh]
  int v69; // [rsp+40h] [rbp-A8h]
  int v70; // [rsp+44h] [rbp-A4h]
  __int64 v71; // [rsp+48h] [rbp-A0h]
  _BYTE v72[16]; // [rsp+50h] [rbp-98h] BYREF
  int v73[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v74; // [rsp+70h] [rbp-78h]
  unsigned __int64 v75; // [rsp+78h] [rbp-70h]
  _QWORD v76[3]; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v77; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v71 = -2LL;
  try
  {
    v19 = 0;
    v66 = 0;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v40 = 0;
    v16 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v76[2] = 0LL;
      v77 = 7LL;
      LOWORD(v76[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v76);
      std::wstring::wstring((char *)v73, L"triggername");
      v8 = v76;
      if ( v77 >= 8 )
        v8 = (_QWORD *)v76[0];
      v9 = v73;
      if ( v75 >= 8 )
        v9 = *(int **)v73;
      v10 = (unsigned int)_o__wcsicmp(v9, v8) == 0;
      std::wstring::_Tidy_deallocate((__int64)v73);
      if ( v10 )
      {
        v11 = (char *)this + 64;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 64);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v76);
          return v13;
        }
        v15 = (char *)this + 64;
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v15 = *(char **)v11;
        if ( (unsigned int)_o__wcsicmp(v15, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 11) >= 8uLL )
            v11 = *(char **)v11;
          if ( !(unsigned int)_o__wcsicmp(v11, L"TelClientSynthetic.__model") )
            v16 = 1;
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
        v17 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x149,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v76);
          return v18;
        }
        v19 = ++v66;
      }
      else
      {
        std::wstring::wstring((char *)v73, L"propertyselector");
        v20 = v76;
        if ( v77 >= 8 )
          v20 = (_QWORD *)v76[0];
        v21 = v73;
        if ( v75 >= 8 )
          v21 = *(int **)v73;
        v22 = (unsigned int)_o__wcsicmp(v21, v20) == 0;
        std::wstring::_Tidy_deallocate((__int64)v73);
        if ( v22 )
        {
          v23 = Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(this, a2, a3);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x14F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy_deallocate((__int64)v76);
            return v24;
          }
          if ( v16 )
            *((_BYTE *)this + 62) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                       v67,
                                       (__int64 **)this + 20);
          ++v68;
        }
        else
        {
          std::wstring::wstring((char *)v73, L"bitmask");
          v25 = v76;
          if ( v77 >= 8 )
            v25 = (_QWORD *)v76[0];
          v26 = v73;
          if ( v75 >= 8 )
            v26 = *(int **)v73;
          v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
          std::wstring::_Tidy_deallocate((__int64)v73);
          if ( v27 )
          {
            v28 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 96);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x15A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy_deallocate((__int64)v76);
              return v29;
            }
            v30 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x15B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate((__int64)v76);
              return v31;
            }
          }
          else
          {
            std::wstring::wstring((char *)v73, L"mathoperation");
            v32 = v76;
            if ( v77 >= 8 )
              v32 = (_QWORD *)v76[0];
            v33 = v73;
            if ( v75 >= 8 )
              v33 = *(int **)v73;
            v34 = (unsigned int)_o__wcsicmp(v33, v32) == 0;
            std::wstring::_Tidy_deallocate((__int64)v73);
            if ( v34 )
            {
              v74 = 0LL;
              v75 = 7LL;
              LOWORD(v73[0]) = 0;
              v35 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v73);
              v36 = v35;
              if ( v35 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x160,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v35);
                std::wstring::_Tidy_deallocate((__int64)v73);
                std::wstring::_Tidy_deallocate((__int64)v76);
                return v36;
              }
              if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                          v73,
                          (Microsoft::Diagnostics::SinglePropertyFilterDef *)((char *)this + 44)) < 0 )
              {
                if ( a3 )
                {
                  CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v66);
                  Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4073LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x168,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy_deallocate((__int64)v73);
                std::wstring::_Tidy_deallocate((__int64)v76);
                return 2147944010LL;
              }
              v38 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v39 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x16A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v38);
                std::wstring::_Tidy_deallocate((__int64)v73);
                std::wstring::_Tidy_deallocate((__int64)v76);
                return v39;
              }
              ++v40;
LABEL_88:
              std::wstring::_Tidy_deallocate((__int64)v73);
              goto LABEL_89;
            }
            std::wstring::wstring((char *)v73, L"constant");
            v41 = v76;
            if ( v77 >= 8 )
              v41 = (_QWORD *)v76[0];
            v42 = v73;
            if ( v75 >= 8 )
              v42 = *(int **)v73;
            v43 = (unsigned int)_o__wcsicmp(v42, v41) == 0;
            std::wstring::_Tidy_deallocate((__int64)v73);
            if ( !v43 )
            {
              std::wstring::wstring((char *)v73, L"value");
              v48 = v76;
              if ( v77 >= 8 )
                v48 = (_QWORD *)v76[0];
              v49 = v73;
              if ( v75 >= 8 )
                v49 = *(int **)v73;
              v50 = (unsigned int)_o__wcsicmp(v49, v48) == 0;
              std::wstring::_Tidy_deallocate((__int64)v73);
              if ( v50 )
              {
                v74 = 0LL;
                v75 = 7LL;
                LOWORD(v73[0]) = 0;
                v51 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v73);
                v52 = v51;
                if ( v51 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x178,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v51);
                  std::wstring::_Tidy_deallocate((__int64)v73);
                  std::wstring::_Tidy_deallocate((__int64)v76);
                  return v52;
                }
                std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
                  (__int64)this + 184,
                  (__int64)v72,
                  (__int64)v73);
                v53 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v54 = v53;
                if ( v53 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x17C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v53);
                  std::wstring::_Tidy_deallocate((__int64)v73);
                  std::wstring::_Tidy_deallocate((__int64)v76);
                  return v54;
                }
                ++v69;
              }
              else
              {
                std::wstring::wstring((char *)v73, L"operation");
                v55 = v76;
                if ( v77 >= 8 )
                  v55 = (_QWORD *)v76[0];
                v56 = v73;
                if ( v75 >= 8 )
                  v56 = *(int **)v73;
                v57 = (unsigned int)_o__wcsicmp(v56, v55) == 0;
                std::wstring::_Tidy_deallocate((__int64)v73);
                if ( !v57 )
                {
                  if ( a3 )
                  {
                    v63 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v66);
                    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v63, 4000LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x199,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)v76);
                  return 2147944010LL;
                }
                v74 = 0LL;
                v75 = 7LL;
                LOWORD(v73[0]) = 0;
                v58 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v73);
                v59 = v58;
                if ( v58 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x183,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v58);
                  std::wstring::_Tidy_deallocate((__int64)v73);
                  std::wstring::_Tidy_deallocate((__int64)v76);
                  return v59;
                }
                if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(
                            v73,
                            (Microsoft::Diagnostics::SinglePropertyFilterDef *)((char *)this + 52)) < 0 )
                {
                  if ( a3 )
                  {
                    v60 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v66);
                    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v60, 4074LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x18B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)v73);
                  std::wstring::_Tidy_deallocate((__int64)v76);
                  return 2147944010LL;
                }
                v61 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                v62 = v61;
                if ( v61 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x18D,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v61);
                  std::wstring::_Tidy_deallocate((__int64)v73);
                  std::wstring::_Tidy_deallocate((__int64)v76);
                  return v62;
                }
                ++v70;
              }
              goto LABEL_88;
            }
            v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, (char *)this + 128);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x170,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy_deallocate((__int64)v76);
              return v45;
            }
            v46 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x171,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy_deallocate((__int64)v76);
              return v47;
            }
            ++v40;
          }
        }
      }
LABEL_89:
      std::wstring::_Tidy_deallocate((__int64)v76);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v68 == 1 && v69 && v70 == 1 && v19 == 1 )
      {
        if ( (v40 & 0xFFFFFFFD) != 0 )
        {
          if ( a3 )
          {
            v64 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v66);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v64, 4076LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
        else
        {
          result = 0LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v65 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v66);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v65, 4075LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
                           v7);
  }
  return result;
}
