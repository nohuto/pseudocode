/*
 * XREFs of ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180183140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180179DFC (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x18017FFD0 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_18017FFD0.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180182404 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180184178 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023E0FC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::FilterConst::ParseFromXml(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v5; // r9
  __int64 result; // rax
  int *v7; // rax
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-A8h]
  __int128 v13; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+50h] [rbp-88h]
  int v15[2]; // [rsp+58h] [rbp-80h] BYREF
  __m128i v16; // [rsp+68h] [rbp-70h]
  unsigned __int64 v17[2]; // [rsp+78h] [rbp-60h] BYREF
  __m128i v18; // [rsp+88h] [rbp-50h]
  _WORD v19[8]; // [rsp+98h] [rbp-40h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v14 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v19[0] = 0;
  *(_OWORD *)v11 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v11);
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  try
  {
    v18 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17[0]) = 0;
    v13 = *(_OWORD *)&off_1802A23E0;
    v11[0] = (std::_Ref_count_base *)&pwsz;
    v11[1] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v11, &v13, v17) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52443LL);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v19);
      result = 2277844035LL;
    }
    else
    {
      v16 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v15[0]) = 0;
      v13 = *(_OWORD *)&off_1802A23F0;
      v11[0] = (std::_Ref_count_base *)&pwsz;
      v11[1] = 0LL;
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v11, &v13, v15) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52444LL);
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v17);
        std::wstring::_Tidy_deallocate((__int64)v19);
        result = 2277844036LL;
      }
      else
      {
        v7 = v15;
        if ( v16.m128i_i64[1] >= 8uLL )
          v7 = *(int **)v15;
        v11[0] = (std::_Ref_count_base *)v7;
        v11[1] = (std::_Ref_count_base *)v16.m128i_i64[0];
        v13 = *(_OWORD *)v11;
        v8 = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(&v13);
        *(_DWORD *)(a1 + 48) = v8;
        if ( v8 == 245 )
          Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(v17);
        std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a1 + 56, v17);
        v9 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1 + 56, *(_DWORD *)(a1 + 48));
        v10 = v9;
        if ( v9 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)(unsigned int)v9);
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v17);
        std::wstring::_Tidy_deallocate((__int64)v19);
        result = v10;
      }
    }
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0xFA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            v5);
    std::wstring::_Tidy_deallocate((__int64)v19);
    return v12;
  }
  return result;
}
