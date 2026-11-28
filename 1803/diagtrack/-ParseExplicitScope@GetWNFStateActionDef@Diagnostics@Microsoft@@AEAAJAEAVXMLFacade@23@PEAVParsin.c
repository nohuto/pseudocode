/*
 * XREFs of ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D5C0C
 * Callers:
 *     ?Parse@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D54C0 (-Parse@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C0070 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  bool v8; // bl
  __int64 *CurrentFilePosition; // rax
  int InnerText; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rdx
  char *v13; // rcx
  bool v14; // bl
  __int64 *v15; // rdx
  char *v16; // rcx
  bool v17; // bl
  int v18; // eax
  unsigned int v19; // ebx
  __int64 *v20; // rax
  int v21; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+28h] [rbp-C0h]
  __int64 v23[2]; // [rsp+30h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-A8h]
  char v25[24]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-80h]
  __int64 v27[2]; // [rsp+70h] [rbp-78h] BYREF
  __m128i v28; // [rsp+80h] [rbp-68h]
  char v29[32]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      return 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23[0]) = 0;
    std::wstring::wstring(v29, L"type");
    std::wstring::wstring(v25, &pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int64)v25,
                         (__int64)v29,
                         v23) == 1;
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v29);
    if ( v8 )
    {
      if ( a3 )
      {
        CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v21);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *CurrentFilePosition, 0xFB6u, v21);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v23);
      return 2147944010LL;
    }
    v28 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v27[0]) = 0;
    InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v27);
    v11 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v23);
      return v11;
    }
    std::wstring::wstring(v25, L"session");
    v12 = v23;
    if ( si128.m128i_i64[1] >= 8uLL )
      v12 = (__int64 *)v23[0];
    v13 = v25;
    if ( v26 >= 8 )
      v13 = *(char **)v25;
    v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
    std::wstring::_Tidy_deallocate((__int64)v25);
    if ( v14 )
    {
      *((_WORD *)this + 100) = 1;
      std::wstring::operator=((char *)this + 168, (unsigned __int64 *)v27);
      goto LABEL_22;
    }
    std::wstring::wstring(v25, L"user");
    v15 = v23;
    if ( si128.m128i_i64[1] >= 8uLL )
      v15 = (__int64 *)v23[0];
    v16 = v25;
    if ( v26 >= 8 )
      v16 = *(char **)v25;
    v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
    std::wstring::_Tidy_deallocate((__int64)v25);
    if ( v17 )
    {
      *((_WORD *)this + 100) = 2;
      std::wstring::operator=((char *)this + 168, (unsigned __int64 *)v27);
LABEL_22:
      v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x212,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v19;
      }
    }
    if ( a3 )
    {
      v20 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v21);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a3, 700, *v20, 0xFB7u, v21);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x210,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstring::_Tidy_deallocate((__int64)v23);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x216,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v6);
  }
  return result;
}
