/*
 * XREFs of ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x18012BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180010A58 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800115EC (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::PopupCloseCommandInvoked(CAppCrusher *this)
{
  IImmersiveApplication **p_spCloseEventTaskScheduler; // rdi
  Microsoft::WRL::ComPtr<IImmersiveApplicationTerminator> terminator; // [rsp+40h] [rbp+8h] BYREF

  terminator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&terminator);
  p_spCloseEventTaskScheduler = (IImmersiveApplication **)&this->_spCloseEventTaskScheduler;
  if ( IUnknown_QueryService(
         *(IUnknown **)&this->gap8,
         (const GUID *const)&SID_ImmersiveApplicationTerminator,
         &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
         (void **)&terminator.ptr_) >= 0 )
  {
    ((void (__fastcall *)(IImmersiveApplicationTerminator *, IImmersiveApplication *, __int64))terminator.ptr_->TerminateApplication)(
      terminator.ptr_,
      *p_spCloseEventTaskScheduler,
      2LL);
    CAppCrusher::_PerformPostTerminationTasks((CAppCrusher *)((char *)this - 8), *p_spCloseEventTaskScheduler, 0LL);
  }
  CAppCrusher::_ProcessAppClosing(
    (CAppCrusher *)((char *)this - 8),
    (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseEventTaskScheduler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&terminator);
}
