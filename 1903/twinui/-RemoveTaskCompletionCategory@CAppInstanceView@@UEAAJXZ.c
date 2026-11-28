/*
 * XREFs of ?RemoveTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x18031B3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310E1C (--$As@UIHostedApplicationTaskCompletion@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microso.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::RemoveTaskCompletionCategory(CAppInstanceView *this)
{
  CAutoHandle<void *> *p_shEvtClosed; // rcx
  int v2; // ebx
  Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> spTaskCompletion; // [rsp+40h] [rbp+8h] BYREF

  spTaskCompletion.ptr_ = 0LL;
  p_shEvtClosed = &this->_shEvtClosed;
  if ( p_shEvtClosed->_obj )
    v2 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(
           (Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> *)p_shEvtClosed,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> >)&spTaskCompletion);
  else
    v2 = -2147467259;
  if ( v2 >= 0 )
    v2 = spTaskCompletion.ptr_->SetTaskCompletionCategory(spTaskCompletion.ptr_, PT_TC_NONE);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTaskCompletion);
  return (unsigned int)v2;
}
