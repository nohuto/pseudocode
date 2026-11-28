/*
 * XREFs of ??1HttpResponse@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014CCF8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18014E3A0 (-_Destroy@-$_Ref_count_obj@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpResponse::~HttpResponse(char **this)
{
  std::wstring::_Tidy_deallocate((__int64)(this + 16));
  std::wstring::_Tidy_deallocate((__int64)(this + 9));
  std::string::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate((__int64)this);
}
