/*
 * XREFs of ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18011F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x18011D75C (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011E6E8 (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011E7D0 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1801208C4 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::Parse(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  unsigned int Element; // eax
  unsigned int v10; // ebx
  _QWORD *v11; // rdx
  int *v12; // rcx
  bool v13; // bl
  bool v14; // bl
  _QWORD *v15; // rdx
  int *v16; // rcx
  bool v17; // bl
  _QWORD *v18; // rdx
  int *v19; // rcx
  bool v20; // bl
  unsigned int v21; // eax
  unsigned int v22; // ebx
  _QWORD *v23; // rdx
  int *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  char *v29; // rbx
  char *v30; // rcx
  char *v31; // rbx
  char *v32; // rcx
  int v33; // eax
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // ebx
  _QWORD *v37; // rdx
  int *v38; // rcx
  bool v39; // bl
  int v40; // ebx
  _QWORD *v41; // rdx
  int *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  char *v46; // rcx
  int v47; // eax
  unsigned int v48; // ebx
  _QWORD *v49; // rdx
  int *v50; // rcx
  bool v51; // bl
  int v52; // eax
  unsigned int v53; // ebx
  __int64 v54; // rax
  _DWORD *v55; // rax
  int v56; // eax
  unsigned int v57; // ebx
  _QWORD *v58; // rdx
  int *v59; // rcx
  bool v60; // bl
  int v61; // eax
  unsigned int v62; // ebx
  int v63; // eax
  unsigned int v64; // ebx
  _DWORD *v65; // rax
  _DWORD *v66; // rax
  int *v67; // rcx
  _QWORD *v68; // rdx
  int *v69; // rcx
  bool v70; // bl
  int InnerText; // eax
  unsigned int v72; // ebx
  _DWORD *v73; // rax
  int v74; // eax
  unsigned int v75; // ebx
  _DWORD *v76; // rax
  _DWORD *v77; // rax
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v79; // rax
  char v80; // [rsp+30h] [rbp-E8h]
  int v81; // [rsp+34h] [rbp-E4h] BYREF
  char v82; // [rsp+3Ch] [rbp-DCh] BYREF
  _BYTE v83[3]; // [rsp+3Dh] [rbp-DBh] BYREF
  int v84; // [rsp+40h] [rbp-D8h]
  int v85; // [rsp+44h] [rbp-D4h]
  __int64 v86; // [rsp+48h] [rbp-D0h]
  int v87[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v88; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v89; // [rsp+68h] [rbp-B0h]
  _QWORD v90[3]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v91; // [rsp+88h] [rbp-90h]
  _QWORD v92[3]; // [rsp+90h] [rbp-88h] BYREF
  unsigned __int64 v93; // [rsp+A8h] [rbp-70h]
  char v94[32]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v86 = -2LL;
  v90[2] = 0LL;
  v91 = 7LL;
  LOWORD(v90[0]) = 0;
  v6 = 0;
  v85 = 0;
  v81 = 0;
  v7 = 0;
  v8 = 0;
  v80 = 0;
  LOBYTE(v84) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v10 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v85 == 2 && v81 == 1 )
        {
          if ( (v7 & 0xFFFFFFFD) != 0 || (v8 & 0xFFFFFFFD) != 0 )
          {
            if ( a3 )
            {
              CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4008LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x267,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v90);
            return 2147944010LL;
          }
          else if ( *((_BYTE *)this + 41) && *((_BYTE *)this + 185) )
          {
            if ( a3 )
            {
              v77 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v77, 4138LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x270,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v90);
            return 2147944010LL;
          }
          else
          {
            std::wstring::_Tidy_deallocate((__int64)v90);
            return 0LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v79 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v79, 4007LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v90);
          return 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x254,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v90);
        return v10;
      }
    }
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v90);
    std::wstring::wstring((char *)v87, L"triggercriterion");
    v11 = v90;
    if ( v91 >= 8 )
      v11 = (_QWORD *)v90[0];
    v12 = v87;
    if ( v89 >= 8 )
      v12 = *(int **)v87;
    v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
    std::wstring::_Tidy_deallocate((__int64)v87);
    if ( v13 )
      break;
    std::wstring::wstring((char *)v87, L"operation");
    v68 = v90;
    if ( v91 >= 8 )
      v68 = (_QWORD *)v90[0];
    v69 = v87;
    if ( v89 >= 8 )
      v69 = *(int **)v87;
    v70 = (unsigned int)_o__wcsicmp(v69, v68) == 0;
    std::wstring::_Tidy_deallocate((__int64)v87);
    if ( !v70 )
    {
      if ( a3 )
      {
        v76 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v76, 4000LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v90);
      return 2147944010LL;
    }
    v88 = 0LL;
    v89 = 7LL;
    LOWORD(v87[0]) = 0;
    InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v87);
    v72 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x237,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy_deallocate((__int64)v87);
      std::wstring::_Tidy_deallocate((__int64)v90);
      return v72;
    }
    if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(v87, (_QWORD *)this + 22) < 0 )
    {
      if ( a3 )
      {
        v73 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v73, 4006LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x241,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v87);
      std::wstring::_Tidy_deallocate((__int64)v90);
      return 2147944010LL;
    }
    v74 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v75 = v74;
    if ( v74 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v74);
      std::wstring::_Tidy_deallocate((__int64)v87);
      std::wstring::_Tidy_deallocate((__int64)v90);
      return v75;
    }
    ++v81;
    v67 = v87;
LABEL_136:
    std::wstring::_Tidy_deallocate((__int64)v67);
  }
  v92[2] = 0LL;
  v93 = 7LL;
  LOWORD(v92[0]) = 0;
  std::wstring::wstring(v94, L"strict");
  std::wstring::wstring((char *)v87, &pwsz);
  v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v87, v94, v92) != 1;
  std::wstring::_Tidy_deallocate((__int64)v87);
  std::wstring::_Tidy_deallocate((__int64)v94);
  if ( v14 )
  {
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        std::wstring::wstring((char *)v87, L"false");
        v18 = v92;
        if ( v93 >= 8 )
          v18 = (_QWORD *)v92[0];
        v19 = v87;
        if ( v89 >= 8 )
          v19 = *(int **)v87;
        v20 = (unsigned int)_o__wcsicmp(v19, v18) != 0;
        std::wstring::_Tidy_deallocate((__int64)v87);
        if ( v20 )
          *((_BYTE *)this + 185) = 1;
      }
    }
    else
    {
      std::wstring::wstring((char *)v87, L"false");
      v15 = v92;
      if ( v93 >= 8 )
        v15 = (_QWORD *)v92[0];
      v16 = v87;
      if ( v89 >= 8 )
        v16 = *(int **)v87;
      v17 = (unsigned int)_o__wcsicmp(v16, v15) != 0;
      std::wstring::_Tidy_deallocate((__int64)v87);
      if ( v17 )
        *((_BYTE *)this + 41) = 1;
    }
  }
  while ( 1 )
  {
    v21 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v22 = v21;
    if ( v21 )
      break;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v90);
    std::wstring::wstring((char *)v87, L"triggername");
    v23 = v90;
    if ( v91 >= 8 )
      v23 = (_QWORD *)v90[0];
    v24 = v87;
    if ( v89 >= 8 )
      v24 = *(int **)v87;
    v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
    std::wstring::_Tidy_deallocate((__int64)v87);
    if ( v25 )
    {
      v88 = 0LL;
      v89 = 7LL;
      LOWORD(v87[0]) = 0;
      v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v87);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v90);
        return v27;
      }
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v31 = (char *)this + 200;
          std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 200), (__int64)v87);
          v32 = (char *)this + 200;
          if ( *((_QWORD *)this + 28) >= 8uLL )
            v32 = *(char **)v31;
          if ( (unsigned int)_o__wcsicmp(v32, L"TelClientSynthetic.__metadata") )
          {
            if ( *((_QWORD *)this + 28) >= 8uLL )
              v31 = *(char **)v31;
            v33 = _o__wcsicmp(v31, L"TelClientSynthetic.__model");
            v34 = (unsigned __int8)v84;
            if ( !v33 )
              v34 = 1;
            v84 = v34;
          }
          else
          {
            *((_BYTE *)this + 184) = 1;
          }
        }
      }
      else
      {
        v29 = (char *)this + 56;
        std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 56), (__int64)v87);
        v30 = (char *)this + 56;
        if ( *((_QWORD *)this + 10) >= 8uLL )
          v30 = *(char **)v29;
        if ( (unsigned int)_o__wcsicmp(v30, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 10) >= 8uLL )
            v29 = *(char **)v29;
          if ( !(unsigned int)_o__wcsicmp(v29, L"TelClientSynthetic.__model") )
            v80 = 1;
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
      }
      v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v35);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v90);
        return v36;
      }
      goto LABEL_110;
    }
    std::wstring::wstring((char *)v87, L"propertyselector");
    v37 = v90;
    if ( v91 >= 8 )
      v37 = (_QWORD *)v90[0];
    v38 = v87;
    if ( v89 >= 8 )
      v38 = *(int **)v87;
    v39 = (unsigned int)_o__wcsicmp(v38, v37) == 0;
    std::wstring::_Tidy_deallocate((__int64)v87);
    if ( v39 )
    {
      v40 = Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(this, a2, a3, v6);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v40);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v90);
        return (unsigned int)v40;
      }
      if ( v6 )
      {
        if ( v6 == 1 && (_BYTE)v84 )
          *((_BYTE *)this + 196) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                      v83,
                                      (__int64 **)this + 37);
      }
      else if ( v80 )
      {
        *((_BYTE *)this + 52) = *Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                   &v82,
                                   (__int64 **)this + 19);
      }
      ++v85;
    }
    else
    {
      std::wstring::wstring((char *)v87, L"bitmask");
      v41 = v90;
      if ( v91 >= 8 )
        v41 = (_QWORD *)v90[0];
      v42 = v87;
      if ( v89 >= 8 )
        v42 = *(int **)v87;
      v43 = (unsigned int)_o__wcsicmp(v42, v41) == 0;
      std::wstring::_Tidy_deallocate((__int64)v87);
      if ( v43 )
      {
        v88 = 0LL;
        v89 = 7LL;
        LOWORD(v87[0]) = 0;
        v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v87);
        v45 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v44);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v90);
          return v45;
        }
        if ( !v6 )
        {
          v46 = (char *)this + 88;
          goto LABEL_77;
        }
        if ( v6 == 1 )
        {
          v46 = (char *)this + 232;
LABEL_77:
          std::wstring::operator=(v46, (__int64)v87);
        }
        v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v47);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v90);
          return v48;
        }
        goto LABEL_110;
      }
      std::wstring::wstring((char *)v87, L"mathoperation");
      v49 = v90;
      if ( v91 >= 8 )
        v49 = (_QWORD *)v90[0];
      v50 = v87;
      if ( v89 >= 8 )
        v50 = *(int **)v87;
      v51 = (unsigned int)_o__wcsicmp(v50, v49) == 0;
      std::wstring::_Tidy_deallocate((__int64)v87);
      if ( v51 )
      {
        v88 = 0LL;
        v89 = 7LL;
        LOWORD(v87[0]) = 0;
        v52 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v87);
        v53 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v90);
          return v53;
        }
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            ++v8;
            v54 = 188LL;
            goto LABEL_91;
          }
        }
        else
        {
          ++v7;
          v54 = 44LL;
LABEL_91:
          if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                      v87,
                      (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v54)) < 0 )
          {
            if ( a3 )
            {
              v55 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v55, 4004LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x206,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v87);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v90);
            return 2147944010LL;
          }
        }
        v56 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x208,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v56);
          std::wstring::_Tidy_deallocate((__int64)v87);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v90);
          return v57;
        }
        goto LABEL_110;
      }
      std::wstring::wstring((char *)v87, L"constant");
      v58 = v90;
      if ( v91 >= 8 )
        v58 = (_QWORD *)v90[0];
      v59 = v87;
      if ( v89 >= 8 )
        v59 = *(int **)v87;
      v60 = (unsigned int)_o__wcsicmp(v59, v58) == 0;
      std::wstring::_Tidy_deallocate((__int64)v87);
      if ( !v60 )
      {
        if ( a3 )
        {
          v65 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v65, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x224,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v90);
        return 2147944010LL;
      }
      v88 = 0LL;
      v89 = 7LL;
      LOWORD(v87[0]) = 0;
      v61 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v87);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v61);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v90);
        return v62;
      }
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 264), (__int64)v87);
          ++v8;
        }
      }
      else
      {
        std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 120), (__int64)v87);
        ++v7;
      }
      v63 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v64 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v63);
        std::wstring::_Tidy_deallocate((__int64)v87);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v90);
        return v64;
      }
LABEL_110:
      std::wstring::_Tidy_deallocate((__int64)v87);
    }
  }
  if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x228,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)v21);
    std::wstring::_Tidy_deallocate((__int64)v92);
    std::wstring::_Tidy_deallocate((__int64)v90);
    return v22;
  }
  if ( ++v6 <= 2 )
  {
    v67 = (int *)v92;
    goto LABEL_136;
  }
  if ( a3 )
  {
    v66 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v81);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v66, 4005LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x231,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
    (const char *)0x8007064ALL);
  std::wstring::_Tidy_deallocate((__int64)v92);
  std::wstring::_Tidy_deallocate((__int64)v90);
  return 2147944010LL;
}
