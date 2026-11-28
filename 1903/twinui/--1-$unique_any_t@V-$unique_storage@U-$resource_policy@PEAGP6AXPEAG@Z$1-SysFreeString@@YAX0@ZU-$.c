/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014B520
 * Callers:
 *     _DesktopAppXExecuteCommandBase::GetUriStringFromShellItem_::_1_::dtor$0 @ 0x18014D6A2 (_DesktopAppXExecuteCommandBase--GetUriStringFromShellItem_--_1_--dtor$0.c)
 *     _BSTRFromHString_::_1_::dtor$0 @ 0x180239A13 (_BSTRFromHString_--_1_--dtor$0.c)
 *     _UIElementSnapshot::GetAutomationId_::_1_::dtor$0 @ 0x180246CEC (_UIElementSnapshot--GetAutomationId_--_1_--dtor$0.c)
 *     _UIElementSnapshot::GetName_::_1_::dtor$0 @ 0x180246E2C (_UIElementSnapshot--GetName_--_1_--dtor$0.c)
 *     _UIElementSnapshot::GetText_::_1_::dtor$1 @ 0x1802470C5 (_UIElementSnapshot--GetText_--_1_--dtor$1.c)
 *     _UIElementSnapshot::GetValue_::_1_::dtor$1 @ 0x180247192 (_UIElementSnapshot--GetValue_--_1_--dtor$1.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1803FE530 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x18045F914 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *this)
{
  wchar_t *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    SysFreeString(m_ptr);
}
