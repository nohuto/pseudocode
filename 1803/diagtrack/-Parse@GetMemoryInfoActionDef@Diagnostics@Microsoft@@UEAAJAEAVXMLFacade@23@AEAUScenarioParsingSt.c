/*
 * XREFs of ?Parse@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D3590
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009C7CC (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C0070 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::Parse(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r14d
  int v8; // r15d
  unsigned int Element; // ebx
  const char *v10; // r9
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  _QWORD *v14; // rdx
  char *v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rdx
  char *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rdx
  char *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  __int64 *CurrentFilePosition; // rax
  int v34; // eax
  unsigned int v35; // ebx
  __int64 *v36; // rax
  char v37; // [rsp+20h] [rbp-A8h]
  int v38; // [rsp+30h] [rbp-98h] BYREF
  __int64 v39; // [rsp+38h] [rbp-90h]
  _QWORD v40[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v41; // [rsp+58h] [rbp-70h]
  char v42[24]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v39 = -2LL;
  try
  {
    v7 = 0;
    v8 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      v34 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v34);
        return v35;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v40[2] = 0LL;
        v41 = 7LL;
        LOWORD(v40[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v40);
        v12 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v40);
          return v12;
        }
        std::wstring::wstring(v42, L"processid");
        v14 = v40;
        if ( v41 >= 8 )
          v14 = (_QWORD *)v40[0];
        v15 = v42;
        if ( v43 >= 8 )
          v15 = *(char **)v42;
        v16 = (unsigned int)_o__wcsicmp(v15, v14) == 0;
        std::wstring::_Tidy_deallocate((__int64)v42);
        if ( v16 )
        {
          InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
          v18 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v18;
          }
          Microsoft::Diagnostics::Utils::String::Trim((char *)this + 120);
          v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)v40);
            return v20;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring(v42, L"processnamesubstring");
          v21 = v40;
          if ( v41 >= 8 )
            v21 = (_QWORD *)v40[0];
          v22 = v42;
          if ( v43 >= 8 )
            v22 = *(char **)v42;
          v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
          std::wstring::_Tidy_deallocate((__int64)v42);
          if ( v23 )
          {
            v24 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 19);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v25;
            }
            Microsoft::Diagnostics::Utils::String::Trim((char *)this + 152);
            Microsoft::Diagnostics::Utils::String::ToLowercase((char *)this + 152);
            v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v27;
            }
            ++v8;
          }
          else
          {
            std::wstring::wstring(v42, L"systemonly");
            v28 = v40;
            if ( v41 >= 8 )
              v28 = (_QWORD *)v40[0];
            v29 = v42;
            if ( v43 >= 8 )
              v29 = *(char **)v42;
            v30 = (unsigned int)_o__wcsicmp(v29, v28) == 0;
            std::wstring::_Tidy_deallocate((__int64)v42);
            if ( !v30 )
            {
              if ( a4 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(
                                                   (__int64)a2,
                                                   &v38);
                Microsoft::Diagnostics::ParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"getmemoryinfoaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xDF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return 2147944010LL;
            }
            v31 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy_deallocate((__int64)v40);
              return v32;
            }
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v40);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v8 || v7 )
        goto LABEL_46;
    }
    *((_BYTE *)this + 184) = 1;
LABEL_46:
    if ( (unsigned int)(v8 + v7) <= 1 )
    {
      result = 0LL;
    }
    else
    {
      if ( a4 )
      {
        v36 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v38);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v36, 0xFB1u, v37);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
                           v10);
  }
  return result;
}
