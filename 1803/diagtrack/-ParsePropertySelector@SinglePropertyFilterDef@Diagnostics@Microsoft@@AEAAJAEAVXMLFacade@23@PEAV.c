/*
 * XREFs of ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180128564
 * Callers:
 *     ?Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180127A60 (-Parse@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18011858C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18011DE94 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UProp.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18015FB50 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  bool v10; // bl
  unsigned int v11; // esi
  unsigned int v12; // r15d
  unsigned int v13; // eax
  unsigned int v14; // ebx
  _QWORD *v15; // rdx
  char *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  _QWORD *v23; // rdx
  char *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  char *v28; // rcx
  __int64 v29; // r8
  const WCHAR *v30; // rdx
  signed __int64 v31; // rcx
  __int64 v32; // rax
  char *v33; // rcx
  int v34; // eax
  unsigned int v35; // ebx
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v37; // rax
  _DWORD *v38; // rax
  __int64 v39[2]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v40[3]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v41; // [rsp+58h] [rbp-90h]
  char v42[16]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v43; // [rsp+70h] [rbp-78h]
  unsigned __int64 v44; // [rsp+78h] [rbp-70h]
  _QWORD v45[4]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v39[1] = -2LL;
  v40[2] = 0LL;
  v41 = 7LL;
  LOWORD(v40[0]) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v7 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        *((_WORD *)this + 30) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                            v39,
                                            (char *)this + 160);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v40);
        return v7;
      }
    }
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v40);
    std::wstring::wstring((char *)v45, L"propertykey");
    v8 = v40;
    if ( v41 >= 8 )
      v8 = (_QWORD *)v40[0];
    v9 = v45;
    if ( v45[3] >= 8uLL )
      v9 = (_QWORD *)v45[0];
    v10 = (unsigned int)_o__wcsicmp(v9, v8) == 0;
    std::wstring::_Tidy_deallocate((__int64)v45);
    if ( !v10 )
      break;
    v11 = 0;
    v12 = 0;
    std::wstring::wstring((char *)v45, &pwsz);
    v39[0] = 0LL;
    while ( 1 )
    {
      v13 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v14 = v13;
      if ( v13 )
        break;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v40);
      std::wstring::wstring(v42, L"name");
      v15 = v40;
      if ( v41 >= 8 )
        v15 = (_QWORD *)v40[0];
      v16 = v42;
      if ( v44 >= 8 )
        v16 = *(char **)v42;
      v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate((__int64)v42);
      if ( v17 )
      {
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v45);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v19;
        }
        v21 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v21);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v22;
        }
        ++v11;
      }
      else
      {
        std::wstring::wstring(v42, L"index");
        v23 = v40;
        if ( v41 >= 8 )
          v23 = (_QWORD *)v40[0];
        v24 = v42;
        if ( v44 >= 8 )
          v24 = *(char **)v42;
        v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
        std::wstring::_Tidy_deallocate((__int64)v42);
        if ( !v25 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v39);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return 2147944010LL;
        }
        v43 = 0LL;
        v44 = 7LL;
        *(_WORD *)v42 = 0;
        v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v42);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v27;
        }
        v28 = v42;
        if ( v44 >= 8 )
          v28 = *(char **)v42;
        if ( v43 == 1 )
        {
          v29 = 1LL;
          v30 = L"*";
          v31 = v28 - (char *)L"*";
          while ( *(const WCHAR *)((char *)v30 + v31) == *v30 )
          {
            ++v30;
            if ( !--v29 )
            {
              v32 = -2LL;
              goto LABEL_37;
            }
          }
        }
        v33 = v42;
        if ( v44 >= 8 )
          v33 = *(char **)v42;
        v32 = (int)_o__wtoi(v33);
LABEL_37:
        v39[0] = v32;
        v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)v42);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v35;
        }
        ++v12;
        std::wstring::_Tidy_deallocate((__int64)v42);
      }
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)v13);
      std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return v14;
    }
    if ( v11 > 1 || v12 > 1 || v11 == 1 && !v45[2] )
    {
LABEL_58:
      if ( a3 )
      {
        v37 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v39);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v37, 4007LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x203,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v40);
      return 2147944010LL;
    }
    if ( *((_QWORD *)this + 20) == *((_QWORD *)this + 21) )
    {
      if ( !v11 )
        goto LABEL_58;
LABEL_52:
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring const &>(
        (__int64 *)this + 20,
        (__int64)v45);
      goto LABEL_53;
    }
    if ( v11 )
      goto LABEL_52;
    if ( !v12 )
      goto LABEL_58;
LABEL_53:
    if ( v12 == 1 )
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>((__int64 *)this + 20, v39);
    std::wstring::_Tidy_deallocate((__int64)v45);
  }
  if ( a3 )
  {
    v38 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v39);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v38, 4000LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x219,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
    (const char *)0x8007064ALL);
  std::wstring::_Tidy_deallocate((__int64)v40);
  return 2147944010LL;
}
