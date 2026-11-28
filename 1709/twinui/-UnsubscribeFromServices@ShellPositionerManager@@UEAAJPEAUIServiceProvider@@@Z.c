/*
 * XREFs of ?UnsubscribeFromServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803E0E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::UnsubscribeFromServices(
        ShellPositionerManager *this,
        IServiceProvider *serviceProvider)
{
  if ( LODWORD(this->m_monitorManager.ptr_) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap88 + 96LL))(*(_QWORD *)&this->gap88);
    LODWORD(this->m_monitorManager.ptr_) = 0;
  }
  if ( HIDWORD(this->m_monitorManager.ptr_) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_tabletMode + 80LL))(*(_QWORD *)&this->m_tabletMode);
    HIDWORD(this->m_monitorManager.ptr_) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerFrameworkViewTypeChangedHandler>);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap88);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_tabletMode);
  return 0LL;
}
