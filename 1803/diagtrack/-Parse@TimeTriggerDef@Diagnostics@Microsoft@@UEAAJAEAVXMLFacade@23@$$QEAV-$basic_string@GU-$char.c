/*
 * XREFs of ?Parse@TimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801733B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F018 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  _QWORD *v12; // rdx
  __int64 *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  __int64 *v17; // rcx
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // r15d
  _QWORD *v22; // rdx
  __int64 *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  unsigned int v29; // r14d
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v31; // rax
  int v32; // [rsp+30h] [rbp-98h] BYREF
  __int64 v33; // [rsp+38h] [rbp-90h]
  __int64 v34[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v35; // [rsp+50h] [rbp-78h]
  unsigned __int64 v36; // [rsp+58h] [rbp-70h]
  _QWORD v37[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v33 = -2LL;
  try
  {
    std::wstring::operator=((_OWORD *)(a1 + 8), a3);
    v21 = 0;
    v29 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v37[2] = 0LL;
      v38 = 7LL;
      LOWORD(v37[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v37);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v37);
        return v10;
      }
      std::wstring::wstring((char *)v34, L"durationms");
      v12 = v37;
      if ( v38 >= 8 )
        v12 = (_QWORD *)v37[0];
      v13 = v34;
      if ( v36 >= 8 )
        v13 = (__int64 *)v34[0];
      v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy_deallocate((__int64)v34);
      if ( v14 )
      {
        v35 = 0LL;
        v36 = 7LL;
        LOWORD(v34[0]) = 0;
        InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v34);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return v16;
        }
        v17 = v34;
        if ( v36 >= 8 )
          v17 = (__int64 *)v34[0];
        v18 = _o__wcstoui64(v17, 0LL, 0LL);
        *(_QWORD *)(a1 + 56) = v18;
        if ( (unsigned __int64)v18 - 1000 > 0xDB7B8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x84,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)0x87C51032LL);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return 2277838898LL;
        }
        v19 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x87,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return v20;
        }
        ++v21;
      }
      else
      {
        std::wstring::wstring((char *)v34, L"allowscoalescing");
        v22 = v37;
        if ( v38 >= 8 )
          v22 = (_QWORD *)v37[0];
        v23 = v34;
        if ( v36 >= 8 )
          v23 = (__int64 *)v34[0];
        v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
        std::wstring::_Tidy_deallocate((__int64)v34);
        if ( !v24 )
        {
          if ( a5 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v32);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 300LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return 2147944010LL;
        }
        v35 = 0LL;
        v36 = 7LL;
        LOWORD(v34[0]) = 0;
        v25 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v34);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return v26;
        }
        *(_BYTE *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToBool(v34);
        v27 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x91,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v37);
          return v28;
        }
        ++v29;
      }
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)v37);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v21 == 1 && v29 <= 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a5 )
        {
          v31 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v32);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a5, 300LL, *(_QWORD *)v31, 4010LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
                           v8);
  }
  return result;
}
