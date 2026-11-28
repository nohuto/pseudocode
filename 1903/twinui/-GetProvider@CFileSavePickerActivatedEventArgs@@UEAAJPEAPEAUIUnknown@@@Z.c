/*
 * XREFs of ?GetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803172B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetProvider(
        CFileSavePickerActivatedEventArgs *this,
        IInspectable **provider)
{
  Microsoft::WRL::ComPtr<IInspectable> *p_activationValueSetReference; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *provider = 0LL;
  p_activationValueSetReference = &this->_activationValueSetReference;
  if ( this->_activationValueSetReference.ptr_ )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_activationValueSetReference);
    *provider = p_activationValueSetReference->ptr_;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xACu,
      "shell\\twinui\\picker\\apptoapp\\filesavepickerui.h",
      -2147023728);
    return 2147943568LL;
  }
}
