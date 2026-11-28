/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C8F0
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes_::_1_::dtor$3 @ 0x1802B1426 (_Microsoft--Diagnostics--Tracer--GetTraceBufferSizeBytes_--_1_--dtor$3.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x1802B1489 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceMergeProperties_::_1_::dtor$2 @ 0x1802B14EE (_Microsoft--Diagnostics--Tracer--GetTraceMergeProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$9 @ 0x1802B1548 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$1 @ 0x1802B155A (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$7 @ 0x1802B174F (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$3 @ 0x1802B677D (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$6 @ 0x1802B678F (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$6 @ 0x1802B67C5 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$5 @ 0x1802B7868 (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$0 @ 0x1802C4073 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$2 @ 0x1802C40FD (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::SetTemporaryFilePath_::_1_::dtor$0 @ 0x1802C41AB (_Microsoft--Diagnostics--Tracer--SetTemporaryFilePath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$11 @ 0x1802CB29C (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(a1);
}
