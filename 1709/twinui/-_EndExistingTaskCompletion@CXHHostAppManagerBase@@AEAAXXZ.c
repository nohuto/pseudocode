/*
 * XREFs of ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x1804A02E4
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18049F67C (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804A04A4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_taskCompletion);
  }
}
