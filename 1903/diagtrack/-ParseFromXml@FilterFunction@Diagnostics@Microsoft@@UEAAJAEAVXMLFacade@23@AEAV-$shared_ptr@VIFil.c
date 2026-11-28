/*
 * XREFs of ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180183800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180179378 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801827D4 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023AC48 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  char *v6; // rcx
  unsigned __int64 *v7; // rax
  char *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r14
  _QWORD *v12; // rax
  __int64 *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  int v23[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C0h]
  char v25[16]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v27; // [rsp+58h] [rbp-A0h]
  __int128 v28[2]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v29[2]; // [rsp+80h] [rbp-78h] BYREF
  __m128i v30; // [rsp+90h] [rbp-68h]
  _QWORD v31[2]; // [rsp+A0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v24 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  v26 = 0LL;
  v27 = 7LL;
  *(_WORD *)v25 = 0;
  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v31);
  v6 = (char *)v31;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (char *)v31[0];
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6, si128.m128i_i64[0], (char *)L"function", 8LL) )
  {
    v30 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v29[0]) = 0;
    v28[0] = *(_OWORD *)&off_18029E240;
    *(_QWORD *)v23 = &pwsz;
    *(_QWORD *)&v23[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v23, v28, v29) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52447LL);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v31);
      return 2277844039LL;
    }
    std::wstring::operator=(v25, v29);
    v28[0] = *(_OWORD *)&off_18029E230;
    *(_QWORD *)v23 = &pwsz;
    *(_QWORD *)&v23[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v23, v28, v29) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x346,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52448LL);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v31);
      return 2277844040LL;
    }
    v7 = v29;
    if ( v30.m128i_i64[1] >= 8uLL )
      v7 = (unsigned __int64 *)v29[0];
    *(_QWORD *)v23 = v7;
    *(_QWORD *)&v23[2] = v30.m128i_i64[0];
    v28[0] = *(_OWORD *)v23;
    *(_DWORD *)(a1 + 280) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v28);
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v31);
      return 0LL;
    }
    v9 = v25;
    if ( v27 >= 8 )
      v9 = *(char **)v25;
    v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v9, v26, 0LL, 46);
    if ( v10 == -1 || (v11 = v10 + 1, v10 + 1 >= v26) )
    {
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v31);
      return 2277838928LL;
    }
    v12 = std::wstring::substr((__int64)v25, v28, 0LL);
    v13 = (__int64 *)(a1 + 216);
    std::wstring::operator=((_OWORD *)(a1 + 216), (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v28);
    v14 = std::wstring::substr((__int64)v25, v28, v11);
    std::wstring::operator=((_OWORD *)(a1 + 248), (__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v28);
    v28[0] = *(_OWORD *)&off_18029DF60;
    v15 = a1 + 216;
    if ( *(_QWORD *)(a1 + 240) >= 8uLL )
      v15 = *v13;
    v16 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)v23 = v15;
    *(_QWORD *)&v23[2] = v16;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v23, (__int64)v28) )
    {
      v28[0] = *(_OWORD *)&off_18029DF70;
      v17 = a1 + 216;
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v17 = *v13;
      v18 = *(_QWORD *)(a1 + 232);
      *(_QWORD *)v23 = v17;
      *(_QWORD *)&v23[2] = v18;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v23, (__int64)v28) )
      {
        v28[0] = *(_OWORD *)&off_18029DF20;
        v19 = a1 + 216;
        if ( *(_QWORD *)(a1 + 240) >= 8uLL )
          v19 = *v13;
        v20 = *(_QWORD *)(a1 + 232);
        *(_QWORD *)v23 = v19;
        *(_QWORD *)&v23[2] = v20;
        *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ICompare((__int64)v23, (__int64)v28) != 0
                             ? 27
                             : 25;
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
    std::wstring::_Tidy_deallocate((__int64)v29);
  }
  v21 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  v22 = v21;
  if ( v21 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v31);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v21);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v31);
    return v22;
  }
}
