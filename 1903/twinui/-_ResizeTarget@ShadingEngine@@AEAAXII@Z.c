/*
 * XREFs of ?_ResizeTarget@ShadingEngine@@AEAAXII@Z @ 0x18023AB64
 * Callers:
 *     ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18023AE20 (-_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShadingEngine::_ResizeTarget(ShadingEngine *this, unsigned int width, unsigned int height)
{
  Microsoft::WRL::ComPtr<ID2D1HwndRenderTarget> *p_m_target; // rax
  ID2D1HwndRenderTarget *ptr; // rcx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ID2D1HwndRenderTarget> target; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF
  unsigned int v9; // [rsp+5Ch] [rbp+24h]

  p_m_target = &this->m_target;
  target.ptr_ = 0LL;
  if ( &target != &this->m_target )
  {
    target.ptr_ = p_m_target->ptr_;
    ptr = target.ptr_;
    p_m_target->ptr_ = 0LL;
    if ( ptr )
    {
      v8 = width;
      v9 = height;
      v5 = ptr->Resize(ptr, (const D2D_SIZE_U *)&v8);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0xE6u, "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp", v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&target);
}
