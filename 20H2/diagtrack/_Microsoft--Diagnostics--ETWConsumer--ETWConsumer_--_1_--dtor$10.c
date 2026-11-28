/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$10 @ 0x1802C4CBF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>>((TRACEHANDLE *)(*(_QWORD *)(a2 + 144) + 816LL));
}
