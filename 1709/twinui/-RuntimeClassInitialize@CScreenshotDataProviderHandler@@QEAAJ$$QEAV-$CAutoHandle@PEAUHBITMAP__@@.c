/*
 * XREFs of ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x1804A3DC4
 * Callers:
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x1804A1F18 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::RuntimeClassInitialize(
        CScreenshotDataProviderHandler *this,
        CAutoHandle<HBITMAP__ *> *shbmpScreenshot)
{
  IAppLayoutItem *v4; // rax
  IAppLayoutItem *v5; // rbx
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rcx
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (IAppLayoutItem *)operator new(0x18uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1].__vftable = (IAppLayoutItem_vtbl *)shbmpScreenshot->_obj;
    LODWORD(v4[2].__vftable) = 0;
    v4->__vftable = (IAppLayoutItem_vtbl *)CRefCountedObject<CAutoHandle<HBITMAP__ *>>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  v8.ptr_ = v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
  ptr = this->_spshbmpScreenshot.ptr_;
  this->_spshbmpScreenshot.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v5;
  if ( ptr )
    ptr->Release(ptr);
  result = this->_spshbmpScreenshot.ptr_ == 0LL ? 0x8007000E : 0;
  if ( this->_spshbmpScreenshot.ptr_ )
    shbmpScreenshot->_obj = 0LL;
  return result;
}
