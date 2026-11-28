/*
 * XREFs of ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020E8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004FEEC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E94D8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802083B0 (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x18020C4A0 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_18020C4A0.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020DEE4 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18020F684 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::FilterConst::ParseFromXml(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v5; // r9
  __int64 result; // rax
  int *v7; // rax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-A8h]
  __int128 v15; // [rsp+40h] [rbp-98h] BYREF
  int v16[2]; // [rsp+50h] [rbp-88h] BYREF
  __m128i v17; // [rsp+60h] [rbp-78h]
  char *v18[2]; // [rsp+70h] [rbp-68h] BYREF
  __m128i v19; // [rsp+80h] [rbp-58h]
  char *v20[2]; // [rsp+90h] [rbp-48h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20[0]) = 0;
  *(_OWORD *)v13 = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a3,
    (__int64 *)v13);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  try
  {
    v19 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    v15 = *(_OWORD *)&off_1802DD800;
    v13[0] = (std::_Ref_count_base *)word_1802EF930;
    v13[1] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, (__m128i *)v13, &v15, v18) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52443LL);
      std::wstring::_Tidy_deallocate(v18);
      std::wstring::_Tidy_deallocate(v20);
      result = 2277844035LL;
    }
    else
    {
      v17 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v16[0]) = 0;
      v15 = *(_OWORD *)&off_1802DD810;
      v13[0] = (std::_Ref_count_base *)word_1802EF930;
      v13[1] = 0LL;
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                           a2,
                           (__m128i *)v13,
                           &v15,
                           v16) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)0x87C52444LL);
        std::wstring::_Tidy_deallocate((char **)v16);
        std::wstring::_Tidy_deallocate(v18);
        std::wstring::_Tidy_deallocate(v20);
        result = 2277844036LL;
      }
      else
      {
        v7 = v16;
        if ( v17.m128i_i64[1] >= 8uLL )
          v7 = *(int **)v16;
        v13[0] = (std::_Ref_count_base *)v7;
        v13[1] = (std::_Ref_count_base *)v17.m128i_i64[0];
        v15 = *(_OWORD *)v13;
        v8 = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(&v15);
        *(_DWORD *)(a1 + 48) = v8;
        if ( v8 == 245 )
          Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(v18);
        std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a1 + 56, (char *)v18);
        v11 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1 + 56, *(_DWORD *)(a1 + 48), v9, v10);
        v12 = v11;
        if ( v11 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate((char **)v16);
        std::wstring::_Tidy_deallocate(v18);
        std::wstring::_Tidy_deallocate(v20);
        result = v12;
      }
    }
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0xFA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            v5);
    std::wstring::_Tidy_deallocate(v20);
    return v14;
  }
  return result;
}
