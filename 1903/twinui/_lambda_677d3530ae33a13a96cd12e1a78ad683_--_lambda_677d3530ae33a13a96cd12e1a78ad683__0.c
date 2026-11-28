/*
 * XREFs of _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0 @ 0x180359868
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18035A140 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<spThis>,
        const Microsoft::WRL::ComPtr<CProjectionManager> *<taskType>,
        HWND__ *const *<hwndTarget>,
        CProjectionManager **<hwndAnchor>,
        HWND__ *const *<spDisplayInstanceId>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spAEPDeviceIdToDisconnect>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *a7)
{
  wchar_t *pszStringData; // rax
  CProjectionManager *v11; // rax

  <spThis>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<taskType>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spThis>);
  LODWORD(<spThis>[1].ptr_) = *(_DWORD *)<hwndTarget>;
  <spThis>[2].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)*<hwndAnchor>;
  <spThis>[3].ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)<spDisplayInstanceId>;
  <spThis>[5].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spAEPDeviceIdToDisconnect>->_cchStringData;
  <spThis>[6].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<spAEPDeviceIdToDisconnect>->_cchStringDataCapacity;
  pszStringData = <spAEPDeviceIdToDisconnect>->_pszStringData;
  <spAEPDeviceIdToDisconnect>->_pszStringData = 0LL;
  <spAEPDeviceIdToDisconnect>->_cchStringDataCapacity = 0LL;
  <spAEPDeviceIdToDisconnect>->_cchStringData = 0LL;
  <spThis>[4].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pszStringData;
  LOBYTE(<spThis>[7].ptr_) = 0;
  <spAEPDeviceIdToDisconnect>->_fCopied = 1;
  <spThis>[9].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)a7->_cchStringData;
  <spThis>[10].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)a7->_cchStringDataCapacity;
  v11 = (CProjectionManager *)a7->_pszStringData;
  a7->_pszStringData = 0LL;
  a7->_cchStringDataCapacity = 0LL;
  a7->_cchStringData = 0LL;
  <spThis>[8].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v11;
  LOBYTE(<spThis>[11].ptr_) = 0;
  a7->_fCopied = 1;
}
