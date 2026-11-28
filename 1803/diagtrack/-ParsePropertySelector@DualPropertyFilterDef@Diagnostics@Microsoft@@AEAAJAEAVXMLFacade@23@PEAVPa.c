/*
 * XREFs of ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1801208C4
 * Callers:
 *     ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18011F8F0 (-Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@2.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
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

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3,
        int a4)
{
  unsigned int Element; // eax
  unsigned int v9; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // rdx
  char *v15; // rcx
  bool v16; // bl
  unsigned int v17; // r14d
  unsigned int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rdx
  char *v23; // rcx
  bool v24; // bl
  int InnerText; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  _QWORD *v29; // rdx
  char *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  char *v34; // rcx
  __int64 v35; // r8
  const WCHAR *v36; // rdx
  signed __int64 v37; // rcx
  __int64 v38; // rax
  char *v39; // rcx
  int v40; // eax
  unsigned int v41; // ebx
  unsigned int v42; // r12d
  _DWORD *CurrentFilePosition; // rax
  __int64 v44; // rax
  __int64 *v45; // rbx
  _DWORD *v46; // rax
  _DWORD *v47; // rax
  _DWORD *v48; // rax
  __int64 v49[2]; // [rsp+30h] [rbp-B8h] BYREF
  char v50[16]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-98h]
  unsigned __int64 v52; // [rsp+58h] [rbp-90h]
  _QWORD v53[3]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v54; // [rsp+78h] [rbp-70h]
  __int128 v55; // [rsp+80h] [rbp-68h] BYREF
  __int64 v56; // [rsp+90h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v49[1] = -2LL;
  try
  {
    v42 = 0;
    v53[2] = 0LL;
    v54 = 7LL;
    LOWORD(v53[0]) = 0;
    while ( 2 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          *((_WORD *)this + 21) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                              v49,
                                              (char *)this + 152);
          *((_WORD *)this + 93) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                              v49,
                                              (char *)this + 296);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)Element);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return v9;
        }
      }
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v53);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v53);
        return v11;
      }
      std::wstring::wstring(v50, L"propertykey");
      v14 = v53;
      if ( v54 >= 8 )
        v14 = (_QWORD *)v53[0];
      v15 = v50;
      if ( v52 >= 8 )
        v15 = *(char **)v50;
      v16 = (unsigned int)_o__wcsicmp(v15, v14) == 0;
      std::wstring::_Tidy_deallocate((__int64)v50);
      if ( v16 )
      {
        v17 = 0;
        std::wstring::wstring((char *)&v55, &pwsz);
        v49[0] = 0LL;
        while ( 1 )
        {
          v18 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
          v19 = v18;
          if ( v18 )
            break;
          v20 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v53);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x296,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)&v55);
            std::wstring::_Tidy_deallocate((__int64)v53);
            return v21;
          }
          std::wstring::wstring(v50, L"name");
          v22 = v53;
          if ( v54 >= 8 )
            v22 = (_QWORD *)v53[0];
          v23 = v50;
          if ( v52 >= 8 )
            v23 = *(char **)v50;
          v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
          std::wstring::_Tidy_deallocate((__int64)v50);
          if ( v24 )
          {
            v51 = 0LL;
            v52 = 7LL;
            *(_WORD *)v50 = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v50);
            v26 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x29B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)InnerText);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)&v55);
              std::wstring::_Tidy_deallocate((__int64)v53);
              return v26;
            }
            std::wstring::operator=(&v55, (__int64)v50);
            v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x29D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v27);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)&v55);
              std::wstring::_Tidy_deallocate((__int64)v53);
              return v28;
            }
            ++v17;
            std::wstring::_Tidy_deallocate((__int64)v50);
          }
          else
          {
            std::wstring::wstring(v50, L"index");
            v29 = v53;
            if ( v54 >= 8 )
              v29 = (_QWORD *)v53[0];
            v30 = v50;
            if ( v52 >= 8 )
              v30 = *(char **)v50;
            v31 = (unsigned int)_o__wcsicmp(v30, v29) == 0;
            std::wstring::_Tidy_deallocate((__int64)v50);
            if ( !v31 )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v49);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2B7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)&v55);
              std::wstring::_Tidy_deallocate((__int64)v53);
              return 2147944010LL;
            }
            v51 = 0LL;
            v52 = 7LL;
            *(_WORD *)v50 = 0;
            v32 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v50);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2A3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)&v55);
              std::wstring::_Tidy_deallocate((__int64)v53);
              return v33;
            }
            v34 = v50;
            if ( v52 >= 8 )
              v34 = *(char **)v50;
            if ( v51 == 1 )
            {
              v35 = 1LL;
              v36 = L"*";
              v37 = v34 - (char *)L"*";
              while ( *(const WCHAR *)((char *)v36 + v37) == *v36 )
              {
                ++v36;
                if ( !--v35 )
                {
                  v38 = -2LL;
                  goto LABEL_41;
                }
              }
            }
            v39 = v50;
            if ( v52 >= 8 )
              v39 = *(char **)v50;
            v38 = (int)_o__wtoi(v39);
LABEL_41:
            v49[0] = v38;
            v40 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v41 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2AC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v40);
              std::wstring::_Tidy_deallocate((__int64)v50);
              std::wstring::_Tidy_deallocate((__int64)&v55);
              std::wstring::_Tidy_deallocate((__int64)v53);
              return v41;
            }
            ++v42;
            std::wstring::_Tidy_deallocate((__int64)v50);
          }
        }
        if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2BB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)v18);
          std::wstring::_Tidy_deallocate((__int64)&v55);
          std::wstring::_Tidy_deallocate((__int64)v53);
          return v19;
        }
        if ( v42 <= 1 && v17 <= 1 )
        {
          if ( v17 == 1 )
          {
            if ( v56 )
            {
LABEL_56:
              if ( a4 )
              {
                if ( a4 != 1 )
                  goto LABEL_70;
                v44 = 296LL;
              }
              else
              {
                v44 = 152LL;
              }
              v45 = (__int64 *)((char *)this + v44);
              if ( (Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + v44) )
              {
                if ( *v45 == v45[1] && !v17 )
                {
                  if ( a3 )
                  {
                    v46 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v49);
                    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v46, 4007LL);
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2DC,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  std::wstring::_Tidy_deallocate((__int64)&v55);
                  std::wstring::_Tidy_deallocate((__int64)v53);
                  return 2147944010LL;
                }
                if ( v17 == 1 )
                  std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring const &>(
                    v45,
                    (__int64)&v55);
                if ( v42 == 1 )
                  std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(v45, v49);
              }
LABEL_70:
              std::wstring::_Tidy_deallocate((__int64)&v55);
              v42 = 0;
              continue;
            }
          }
          else if ( v42 )
          {
            goto LABEL_56;
          }
        }
        if ( a3 )
        {
          v47 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v49);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v47, 4007LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)&v55);
        std::wstring::_Tidy_deallocate((__int64)v53);
        result = 2147944010LL;
      }
      else
      {
        if ( a3 )
        {
          v48 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v49);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v48, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v53);
        result = 2147944010LL;
      }
      break;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x300,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                           v12);
  }
  return result;
}
