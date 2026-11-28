/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C31C8
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::ResolveContainerId_::_1_::dtor$2 @ 0x1800C70A3 (_Microsoft--Diagnostics--AgentManager--ResolveContainerId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$4 @ 0x1801998EE (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName_::_1_::dtor$1 @ 0x180199B4B (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByProcesName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$0 @ 0x180199DD4 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$2 @ 0x180199DE0 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes_::_1_::dtor$3 @ 0x18019A09D (_Microsoft--Diagnostics--Tracer--GetTraceBufferSizeBytes_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceMergeProperties_::_1_::dtor$1 @ 0x18019A2B0 (_Microsoft--Diagnostics--Tracer--GetTraceMergeProperties_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceMergeProperties_::_1_::dtor$2 @ 0x18019A2BC (_Microsoft--Diagnostics--Tracer--GetTraceMergeProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$7 @ 0x18019A9FF (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$3 @ 0x18019ABEE (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$9 @ 0x18019BBD7 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$10 @ 0x18019BBE3 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::Tracer::SetTemporaryFilePath_::_1_::dtor$0 @ 0x18019BD19 (_Microsoft--Diagnostics--Tracer--SetTemporaryFilePath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$5 @ 0x18019C602 (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$5.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x18019CBE1 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$1 @ 0x1802295D5 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$2 @ 0x1802295E1 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$6 @ 0x180229611 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
