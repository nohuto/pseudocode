/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18013BB20
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180124848 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     std::_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x1801885A0 (std--_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt--Windows--_ea_1801885A0.c)
 *     ?GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x18026EBC0 (-GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_str.c)
 *     ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x18026F710 (-GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA-AV-$basic_string@_W.c)
 *     std::_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x180270A60 (std--_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt--Windows--_ea_180270A60.c)
 *     std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180270B70 (std--_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt--Windows--_ea_180270B70.c)
 * Callees:
 *     WINRT_WindowsCreateStringReference @ 0x180157277 (WINRT_WindowsCreateStringReference.c)
 */

HSTRING *__fastcall winrt::param::hstring::hstring(HSTRING *string, PCWSTR sourceString)
{
  __int64 v3; // rdx

  v3 = -1LL;
  do
    ++v3;
  while ( sourceString[v3] );
  WINRT_WindowsCreateStringReference(sourceString, v3, (HSTRING_HEADER *)(string + 1), string);
  return string;
}
