/*
 * XREFs of _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::dtor$0 @ 0x180171DEB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>((SC_HANDLE *)(a2 + 48));
}
