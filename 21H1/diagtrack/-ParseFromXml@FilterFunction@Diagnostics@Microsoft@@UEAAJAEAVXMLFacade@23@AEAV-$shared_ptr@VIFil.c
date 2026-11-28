/*
 * XREFs of ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020FF80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180057094 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F38B0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180208CFC (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020B8B0 (-CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F324 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ParseFromXml(
        Microsoft::Diagnostics::FilterFunction *this,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rcx
  char *v7; // rax
  size_t v9; // rax
  unsigned __int64 v10; // r14
  char *v11; // rax
  char *v12; // rbx
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rax
  __int64 v16; // rcx
  char *v17; // rax
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v22[2]; // [rsp+40h] [rbp-B8h] BYREF
  char Src[16]; // [rsp+60h] [rbp-98h] BYREF
  __m128i v24; // [rsp+70h] [rbp-88h]
  _QWORD v25[2]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int64 v26; // [rsp+90h] [rbp-68h]
  __int64 v27; // [rsp+98h] [rbp-60h]
  _QWORD v28[2]; // [rsp+A0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28[0]) = 0;
  v26 = 0LL;
  v27 = 7LL;
  LOWORD(v25[0]) = 0;
  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v28);
  v6 = v28;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (_QWORD *)v28[0];
  if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v6, si128.m128i_i64[0], L"function", 8LL) )
  {
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)Src = 0;
    v22[0] = *(_OWORD *)&off_1802DA4E0;
    *(_QWORD *)v21 = word_1802E8084;
    *(_QWORD *)&v21[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v21,
                         v22,
                         Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52447LL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v28);
      return 2277844039LL;
    }
    std::wstring::operator=((char *)v25, Src);
    v22[0] = *(_OWORD *)&off_1802DA4D0;
    *(_QWORD *)v21 = word_1802E8084;
    *(_QWORD *)&v21[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v21,
                         v22,
                         Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x346,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52448LL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v28);
      return 2277844040LL;
    }
    v7 = Src;
    if ( v24.m128i_i64[1] >= 8uLL )
      v7 = *(char **)Src;
    *(_QWORD *)v21 = v7;
    *(_QWORD *)&v21[2] = v24.m128i_i64[0];
    v22[0] = *(_OWORD *)v21;
    *((_DWORD *)this + 70) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v22);
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      Microsoft::Diagnostics::FilterFunction::CacheHash(this, 0LL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v28);
      return 0LL;
    }
    v9 = std::wstring::find((char *)v25, 46, 0LL);
    if ( v9 == -1LL || (v10 = v9 + 1, v9 + 1 >= v26) )
    {
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v28);
      return 2277838928LL;
    }
    v11 = std::wstring::substr(v25, (char *)v22, 0LL, v9);
    v12 = (char *)this + 216;
    std::wstring::operator=((__int64)this + 216, (__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v13 = std::wstring::substr(v25, (char *)v22, v10, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=((__int64)this + 248, (__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v22[0] = *(_OWORD *)&off_1802DA200;
    v14 = *((_QWORD *)this + 29);
    v15 = (char *)this + 216;
    if ( *((_QWORD *)this + 30) >= 8uLL )
      v15 = *(char **)v12;
    *(_QWORD *)v21 = v15;
    *(_QWORD *)&v21[2] = v14;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v21, (__int64 *)v22) )
    {
      v22[0] = *(_OWORD *)&off_1802DA210;
      v16 = *((_QWORD *)this + 29);
      v17 = (char *)this + 216;
      if ( *((_QWORD *)this + 30) >= 8uLL )
        v17 = *(char **)v12;
      *(_QWORD *)v21 = v17;
      *(_QWORD *)&v21[2] = v16;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v21, (__int64 *)v22) )
      {
        v22[0] = *(_OWORD *)&off_1802DA1C0;
        v18 = *((_QWORD *)this + 29);
        if ( *((_QWORD *)this + 30) >= 8uLL )
          v12 = *(char **)v12;
        *(_QWORD *)v21 = v12;
        *(_QWORD *)&v21[2] = v18;
        *((_DWORD *)this + 10) = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                                 (__int64 *)v21,
                                                 (__int64 *)v22) != 0
                               ? 27
                               : 25;
      }
      else
      {
        *((_DWORD *)this + 10) = 24;
      }
    }
    else
    {
      *((_DWORD *)this + 10) = 26;
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  v19 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  v20 = v19;
  if ( v19 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v28);
    Microsoft::Diagnostics::FilterFunction::CacheHash(this, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v19);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v28);
    return v20;
  }
}
