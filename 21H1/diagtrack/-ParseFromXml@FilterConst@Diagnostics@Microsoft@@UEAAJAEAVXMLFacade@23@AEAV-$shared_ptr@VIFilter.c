/*
 * XREFs of ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802097F0 (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x18020D8E0 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_18020D8E0.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F324 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180210AC4 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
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
  int v14[2]; // [rsp+50h] [rbp-88h] BYREF
  __m128i v15; // [rsp+60h] [rbp-78h]
  char v16[16]; // [rsp+70h] [rbp-68h] BYREF
  __m128i v17; // [rsp+80h] [rbp-58h]
  _WORD v18[8]; // [rsp+90h] [rbp-48h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v18[0] = 0;
  *(_OWORD *)v11 = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a3,
    (__int64 *)v11);
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  try
  {
    v17 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v16 = 0;
    v13 = *(_OWORD *)&off_1802DA4C0;
    v11[0] = (std::_Ref_count_base *)word_1802E8084;
    v11[1] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, (__int128 *)v11, &v13, v16) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52443LL);
      std::wstring::_Tidy_deallocate((__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v18);
      result = 2277844035LL;
    }
    else
    {
      v15 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v14[0]) = 0;
      v13 = *(_OWORD *)&off_1802DA4D0;
      v11[0] = (std::_Ref_count_base *)word_1802E8084;
      v11[1] = 0LL;
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                           a2,
                           (__int128 *)v11,
                           &v13,
                           v14) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52444LL);
        std::wstring::_Tidy_deallocate((__int64)v14);
        std::wstring::_Tidy_deallocate((__int64)v16);
        std::wstring::_Tidy_deallocate((__int64)v18);
        result = 2277844036LL;
      }
      else
      {
        v7 = v14;
        if ( v15.m128i_i64[1] >= 8uLL )
          v7 = *(int **)v14;
        v11[0] = (std::_Ref_count_base *)v7;
        v11[1] = (std::_Ref_count_base *)v15.m128i_i64[0];
        v13 = *(_OWORD *)v11;
        v8 = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(&v13);
        *(_DWORD *)(a1 + 48) = v8;
        if ( v8 == 245 )
          Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(v16);
        std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a1 + 56, v16);
        v9 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1 + 56, *(_DWORD *)(a1 + 48));
        v10 = v9;
        if ( v9 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)(unsigned int)v9);
        std::wstring::_Tidy_deallocate((__int64)v14);
        std::wstring::_Tidy_deallocate((__int64)v16);
        std::wstring::_Tidy_deallocate((__int64)v18);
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
    std::wstring::_Tidy_deallocate((__int64)v18);
    return v12;
  }
  return result;
}
