/*
 * XREFs of ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18017D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180172CD0 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017C0E4 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F4F0 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rcx
  unsigned __int64 *v7; // rax
  char *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r14
  _QWORD *v13; // rax
  __int64 *v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  int v24[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C0h]
  char v26[16]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v27; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v28; // [rsp+58h] [rbp-A0h]
  __int128 v29[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v30[2]; // [rsp+80h] [rbp-78h] BYREF
  __m128i v31; // [rsp+90h] [rbp-68h]
  _QWORD v32[2]; // [rsp+A0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v25 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v32[0]) = 0;
  v27 = 0LL;
  v28 = 7LL;
  *(_WORD *)v26 = 0;
  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v32);
  v6 = v32;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (_QWORD *)v32[0];
  if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v6, si128.m128i_i64[0], L"function", 8LL) )
  {
    v31 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v30[0]) = 0;
    v29[0] = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
    *(_QWORD *)v24 = &pwsz;
    *(_QWORD *)&v24[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v24, v29, v30) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x344,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v32);
      return 2147944010LL;
    }
    std::wstring::operator=(v26, v30);
    v29[0] = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
    *(_QWORD *)v24 = &pwsz;
    *(_QWORD *)&v24[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v24, v29, v30) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v32);
      return 2147944010LL;
    }
    v7 = v30;
    if ( v31.m128i_i64[1] >= 8uLL )
      v7 = (unsigned __int64 *)v30[0];
    *(_QWORD *)v24 = v7;
    *(_QWORD *)&v24[2] = v31.m128i_i64[0];
    v29[0] = *(_OWORD *)v24;
    *(_DWORD *)(a1 + 280) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v29);
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v32);
      return 0LL;
    }
    v9 = v26;
    if ( v28 >= 8 )
      v9 = *(char **)v26;
    v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v9, v27, 0LL, 46);
    if ( v10 == -1 || (v12 = v10 + 1, v10 + 1 >= v27) )
    {
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v32);
      return 2277838928LL;
    }
    v13 = std::wstring::substr((__int64)v26, v29, v11);
    v14 = (__int64 *)(a1 + 216);
    std::wstring::operator=((_OWORD *)(a1 + 216), (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v29);
    v15 = std::wstring::substr((__int64)v26, v29, v12);
    std::wstring::operator=((_OWORD *)(a1 + 248), (__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v29);
    v29[0] = *(_OWORD *)&off_180270C70;
    v16 = a1 + 216;
    if ( *(_QWORD *)(a1 + 240) >= 8uLL )
      v16 = *v14;
    v17 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)v24 = v16;
    *(_QWORD *)&v24[2] = v17;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v24, v29) )
    {
      v29[0] = *(_OWORD *)&off_180270C80;
      v18 = a1 + 216;
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v18 = *v14;
      v19 = *(_QWORD *)(a1 + 232);
      *(_QWORD *)v24 = v18;
      *(_QWORD *)&v24[2] = v19;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v24, v29) )
      {
        v29[0] = *(_OWORD *)&off_180270C50;
        v20 = a1 + 216;
        if ( *(_QWORD *)(a1 + 240) >= 8uLL )
          v20 = *v14;
        v21 = *(_QWORD *)(a1 + 232);
        *(_QWORD *)v24 = v20;
        *(_QWORD *)&v24[2] = v21;
        *(_DWORD *)(a1 + 40) = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v24, v29) != 0 ? 27 : 25;
      }
      else
      {
        *(_DWORD *)(a1 + 40) = 24;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 40) = 26;
    }
    std::wstring::_Tidy_deallocate((__int64)v30);
  }
  v22 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  v23 = v22;
  if ( v22 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v32);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x375,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v22);
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v32);
    return v23;
  }
}
