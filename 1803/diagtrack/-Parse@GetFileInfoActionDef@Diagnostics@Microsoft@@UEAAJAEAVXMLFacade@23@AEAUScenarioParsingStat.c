/*
 * XREFs of ?Parse@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801ED250
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800659E0 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F018 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::Parse(
        Microsoft::Diagnostics::GetFileInfoActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  int v7; // r14d
  bool v8; // bl
  char v9; // al
  int v10; // ecx
  unsigned int Element; // eax
  unsigned int v12; // ebx
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v23; // rax
  char v24; // [rsp+20h] [rbp-B8h]
  int v25; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-A0h]
  _QWORD v27[3]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-80h]
  __int64 v29[2]; // [rsp+60h] [rbp-78h] BYREF
  __m128i si128; // [rsp+70h] [rbp-68h]
  _QWORD v31[4]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v26 = -2LL;
  try
  {
    v7 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v29[0]) = 0;
    std::wstring::wstring((char *)v27, L"lightweight");
    std::wstring::wstring((char *)v31, &pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int64)v31,
                         (__int64)v27,
                         v29) != 1;
    std::wstring::_Tidy_deallocate((__int64)v31);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( v8 )
    {
      v9 = Microsoft::Diagnostics::Utils::String::ToBool(v29);
      *((_BYTE *)this + 152) = v9;
      v10 = v9 != 0 ? 1024 : 300;
    }
    else
    {
      v10 = 300;
    }
    *((_DWORD *)this + 39) = v10;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v12 = Element;
      if ( Element )
        break;
      v27[2] = 0LL;
      v28 = 7LL;
      LOWORD(v27[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (char *)v27);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return v14;
      }
      std::wstring::wstring((char *)v31, L"path");
      v17 = v27;
      if ( v28 >= 8 )
        v17 = (_QWORD *)v27[0];
      v18 = v31;
      if ( v31[3] >= 8uLL )
        v18 = (_QWORD *)v31[0];
      v19 = (unsigned int)_o__wcsicmp(v18, v17) == 0;
      std::wstring::_Tidy_deallocate((__int64)v31);
      if ( !v19 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v25);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"getfileinfoaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return 2147944010LL;
      }
      Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
      Microsoft::Diagnostics::Utils::String::Trim((char *)this + 120);
      v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return v21;
      }
      ++v7;
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v7 == 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)v29);
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v23 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v25);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v23, 0xFB0u, v24);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v29);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v29);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                           v15);
  }
  return result;
}
