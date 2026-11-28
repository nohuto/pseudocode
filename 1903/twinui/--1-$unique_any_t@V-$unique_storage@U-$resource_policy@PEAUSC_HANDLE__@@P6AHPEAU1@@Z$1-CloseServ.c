/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B9430
 * Callers:
 *     _DesktopAppXActivator::IsServiceRunning_::_1_::dtor$0 @ 0x1800B9E41 (_DesktopAppXActivator--IsServiceRunning_--_1_--dtor$0.c)
 *     _DesktopAppXActivator::IsServiceRunning_::_1_::dtor$1 @ 0x1800B9E4D (_DesktopAppXActivator--IsServiceRunning_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (__cdecl*)(SC_HANDLE__ *),&CloseServiceHandle,wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t> > > *this)
{
  SC_HANDLE__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    CloseServiceHandle(m_ptr);
}
