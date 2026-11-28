/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18012ACA4
 * Callers:
 *     _DesktopAppXExecuteCommandBase::GetUriStringFromShellItem_::_1_::dtor$0 @ 0x18012CDB2 (_DesktopAppXExecuteCommandBase--GetUriStringFromShellItem_--_1_--dtor$0.c)
 *     _Windows::Internal::Feedback::CaptureEngine::CalculateChildWithSameString_::_1_::dtor$6 @ 0x180222317 (_Windows--Internal--Feedback--CaptureEngine--CalculateChildWithSameString_--_1_--dtor$6.c)
 *     _Windows::Internal::Feedback::CaptureEngine::CalculateChildWithSameString_::_1_::dtor$7 @ 0x180222323 (_Windows--Internal--Feedback--CaptureEngine--CalculateChildWithSameString_--_1_--dtor$7.c)
 *     _Windows::Internal::Feedback::CaptureEngine::GetElementInfo_::_1_::dtor$1 @ 0x180223D95 (_Windows--Internal--Feedback--CaptureEngine--GetElementInfo_--_1_--dtor$1.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1804454D4 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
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
