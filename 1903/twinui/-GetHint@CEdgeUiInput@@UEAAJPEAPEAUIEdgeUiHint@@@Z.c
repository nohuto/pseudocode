/*
 * XREFs of ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z @ 0x180009D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEdgeUiInput::GetHint(CEdgeUiInput *this, IEdgeUiTouchInvocation **ppEdgeHint)
{
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> *p_spTouchInvoker; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppEdgeHint = 0LL;
  p_spTouchInvoker = &this->_spTouchInvoker;
  if ( this->_spTouchInvoker.ptr_ )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spTouchInvoker);
    *ppEdgeHint = p_spTouchInvoker->ptr_;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2E4u, "shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", -2147023728);
    return 2147943568LL;
  }
}
