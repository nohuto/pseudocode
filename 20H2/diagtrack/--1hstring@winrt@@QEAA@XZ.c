/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ @ 0x180148E00
 * Callers:
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual_::_1_::dtor$2 @ 0x1802B5B53 (_Microsoft--Diagnostics--WebAccountUserIdentity--AreProvidersEqual_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$2 @ 0x1802B6157 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity_::_1_::dtor$3 @ 0x1802B621B (_Microsoft--Diagnostics--WebAccountUserIdentity--GetIdentity_--_1_--dtor$3.c)
 *     __lambda_5b175d8a60624f65b0f4aa1dd8722951_::operator()_::_1_::dtor$1 @ 0x1802BAFFF (__lambda_5b175d8a60624f65b0f4aa1dd8722951_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$32 @ 0x1802C2CA5 (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$32.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$8 @ 0x1802C9065 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$14 @ 0x1802C9077 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$14.c)
 *     _std::_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$5 @ 0x1802C9089 (_std--_Func_impl_no_alloc__lambda_bf248713c9cff25bb1a72cbf8ded4198__std--basic_stri_ea_1802C9089.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$1 @ 0x1802CA60F (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$1.c)
 *     _winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_winrt::hstring_winrt::hstring__winrt::hstring_winrt::hstring_::Lookup_::_1_::dtor$0 @ 0x1802CA621 (_winrt--impl--consume_Windows_Foundation_Collections_IMapView_winrt--Windows--Foundation--Collec.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$3 @ 0x1802CC260 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::hstring::~hstring(HSTRING *this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
