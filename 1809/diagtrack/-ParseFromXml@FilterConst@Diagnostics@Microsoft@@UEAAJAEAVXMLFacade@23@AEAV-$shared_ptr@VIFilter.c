/*
 * XREFs of ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18017CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180173B64 (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x180179CF8 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_180179CF8.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017C0E4 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18017DF08 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterConst::ParseFromXml(
        int *a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  int *v6; // rax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+40h] [rbp-98h] BYREF
  __int64 v12; // [rsp+50h] [rbp-88h]
  int v13[2]; // [rsp+58h] [rbp-80h] BYREF
  __m128i v14; // [rsp+68h] [rbp-70h]
  unsigned __int64 v15[2]; // [rsp+78h] [rbp-60h] BYREF
  __m128i v16; // [rsp+88h] [rbp-50h]
  _WORD v17[8]; // [rsp+98h] [rbp-40h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v12 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17[0] = 0;
  *(_OWORD *)v10 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v10);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  v16 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15[0]) = 0;
  v11 = *(_OWORD *)&off_1802708B0;
  v10[0] = (std::_Ref_count_base *)&pwsz;
  v10[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v10, &v11, v15) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate((__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v17);
    return 2147944010LL;
  }
  else
  {
    v14 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v13[0]) = 0;
    v11 = *(_OWORD *)&Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
    v10[0] = (std::_Ref_count_base *)&pwsz;
    v10[1] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v10, &v11, v13) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v13);
      std::wstring::_Tidy_deallocate((__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v17);
      return 2147944010LL;
    }
    else
    {
      v6 = v13;
      if ( v14.m128i_i64[1] >= 8uLL )
        v6 = *(int **)v13;
      v10[0] = (std::_Ref_count_base *)v6;
      v10[1] = (std::_Ref_count_base *)v14.m128i_i64[0];
      v11 = *(_OWORD *)v10;
      v7 = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(&v11);
      a1[12] = v7;
      if ( v7 == 245 )
        Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(v15);
      std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>((__int64)(a1 + 14), v15);
      if ( (int)Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType((__int64)(a1 + 14), a1[12]) >= 0 )
      {
        v8 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v9 = v8;
        if ( v8 >= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v13);
          std::wstring::_Tidy_deallocate((__int64)v15);
          (*(void (__fastcall **)(int *, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
          std::wstring::_Tidy_deallocate((__int64)v17);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)(unsigned int)v8);
          std::wstring::_Tidy_deallocate((__int64)v13);
          std::wstring::_Tidy_deallocate((__int64)v15);
          std::wstring::_Tidy_deallocate((__int64)v17);
          return v9;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v13);
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v17);
        return 2147944010LL;
      }
    }
  }
}
