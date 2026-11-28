/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18023AFC0
 * Callers:
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180239D90 (--0ShadingEngine@@QEAA@XZ.c)
 *     ??1ShadingEngine@@UEAA@XZ @ 0x18023A240 (--1ShadingEngine@@UEAA@XZ.c)
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180308680 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ??1HostAppBackground@@QEAA@XZ @ 0x18044B484 (--1HostAppBackground@@QEAA@XZ.c)
 *     _lambda_4b40e11e523127b04fe0b4acce958fae_::operator() @ 0x18044B4DC (_lambda_4b40e11e523127b04fe0b4acce958fae_--operator().c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x18044B6B0 (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__cdecl*)(HWND__ *),&DestroyWindow,wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t> > *this,
        HWND__ *ptr)
{
  HWND__ *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    DestroyWindow(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
