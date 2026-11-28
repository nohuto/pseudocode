/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180141858
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$4 @ 0x18014228F (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Tracer::ConfigureHeapSnapshot_::_1_::dtor$2 @ 0x1801425B3 (_Microsoft--Diagnostics--Tracer--ConfigureHeapSnapshot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$0 @ 0x180142799 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::dtor$2 @ 0x1801427A5 (_Microsoft--Diagnostics--TraceMergeTextClientHandler--GetNGenPdbsPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes_::_1_::dtor$3 @ 0x1801429F1 (_Microsoft--Diagnostics--Tracer--GetTraceBufferSizeBytes_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$2 @ 0x180142C2F (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$2 @ 0x180142EB0 (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$4 @ 0x180142EC8 (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$5 @ 0x1801439FC (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$10 @ 0x180143A20 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$11 @ 0x180143A2C (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::Tracer::SetTemporaryFilePath_::_1_::dtor$1 @ 0x180143B7E (_Microsoft--Diagnostics--Tracer--SetTemporaryFilePath_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$4 @ 0x18014444E (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$4.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x180144792 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$2 @ 0x1801BBC31 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$3 @ 0x1801BBC3D (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$7 @ 0x1801BBC6D (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::ResolveContainerId_::_1_::dtor$3 @ 0x1801EEE45 (_Microsoft--Diagnostics--RunExeHelperDef--ResolveContainerId_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
    SysFreeString(v1);
}
