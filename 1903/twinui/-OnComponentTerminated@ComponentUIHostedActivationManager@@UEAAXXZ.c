/*
 * XREFs of ?OnComponentTerminated@ComponentUIHostedActivationManager@@UEAAXXZ @ 0x180324070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ComponentUIHostedActivationManager::OnComponentTerminated(ComponentUIHostedActivationManager *this)
{
  Microsoft::WRL::ComPtr<IInspectable> *p_m_activatedEventArgs; // rdi
  IInspectable *ptr; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_activatedEventArgs = &this->m_activatedEventArgs;
  ptr = this->m_activatedEventArgs.ptr_;
  if ( ptr )
  {
    ptr->__vftable[1].Release(ptr);
    if ( this->m_dcompDevice.ptr_ )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 136LL))(*(_QWORD *)&this->gap10);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)this->_hwnd + 24LL))(this->_hwnd);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2B4u,
          "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_dcompDevice);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_activatedEventArgs);
  }
}
