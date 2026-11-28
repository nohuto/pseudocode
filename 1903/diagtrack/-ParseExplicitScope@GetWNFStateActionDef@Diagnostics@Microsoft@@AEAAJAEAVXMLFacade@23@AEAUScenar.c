/*
 * XREFs of ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802616CC
 * Callers:
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180261E80 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A61C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023AC48 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v5; // r9
  __int64 result; // rax
  int InnerText; // eax
  unsigned int v8; // esi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13[4]; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int128 v14; // [rsp+40h] [rbp-78h] BYREF
  __int64 v15; // [rsp+50h] [rbp-68h]
  _QWORD v16[2]; // [rsp+58h] [rbp-60h] BYREF
  __m128i si128; // [rsp+68h] [rbp-50h]
  unsigned __int64 v18[2]; // [rsp+78h] [rbp-40h] BYREF
  __m128i v19; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = -2LL;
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
    LOWORD(v16[0]) = 0;
    v14 = *(_OWORD *)&off_18029FDD0;
    *(_QWORD *)v13 = &pwsz;
    *(_QWORD *)&v13[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (unsigned __int128 *)v13,
                         &v14,
                         v16) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52437LL);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return 2277844023LL;
    }
    v19 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v18);
    v8 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x270,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v16);
      return v8;
    }
    v9 = v16;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = (_QWORD *)v16[0];
    *(_QWORD *)v13 = v9;
    *(_QWORD *)&v13[2] = si128.m128i_i64[0];
    v14 = *(_OWORD *)v13;
    *(_OWORD *)v13 = *(_OWORD *)&off_18029FDC0;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v13, (__int64)&v14) )
    {
      v10 = v16;
      if ( si128.m128i_i64[1] >= 8uLL )
        v10 = (_QWORD *)v16[0];
      *(_QWORD *)v13 = v10;
      *(_QWORD *)&v13[2] = si128.m128i_i64[0];
      v14 = *(_OWORD *)v13;
      *(_OWORD *)v13 = *(_OWORD *)off_18029FDB0;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v13, (__int64)&v14) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52438LL);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v16);
        return 2277844024LL;
      }
      *((_WORD *)this + 100) = 2;
      std::wstring::operator=((char *)this + 168, v18);
    }
    else
    {
      *((_WORD *)this + 100) = 1;
      std::wstring::operator=((char *)this + 168, v18);
    }
    v11 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v16);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)v11);
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v16);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x283,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v5);
  }
  return result;
}
