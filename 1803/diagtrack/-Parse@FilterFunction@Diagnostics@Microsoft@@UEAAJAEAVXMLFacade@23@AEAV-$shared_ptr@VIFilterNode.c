/*
 * XREFs of ?Parse@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180133B90
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180133540 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@AEBV-$basic_string.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801C0070 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3,
        __int64 a4)
{
  char *v8; // rdx
  __int64 v9; // r8
  const wchar_t *v10; // rcx
  signed __int64 v11; // rdx
  bool v12; // bl
  bool v13; // bl
  char *v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r14
  __int64 v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  int v25; // eax
  int v26; // ecx
  _DWORD *v27; // rax
  _DWORD *CurrentFilePosition; // rax
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+38h] [rbp-F0h]
  char v33[16]; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-D8h]
  unsigned __int64 v35; // [rsp+58h] [rbp-D0h]
  _QWORD v36[2]; // [rsp+60h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v38[2]; // [rsp+80h] [rbp-A8h] BYREF
  __m128i v39; // [rsp+90h] [rbp-98h]
  char v40[32]; // [rsp+A0h] [rbp-88h] BYREF
  char v41[32]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v32 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36[0]) = 0;
  v34 = 0LL;
  v35 = 7LL;
  *(_WORD *)v33 = 0;
  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v36);
  v8 = (char *)v36;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (char *)v36[0];
  if ( si128.m128i_i64[0] == 8 )
  {
    v9 = 8LL;
    v10 = L"function";
    v11 = v8 - (char *)L"function";
    while ( *(const wchar_t *)((char *)v10 + v11) == *v10 )
    {
      ++v10;
      if ( !--v9 )
      {
        v39 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v38[0]) = 0;
        std::wstring::wstring(v40, L"name");
        std::wstring::wstring(v41, &pwsz);
        v12 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v41, v40, v38) != 1;
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v40);
        if ( !v12 )
        {
          CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v31);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)CurrentFilePosition, 4160LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::wstring::_Tidy_deallocate((__int64)v33);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return 2147944010LL;
        }
        std::wstring::operator=(v33, v38);
        std::wstring::wstring(v41, L"type");
        std::wstring::wstring(v40, &pwsz);
        v13 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v40, v41, v38) != 1;
        std::wstring::_Tidy_deallocate((__int64)v40);
        std::wstring::_Tidy_deallocate((__int64)v41);
        if ( !v13 )
        {
          v27 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v31);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)v27, 4160LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::wstring::_Tidy_deallocate((__int64)v33);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return 2147944010LL;
        }
        *(_DWORD *)(a1 + 272) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v38);
        if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
        {
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::wstring::_Tidy_deallocate((__int64)v33);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return 0LL;
        }
        v15 = v33;
        if ( v35 >= 8 )
          v15 = *(char **)v33;
        v16 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v15, v34, 0LL, 46);
        if ( v16 == -1LL || (v19 = v16 + 1, v16 + 1 >= v18) )
        {
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::wstring::_Tidy_deallocate((__int64)v33);
          std::wstring::_Tidy_deallocate((__int64)v36);
          return 2277838928LL;
        }
        v20 = std::wstring::substr(v33, (__int64)v40, v17, v16);
        v21 = (_QWORD *)(a1 + 208);
        std::wstring::operator=((_OWORD *)(a1 + 208), v20);
        std::wstring::_Tidy_deallocate((__int64)v40);
        v22 = std::wstring::substr(v33, (__int64)v40, v19, 0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::operator=((_OWORD *)(a1 + 240), v22);
        std::wstring::_Tidy_deallocate((__int64)v40);
        v23 = (_QWORD *)(a1 + 208);
        if ( *(_QWORD *)(a1 + 232) >= 8uLL )
          v23 = (_QWORD *)*v21;
        if ( (unsigned int)_o__wcsicmp(v23, L"registry") )
        {
          v24 = (_QWORD *)(a1 + 208);
          if ( *(_QWORD *)(a1 + 232) >= 8uLL )
            v24 = (_QWORD *)*v21;
          if ( (unsigned int)_o__wcsicmp(v24, L"file") )
          {
            if ( *(_QWORD *)(a1 + 232) >= 8uLL )
              v21 = (_QWORD *)*v21;
            v25 = _o__wcsicmp(v21, L"service");
            v26 = 27;
            if ( !v25 )
              v26 = 25;
            *(_DWORD *)(a1 + 32) = v26;
          }
          else
          {
            *(_DWORD *)(a1 + 32) = 24;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 32) = 26;
        }
        std::wstring::_Tidy_deallocate((__int64)v38);
        break;
      }
    }
  }
  v29 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  v30 = v29;
  if ( v29 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v36);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v29);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v36);
    return v30;
  }
}
