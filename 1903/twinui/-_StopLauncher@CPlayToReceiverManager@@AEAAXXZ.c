/*
 * XREFs of ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180358F58
 * Callers:
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x180357D20 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1803584D0 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlayToReceiverManager::_StopLauncher(CPlayToReceiverManager *this)
{
  Microsoft::WRL::ComPtr<IPlayToReceiverLauncher> *p_spLauncher; // rbx
  IPlayToReceiverLauncher *ptr; // rcx

  p_spLauncher = &this->_spLauncher;
  ptr = this->_spLauncher.ptr_;
  if ( ptr )
  {
    ptr->Stop(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spLauncher);
  }
}
