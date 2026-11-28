/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D34A0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData2_::_1_::dtor$3 @ 0x1800DBAA9 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData2_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return WerpFreeString();
  return result;
}
