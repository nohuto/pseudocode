/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C84
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::StopDiagTrackService_::_1_::dtor$0 @ 0x180044842 (_Microsoft--Diagnostics--Utils--Os--StopDiagTrackService_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessId_::_1_::dtor$0 @ 0x1800C891C (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessId_::_1_::dtor$2 @ 0x1800C8934 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::dtor$0 @ 0x18016BADB (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfiedWorker_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::dtor$1 @ 0x18016BAE7 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfiedWorker_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::dtor$1 @ 0x18017967B (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::dtor$3 @ 0x180179693 (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Os::StartNdiscapService_::_1_::dtor$0 @ 0x180196A69 (_Microsoft--Diagnostics--Utils--Os--StartNdiscapService_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::StopNdiscapService_::_1_::dtor$0 @ 0x180197BF7 (_Microsoft--Diagnostics--Utils--Os--StopNdiscapService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,0,std::nullptr_t>>>(
        SC_HANDLE *a1)
{
  SC_HANDLE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseServiceHandle(v1);
  return result;
}
