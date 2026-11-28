/*
 * XREFs of ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180284004
 * Callers:
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802846D0 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180057094 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180283170 (-CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  __int64 v5; // r8
  int InnerText; // eax
  unsigned int v8; // esi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13[4]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v14; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-68h] BYREF
  __m128i si128; // [rsp+60h] [rbp-58h]
  char Src[16]; // [rsp+70h] [rbp-48h] BYREF
  __m128i v18; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    Microsoft::Diagnostics::GetWNFStateActionDef::CacheHash(this, 0LL, v5);
    return 0LL;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15[0]) = 0;
  v14 = *(_OWORD *)&off_1802DEA60;
  *(_QWORD *)v13 = word_1802E8084;
  *(_QWORD *)&v13[2] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v13,
                       &v14,
                       v15) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52437LL);
    std::wstring::_Tidy_deallocate((__int64)v15);
    return 2277844023LL;
  }
  v18 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)Src = 0;
  InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, Src);
  v8 = InnerText;
  if ( InnerText < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x270,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)(unsigned int)InnerText);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v15);
    return v8;
  }
  v9 = v15;
  if ( si128.m128i_i64[1] >= 8uLL )
    v9 = (_QWORD *)v15[0];
  *(_QWORD *)v13 = v9;
  *(_QWORD *)&v13[2] = si128.m128i_i64[0];
  v14 = *(_OWORD *)v13;
  *(_OWORD *)v13 = *(_OWORD *)&off_1802DEA50;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v13, (__int64 *)&v14) )
  {
    v10 = v15;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (_QWORD *)v15[0];
    *(_QWORD *)v13 = v10;
    *(_QWORD *)&v13[2] = si128.m128i_i64[0];
    v14 = *(_OWORD *)v13;
    *(_OWORD *)v13 = *(_OWORD *)off_1802DEA40;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v13, (__int64 *)&v14) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52438LL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v15);
      return 2277844024LL;
    }
    *((_WORD *)this + 100) = 2;
    std::wstring::operator=((char *)this + 168, Src);
  }
  else
  {
    *((_WORD *)this + 100) = 1;
    std::wstring::operator=((char *)this + 168, Src);
  }
  v11 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v15);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)(unsigned int)v11);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v15);
    return v12;
  }
}
