/*
 * XREFs of ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x1803EB6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x1803EC6A4 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 */

void __fastcall CShellSnapComponent::OnWindowArrangementCompleted(
        CShellSnapComponent *this,
        IApplicationView *view,
        ARRANGEMENT_COMPLETED_RESULT result)
{
  HWND__ *WindowForView; // rax
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
  if ( result )
  {
    if ( (unsigned int)(result - 1) <= 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap50 + 48LL))(*(_QWORD *)&this->gap50);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, IApplicationView *))(**(_QWORD **)&this->gap50 + 32LL))(
      *(_QWORD *)&this->gap50,
      view);
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 32LL))(*(_QWORD *)&this->gap10) )
      (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IApplicationView *))(*(_QWORD *)this->_rgPublish._parray
                                                                                          + 32LL))(
        this->_rgPublish._parray,
        view);
  }
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  v7 = CShellSnapComponent::_SendAppSnapUnsnapEvent((CShellSnapComponent *)((char *)this - 112), WindowForView, result);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x24Bu, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v7);
}
