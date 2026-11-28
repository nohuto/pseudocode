/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseResponseHeaders_::_1_::dtor$0 @ 0x180065326
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$multimap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180062A64 (--1-$multimap@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@UCaseInsensitive.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::ParseResponseHeaders_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::multimap<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>::~multimap<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>(*(char ***)(a2 + 88));
  }
}
