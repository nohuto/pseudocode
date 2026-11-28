/*
 * XREFs of ?GetExtensionRegistration@CExtensionListItem@@UEAAJPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1804266A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionListItem::GetExtensionRegistration(
        CExtensionListItem *this,
        Windows::Foundation::IExtensionRegistration **ppExtReg)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> *p_spExtReg; // rdi

  v2 = 0;
  p_spExtReg = &this->_spExtReg;
  *ppExtReg = 0LL;
  if ( this->_spExtReg.ptr_ )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)p_spExtReg);
    *ppExtReg = p_spExtReg->ptr_;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
