/*
 * XREFs of ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18044E9E8
 * Callers:
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18044C9A0 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::RuntimeClassInitialize(
        CScreenshotDataProviderHandler *this,
        CAutoHandle<HBITMAP__ *> *shbmpScreenshot)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v4; // rax
  unsigned int v5; // ebx
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v6; // rdi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)operator new(0x18uLL, &std::nothrow);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    v4->CAutoHandle<HBITMAP__ *> = (CAutoHandle<HBITMAP__ *>)shbmpScreenshot->_obj;
    v4->__vftable = (CRefCountedObject<CAutoHandle<HBITMAP__ *> >_vtbl *)CRefCountedObject<CAutoHandle<HBITMAP__ *>>::`vftable';
    v4->_cRef = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v9.ptr_ = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
  ptr = this->_spshbmpScreenshot.ptr_;
  this->_spshbmpScreenshot.ptr_ = v6;
  if ( ptr )
  {
    ptr->Release(ptr);
    v6 = this->_spshbmpScreenshot.ptr_;
  }
  if ( v6 )
    shbmpScreenshot->_obj = 0LL;
  else
    return (unsigned int)-2147024882;
  return v5;
}
