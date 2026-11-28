/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x1803DDFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::UnsubscribeFromServices(
        CImmersiveShellHookService *this,
        IServiceProvider *pServiceProvider)
{
  unsigned int *p_shellHookMessage; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx

  p_shellHookMessage = &this->_shellHookMessage;
  v4 = *(_QWORD *)&this->_shellHookMessage;
  if ( v4 )
  {
    if ( HIDWORD(this->_eventSinks._spaSinks._parray) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    if ( HIDWORD(this->_eventSinks._spaSinks._parrayT) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)p_shellHookMessage + 32LL))(*(_QWORD *)p_shellHookMessage);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_shellHookMessage);
  }
  v5 = *(_QWORD *)&this->_eventSinks._cNonNullSinks;
  if ( v5 )
  {
    *(_QWORD *)&this->_eventSinks._cNonNullSinks = 0LL;
    (*(void (__fastcall **)(__int64, IServiceProvider *))(*(_QWORD *)v5 + 16LL))(v5, pServiceProvider);
  }
  return 0LL;
}
