/*
 * XREFs of _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_ @ 0x1801BD8E0
 * Callers:
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BE94C (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGUID>,
        const Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> *<spTaskGroup>,
        CImageDownloader **a4)
{
  CImageDownloadTaskGroup *ptr; // rax

  <spThis>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spszMoveableImpressionGUID>->_pszStringData;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis>);
  <spThis>[2].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spTaskGroup>[1].ptr_;
  <spThis>[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spTaskGroup>[2].ptr_;
  ptr = <spTaskGroup>->ptr_;
  <spTaskGroup>->ptr_ = 0LL;
  <spTaskGroup>[2].ptr_ = 0LL;
  <spTaskGroup>[1].ptr_ = 0LL;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spThis>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
  LOBYTE(<spTaskGroup>[3].ptr_) = 1;
  <spThis>[5].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis> + 5);
}
