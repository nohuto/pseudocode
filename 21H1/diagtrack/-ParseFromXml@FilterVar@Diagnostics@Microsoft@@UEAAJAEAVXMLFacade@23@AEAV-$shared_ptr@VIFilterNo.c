/*
 * XREFs of ?ParseFromXml@FilterVar@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180210920
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180060FD4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterVar::ParseFromXml(
        char *a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  std::_Ref_count_base *v8[2]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v9; // [rsp+40h] [rbp-78h] BYREF
  char Src[16]; // [rsp+50h] [rbp-68h] BYREF
  __m128i v11; // [rsp+60h] [rbp-58h]
  _WORD v12[8]; // [rsp+70h] [rbp-48h] BYREF
  __m128i si128; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v12[0] = 0;
  *(_OWORD *)v8 = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a3,
    (__int64 *)v8);
  if ( v8[1] )
    std::_Ref_count_base::_Decref(v8[1]);
  v11 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)Src = 0;
  v9 = *(_OWORD *)&off_1802DA4E0;
  v8[0] = (std::_Ref_count_base *)word_1802E8084;
  v8[1] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__int128 *)v8,
                       &v9,
                       Src) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52442LL);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v12);
    return 2277844034LL;
  }
  else
  {
    std::wstring::operator=(a1 + 48, Src);
    v5 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)Src);
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
      std::wstring::_Tidy_deallocate((__int64)v12);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v12);
      return v6;
    }
  }
}
