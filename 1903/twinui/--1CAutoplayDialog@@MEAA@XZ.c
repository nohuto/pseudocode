/*
 * XREFs of ??1CAutoplayDialog@@MEAA@XZ @ 0x180172E18
 * Callers:
 *     ??_ECAutoplayDialog@@MEAAPEAXI@Z @ 0x180173040 (--_ECAutoplayDialog@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoplayDialog::~CAutoplayDialog(CAutoplayDialog *this)
{
  IAutoplayDeviceHandler *pDeviceHandler; // rcx
  IAutoplayContentHandler *pContentHandler; // rcx
  void *hevtDialogInitialized; // rcx
  void *hevtDialogDone; // rcx
  IAutoPlayDeviceDataManager *ptr; // rcx

  this->__vftable = (CAutoplayDialog_vtbl *)CAutoplayDialog::`vftable';
  pDeviceHandler = this->_pDeviceHandler;
  this->_pDeviceHandler = 0LL;
  if ( pDeviceHandler )
    pDeviceHandler->Release(pDeviceHandler);
  pContentHandler = this->_pContentHandler;
  this->_pContentHandler = 0LL;
  if ( pContentHandler )
    pContentHandler->Release(pContentHandler);
  hevtDialogInitialized = this->_hevtDialogInitialized;
  if ( hevtDialogInitialized )
    CloseHandle(hevtDialogInitialized);
  hevtDialogDone = this->_hevtDialogDone;
  if ( hevtDialogDone )
    CloseHandle(hevtDialogDone);
  CoTaskMemFree(this->_pszDeviceIDAlt);
  CoTaskMemFree(this->_pszInvokeHandler);
  CoTaskMemFree(this->_pszParams);
  CoTaskMemFree(this->_pszDisplayObjectID);
  CoTaskMemFree(this->_pszDefaultSelection);
  ptr = this->_spAutoPlayDeviceDataManager.ptr_;
  if ( ptr )
  {
    this->_spAutoPlayDeviceDataManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(this);
}
