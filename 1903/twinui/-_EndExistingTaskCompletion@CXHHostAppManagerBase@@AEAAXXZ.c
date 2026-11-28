/*
 * XREFs of ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x18044A7B0
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x180448280 (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18044AAA4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CXHHostAppManagerBase::_EndExistingTaskCompletion(CXHHostAppManagerBase *this)
{
  Microsoft::WRL::ComPtr<IOSTaskCompletion> *p_m_taskCompletion; // rbx
  IOSTaskCompletion *ptr; // rcx

  p_m_taskCompletion = &this->m_taskCompletion;
  ptr = this->m_taskCompletion.ptr_;
  if ( ptr )
  {
    ptr->EndTask(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_taskCompletion);
  }
}
