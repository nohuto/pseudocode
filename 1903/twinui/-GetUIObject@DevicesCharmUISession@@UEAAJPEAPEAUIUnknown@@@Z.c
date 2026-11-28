/*
 * XREFs of ?GetUIObject@DevicesCharmUISession@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180391550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetUIObject(DevicesCharmUISession *this, IUnknown **ppUnkUIObject)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spUnkUIObject; // rbx
  IUnknown *ptr; // rax

  *ppUnkUIObject = 0LL;
  p_spUnkUIObject = &this->_spUnkUIObject;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spUnkUIObject);
  ptr = p_spUnkUIObject->ptr_;
  *ppUnkUIObject = p_spUnkUIObject->ptr_;
  return ptr == 0LL ? 0x8000FFFF : 0;
}
