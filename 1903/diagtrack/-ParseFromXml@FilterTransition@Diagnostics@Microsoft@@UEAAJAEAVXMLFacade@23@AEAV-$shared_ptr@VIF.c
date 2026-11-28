/*
 * XREFs of ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180183F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180166D80 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801827D4 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B0358 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180239C48 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180239F44 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  std::_Ref_count_base *v5; // rax
  int v6; // eax
  unsigned int v7; // edi
  char *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rax
  const void **v13; // rax
  int v14; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-B0h]
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-A8h] BYREF
  char v17[16]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-78h]
  unsigned __int64 v19; // [rsp+68h] [rbp-70h]
  unsigned __int64 v20[2]; // [rsp+70h] [rbp-68h] BYREF
  __m128i si128; // [rsp+80h] [rbp-58h]
  __int128 v22[2]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v15 = -2LL;
  *(_OWORD *)v16 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v16);
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20[0]) = 0;
  v18 = 0LL;
  v19 = 7LL;
  *(_WORD *)v17 = 0;
  v22[0] = *(_OWORD *)&off_18029E240;
  v16[0] = (std::_Ref_count_base *)&pwsz;
  v16[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v16, v22, v20) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x609,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52449LL);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v20);
    return 2277844041LL;
  }
  else
  {
    std::wstring::operator=(v17, v20);
    v22[0] = *(_OWORD *)&off_18029E230;
    v16[0] = (std::_Ref_count_base *)&pwsz;
    v16[1] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v16, v22, v20) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x612,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C5244ALL);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v20);
      return 2277844042LL;
    }
    else
    {
      v5 = (std::_Ref_count_base *)v20;
      if ( si128.m128i_i64[1] >= 8uLL )
        v5 = (std::_Ref_count_base *)v20[0];
      v16[0] = v5;
      v16[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
      v22[0] = *(_OWORD *)v16;
      *(_DWORD *)(a1 + 80) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v22);
      v6 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = v17;
        if ( v19 >= 8 )
          v9 = *(char **)v17;
        v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v9, v18, 0LL, 46);
        v22[1] = (__int128)_mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v22[0]) = 0;
        if ( v10 == -1 || (v11 = v10 + 1, v10 + 1 >= v18) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x620,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x87C5244BLL);
          std::wstring::_Tidy_deallocate((__int64)v22);
          std::wstring::_Tidy_deallocate((__int64)v17);
          std::wstring::_Tidy_deallocate((__int64)v20);
          return 2277844043LL;
        }
        else
        {
          v12 = std::wstring::substr((__int64)v17, v16, 0LL);
          std::wstring::operator=((_OWORD *)(a1 + 48), (__int64)v12);
          std::wstring::_Tidy_deallocate((__int64)v16);
          v13 = (const void **)std::wstring::substr((__int64)v17, v16, v11);
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(a1 + 88, v13);
          std::wstring::_Tidy_deallocate((__int64)v16);
          *(_WORD *)(a1 + 84) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v14, a1 + 88);
          std::wstring::_Tidy_deallocate((__int64)v22);
          std::wstring::_Tidy_deallocate((__int64)v17);
          std::wstring::_Tidy_deallocate((__int64)v20);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x615,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)v6);
        std::wstring::_Tidy_deallocate((__int64)v17);
        std::wstring::_Tidy_deallocate((__int64)v20);
        return v7;
      }
    }
  }
}
