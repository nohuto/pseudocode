/*
 * XREFs of ?Parse@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180134320
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18011DE94 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@UProp.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180133540 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@AEBV-$basic_string.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18015FB50 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3,
        __int64 a4)
{
  bool v7; // bl
  bool v8; // bl
  int v9; // eax
  unsigned int v10; // ebx
  __int128 *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // rax
  __int128 v21; // [rsp+38h] [rbp-F0h] BYREF
  __int128 v22; // [rsp+48h] [rbp-E0h]
  std::_Ref_count_base *v23[2]; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v24[2]; // [rsp+78h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+88h] [rbp-A0h]
  char v26[16]; // [rsp+98h] [rbp-90h] BYREF
  __m128i v27; // [rsp+A8h] [rbp-80h]
  int v28[4]; // [rsp+C0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+D0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  *(_OWORD *)v23 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v23);
  if ( v23[1] )
    std::_Ref_count_base::_Decref(v23[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24[0]) = 0;
  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 7LL;
  LOWORD(v21) = 0;
  std::wstring::wstring((char *)v23, L"name");
  std::wstring::wstring(v26, &pwsz);
  v7 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v26, v23, v24) != 1;
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v23);
  if ( v7 )
  {
    std::wstring::operator=((char *)&v21, v24);
    std::wstring::wstring((char *)v23, L"type");
    std::wstring::wstring(v26, &pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v26, v23, v24) != 1;
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v23);
    if ( v8 )
    {
      *(_DWORD *)(a1 + 72) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v24);
      v9 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v12 = &v21;
        if ( *((_QWORD *)&v22 + 1) >= 8uLL )
          v12 = (__int128 *)v21;
        v13 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v12, v22, 0LL, 46);
        v27 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v26 = 0;
        if ( v13 == -1LL || (v15 = v13 + 1, v13 + 1 >= (unsigned __int64)v22) )
        {
          *(_OWORD *)v28 = v21;
          v29 = v22;
          CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v23);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)CurrentFilePosition, 4156LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x52D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v26);
          std::wstring::_Tidy_deallocate((__int64)&v21);
          std::wstring::_Tidy_deallocate((__int64)v24);
          return 2147944010LL;
        }
        else
        {
          v16 = std::wstring::substr(&v21, (__int64)v28, v14, v13);
          std::wstring::operator=((_OWORD *)(a1 + 40), v16);
          std::wstring::_Tidy_deallocate((__int64)v28);
          v17 = std::wstring::substr(&v21, (__int64)v28, v15, 0xFFFFFFFFFFFFFFFFuLL);
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring const &>(
            (__int64 *)(a1 + 80),
            v17);
          std::wstring::_Tidy_deallocate((__int64)v28);
          *(_WORD *)(a1 + 76) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v23, a1 + 80);
          std::wstring::_Tidy_deallocate((__int64)v26);
          std::wstring::_Tidy_deallocate((__int64)&v21);
          std::wstring::_Tidy_deallocate((__int64)v24);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x521,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)v9);
        std::wstring::_Tidy_deallocate((__int64)&v21);
        std::wstring::_Tidy_deallocate((__int64)v24);
        return v10;
      }
    }
    else
    {
      v19 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v23);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)v19, 4160LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)&v21);
      std::wstring::_Tidy_deallocate((__int64)v24);
      return 2147944010LL;
    }
  }
  else
  {
    v20 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, v23);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)v20, 4160LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x514,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)&v21);
    std::wstring::_Tidy_deallocate((__int64)v24);
    return 2147944010LL;
  }
}
