/*
 * XREFs of ?Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E7660
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009C7CC (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C0070 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801E7528 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801EEBA8 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Parse(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r13d
  int v8; // r12d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // rdx
  __int64 *v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rdx
  __int64 *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rdx
  __int64 *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  __int64 *v33; // rcx
  int v34; // eax
  unsigned int v35; // ebx
  __int64 *CurrentFilePosition; // rax
  char IsBinaryPresent; // bl
  char IsParsedActionPermitted; // al
  __int64 *v39; // rax
  __int64 *v40; // rax
  int v41; // eax
  unsigned int v42; // ebx
  __int64 *v43; // rax
  char v44; // [rsp+20h] [rbp-A8h]
  int v45; // [rsp+30h] [rbp-98h] BYREF
  __int64 v46; // [rsp+38h] [rbp-90h]
  _QWORD v47[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-70h]
  __int64 v49[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v50; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v46 = -2LL;
  try
  {
    v7 = 0;
    v8 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v41 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x233,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)(unsigned int)v41);
        return v42;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v47[2] = 0LL;
        v48 = 7LL;
        LOWORD(v47[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v47);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x20B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v47);
          return v11;
        }
        std::wstring::wstring((char *)v49, L"exename");
        v14 = v47;
        if ( v48 >= 8 )
          v14 = (_QWORD *)v47[0];
        v15 = v49;
        if ( v50 >= 8 )
          v15 = (__int64 *)v49[0];
        v16 = (unsigned int)_o__wcsicmp(v15, v14) == 0;
        std::wstring::_Tidy_deallocate((__int64)v49);
        if ( v16 )
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
          v18 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x20F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v47);
            return v18;
          }
          Microsoft::Diagnostics::Utils::String::ToLowercase((char *)this + 120);
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x211,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v47);
            return v20;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring((char *)v49, L"commandline");
          v21 = v47;
          if ( v48 >= 8 )
            v21 = (_QWORD *)v47[0];
          v22 = v49;
          if ( v50 >= 8 )
            v22 = (__int64 *)v49[0];
          v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
          std::wstring::_Tidy_deallocate((__int64)v49);
          if ( v23 )
          {
            v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 20);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x217,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)v47);
              return v25;
            }
            v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x218,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy_deallocate((__int64)v47);
              return v27;
            }
            ++v8;
          }
          else
          {
            std::wstring::wstring((char *)v49, L"maximumruntimems");
            v28 = v47;
            if ( v48 >= 8 )
              v28 = (_QWORD *)v47[0];
            v29 = v49;
            if ( v50 >= 8 )
              v29 = (__int64 *)v49[0];
            v30 = (unsigned int)_o__wcsicmp(v29, v28) == 0;
            std::wstring::_Tidy_deallocate((__int64)v49);
            if ( !v30 )
            {
              if ( a4 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(
                                                   (__int64)a2,
                                                   &v45);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"runexewithargsaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x22B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v47);
              return 2147944010LL;
            }
            v49[2] = 0LL;
            v50 = 7LL;
            LOWORD(v49[0]) = 0;
            v31 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v49);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x21F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)v47);
              return v32;
            }
            v33 = v49;
            if ( v50 >= 8 )
              v33 = (__int64 *)v49[0];
            *((_QWORD *)this + 19) = _o__wcstoui64(v33, 0LL, 0LL);
            v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x221,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v34);
              std::wstring::_Tidy_deallocate((__int64)v49);
              std::wstring::_Tidy_deallocate((__int64)v47);
              return v35;
            }
            std::wstring::_Tidy_deallocate((__int64)v49);
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v47);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 == 1 && v8 == 1 )
      {
        IsBinaryPresent = Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent((char *)this + 120);
        IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(this);
        if ( IsBinaryPresent )
        {
          if ( IsParsedActionPermitted )
          {
            return 0LL;
          }
          else
          {
            if ( a4 )
            {
              v40 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v45);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v40, 0x1029u, v44);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x251,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)0x87C5101ELL);
            return 2277838878LL;
          }
        }
        else
        {
          if ( a4 )
          {
            v39 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v45);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v39, 0x102Bu, v44);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x249,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
            (const char *)0x87C51034LL);
          return 2277838900LL;
        }
      }
    }
    if ( a4 )
    {
      v43 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v45);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v43, 0x1028u, v44);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x256,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                           v12);
  }
  return result;
}
