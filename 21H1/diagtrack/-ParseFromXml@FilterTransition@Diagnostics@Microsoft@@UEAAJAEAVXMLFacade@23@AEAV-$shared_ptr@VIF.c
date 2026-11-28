/*
 * XREFs of ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802105A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18008C490 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800EF488 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F38B0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020BA40 (-CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020F324 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromXml(
        Microsoft::Diagnostics::FilterTransition *this,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  std::_Ref_count_base *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  size_t v9; // rax
  unsigned __int64 v10; // rbx
  char *v11; // rax
  char *v12; // rax
  _DWORD v13[4]; // [rsp+20h] [rbp-B8h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+30h] [rbp-A8h] BYREF
  char Src[16]; // [rsp+50h] [rbp-88h] BYREF
  __m128i si128; // [rsp+60h] [rbp-78h]
  char v17[16]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+80h] [rbp-58h]
  __int64 v19; // [rsp+88h] [rbp-50h]
  __int128 v20[2]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *(_OWORD *)v14 = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a3,
    (__int64 *)v14);
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)Src = 0;
  v18 = 0LL;
  v19 = 7LL;
  *(_WORD *)v17 = 0;
  v20[0] = *(_OWORD *)&off_1802DA4E0;
  v14[0] = (std::_Ref_count_base *)word_1802E8084;
  v14[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v14,
                       v20,
                       Src) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x617,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52449LL);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)Src);
    return 2277844041LL;
  }
  else
  {
    std::wstring::operator=(v17, Src);
    v20[0] = *(_OWORD *)&off_1802DA4D0;
    v14[0] = (std::_Ref_count_base *)word_1802E8084;
    v14[1] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v14,
                         v20,
                         Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x620,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C5244ALL);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2277844042LL;
    }
    else
    {
      v5 = (std::_Ref_count_base *)Src;
      if ( si128.m128i_i64[1] >= 8uLL )
        v5 = *(std::_Ref_count_base **)Src;
      v14[0] = v5;
      v14[1] = (std::_Ref_count_base *)si128.m128i_i64[0];
      v20[0] = *(_OWORD *)v14;
      *((_DWORD *)this + 20) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v20);
      v6 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = std::wstring::find(v17, 46, 0LL);
        v20[1] = (__int128)_mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v20[0]) = 0;
        if ( v9 == -1LL || (v10 = v9 + 1, v9 + 1 >= v18) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x62E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x87C5244BLL);
          std::wstring::_Tidy_deallocate((__int64)v20);
          std::wstring::_Tidy_deallocate((__int64)v17);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return 2277844043LL;
        }
        else
        {
          v11 = std::wstring::substr(v17, (char *)v14, 0LL, v9);
          std::wstring::operator=((__int64)this + 48, (__int64)v11);
          std::wstring::_Tidy_deallocate((__int64)v14);
          v12 = std::wstring::substr(v17, (char *)v14, v10, 0xFFFFFFFFFFFFFFFFuLL);
          std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(
            (_QWORD *)this + 11,
            (__int64)v12);
          std::wstring::_Tidy_deallocate((__int64)v14);
          *((_WORD *)this + 42) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(v13, (char **)this + 11);
          std::wstring::_Tidy_deallocate((__int64)v20);
          std::wstring::_Tidy_deallocate((__int64)v17);
          std::wstring::_Tidy_deallocate((__int64)Src);
          Microsoft::Diagnostics::FilterTransition::CacheHash(this, 0LL);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x623,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)v6);
        std::wstring::_Tidy_deallocate((__int64)v17);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v7;
      }
    }
  }
}
