/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D5900
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::ResolveContainerId_::_1_::dtor$2 @ 0x1800D88B4 (_Microsoft--Diagnostics--AgentManager--ResolveContainerId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$3 @ 0x180192A54 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName_::_1_::dtor$0 @ 0x180192C79 (_Microsoft--Diagnostics--Tracer--ConfigureSnapshotByProcesName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$0 @ 0x180192E69 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$2 @ 0x180192E75 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes_::_1_::dtor$3 @ 0x180193111 (_Microsoft--Diagnostics--Tracer--GetTraceBufferSizeBytes_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceMergeProperties_::_1_::dtor$1 @ 0x180193328 (_Microsoft--Diagnostics--Tracer--GetTraceMergeProperties_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceMergeProperties_::_1_::dtor$2 @ 0x180193334 (_Microsoft--Diagnostics--Tracer--GetTraceMergeProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$3 @ 0x180193649 (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$2 @ 0x1801937E8 (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$8 @ 0x18019427D (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$9 @ 0x180194289 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::Tracer::SetTemporaryFilePath_::_1_::dtor$0 @ 0x180194382 (_Microsoft--Diagnostics--Tracer--SetTemporaryFilePath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$5 @ 0x180194B3C (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$5.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x180194E4D (_wil--make_bstr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$1 @ 0x1802177C9 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$2 @ 0x1802177D5 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$6 @ 0x180217805 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
