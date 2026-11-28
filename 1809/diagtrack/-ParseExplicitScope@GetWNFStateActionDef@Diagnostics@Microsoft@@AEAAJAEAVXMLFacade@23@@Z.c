/*
 * XREFs of ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@@Z @ 0x180240530
 * Callers:
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180240CE0 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021EE8C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  int InnerText; // eax
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12[4]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v13; // [rsp+40h] [rbp-78h] BYREF
  __int64 v14; // [rsp+50h] [rbp-68h]
  _QWORD v15[2]; // [rsp+58h] [rbp-60h] BYREF
  __m128i si128; // [rsp+68h] [rbp-50h]
  unsigned __int64 v17[2]; // [rsp+78h] [rbp-40h] BYREF
  __m128i v18; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v14 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
        this,
        0LL);
      return 0LL;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v15[0]) = 0;
    v13 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
    *(_QWORD *)v12 = &pwsz;
    *(_QWORD *)&v12[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v12,
                         &v13,
                         v15) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v15);
      return 2147944010LL;
    }
    v18 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17[0]) = 0;
    InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v17);
    v7 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x260,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v15);
      return v7;
    }
    v8 = v15;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (_QWORD *)v15[0];
    *(_QWORD *)v12 = v8;
    *(_QWORD *)&v12[2] = si128.m128i_i64[0];
    v13 = *(_OWORD *)v12;
    *(_OWORD *)v12 = *(_OWORD *)&off_180271F50;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v12, &v13) )
    {
      v9 = v15;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v15[0];
      *(_QWORD *)v12 = v9;
      *(_QWORD *)&v12[2] = si128.m128i_i64[0];
      v13 = *(_OWORD *)v12;
      *(_OWORD *)v12 = *(_OWORD *)off_180271F60;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v12, &v13) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v17);
        std::wstring::_Tidy_deallocate((__int64)v15);
        return 2147944010LL;
      }
      *((_WORD *)this + 100) = 2;
      std::wstring::operator=((char *)this + 168, v17);
    }
    else
    {
      *((_WORD *)this + 100) = 1;
      std::wstring::operator=((char *)this + 168, v17);
    }
    v10 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v15);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v15);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x273,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v4);
  }
  return result;
}
