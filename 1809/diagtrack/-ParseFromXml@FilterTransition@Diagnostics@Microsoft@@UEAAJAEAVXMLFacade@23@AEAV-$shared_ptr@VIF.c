/*
 * XREFs of ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18017D8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18016143C (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017C0E4 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1801B1B18 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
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
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdi
  _QWORD *v13; // rax
  __int64 *v14; // rax
  int v15; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+28h] [rbp-B0h]
  std::_Ref_count_base *v17[2]; // [rsp+30h] [rbp-A8h] BYREF
  char v18[16]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-78h]
  unsigned __int64 v20; // [rsp+68h] [rbp-70h]
  unsigned __int64 v21[2]; // [rsp+70h] [rbp-68h] BYREF
  __m128i si128; // [rsp+80h] [rbp-58h]
  __int128 v23[2]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v16 = -2LL;
  *(_OWORD *)v17 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v17);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v21[0]) = 0;
  v19 = 0LL;
  v20 = 7LL;
  *(_WORD *)v18 = 0;
  v23[0] = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
  v17[0] = (std::_Ref_count_base *)&pwsz;
  v17[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v17, v23, v21) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x610,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)v21);
    return 2147944010LL;
  }
  else
  {
    std::wstring::operator=(v18, v21);
    v23[0] = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
    v17[0] = (std::_Ref_count_base *)&pwsz;
    v17[1] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v17, v23, v21) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x619,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return 2147944010LL;
    }
    else
    {
      v5 = (std::_Ref_count_base *)v21;
      if ( si128.m128i_i64[1] >= 8uLL )
        v5 = (std::_Ref_count_base *)v21[0];
      v17[0] = v5;
      v17[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
      v23[0] = *(_OWORD *)v17;
      *(_DWORD *)(a1 + 80) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v23);
      v6 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = v18;
        if ( v20 >= 8 )
          v9 = *(char **)v18;
        v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v9, v19, 0LL, 46);
        v23[1] = (__int128)_mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v23[0]) = 0;
        if ( v10 == -1 || (v12 = v10 + 1, v10 + 1 >= v19) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x627,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v23);
          std::wstring::_Tidy_deallocate((__int64)v18);
          std::wstring::_Tidy_deallocate((__int64)v21);
          return 2147944010LL;
        }
        else
        {
          v13 = std::wstring::substr((__int64)v18, v17, v11);
          std::wstring::operator=((_OWORD *)(a1 + 48), (__int64)v13);
          std::wstring::_Tidy_deallocate((__int64)v17);
          v14 = std::wstring::substr((__int64)v18, v17, v12);
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(a1 + 88, v14);
          std::wstring::_Tidy_deallocate((__int64)v17);
          *(_WORD *)(a1 + 84) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v15, a1 + 88);
          std::wstring::_Tidy_deallocate((__int64)v23);
          std::wstring::_Tidy_deallocate((__int64)v18);
          std::wstring::_Tidy_deallocate((__int64)v21);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x61C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)v6);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v21);
        return v7;
      }
    }
  }
}
