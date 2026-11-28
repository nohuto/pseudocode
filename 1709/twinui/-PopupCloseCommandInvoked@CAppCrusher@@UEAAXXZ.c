/*
 * XREFs of ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180178E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180013860 (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::PopupCloseCommandInvoked(CAppCrusher *this)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationTerminator> terminator; // [rsp+40h] [rbp+8h] BYREF

  terminator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&terminator);
  if ( IUnknown_QueryService(
         *(IUnknown **)&this[-1]._fCloseAnimationInProgress,
         (const GUID *const)&SID_ImmersiveApplicationTerminator,
         &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
         (void **)&terminator.ptr_) >= 0 )
    ((void (__fastcall *)(IImmersiveApplicationTerminator *, void *, __int64))terminator.ptr_->TerminateApplication)(
      terminator.ptr_,
      this->_cs.OwningThread,
      2LL);
  CAppCrusher::_ProcessAppClosing((CAppCrusher *)((char *)this - 96), (AC_CLOSE_INFO *)&this->_cs.OwningThread);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&terminator);
}
