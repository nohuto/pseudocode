/*
 * XREFs of ??1CAccountWidget@@MEAA@XZ @ 0x180385AD8
 * Callers:
 *     ??_GCAccountWidget@@MEAAPEAXI@Z @ 0x180385B90 (--_GCAccountWidget@@MEAAPEAXI@Z.c)
 *     ??_GCAccountItemWidget@@MEAAPEAXI@Z @ 0x180386CB0 (--_GCAccountItemWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A3EC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18037C0D4 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CAccountWidget::~CAccountWidget(CAccountWidget *this)
{
  ICommandInvoker *ptr; // rcx
  HICON__ *obj; // rcx
  HICON__ *v4; // rcx
  HICON__ *v5; // rcx

  this->__vftable = (CAccountWidget_vtbl *)CAccountWidget::`vftable';
  ptr = this->_spfAction.ptr_;
  if ( ptr )
  {
    this->_spfAction.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszUserName);
  obj = this->_spIconLight._obj;
  this->_spIconLight._obj = 0LL;
  if ( obj )
    DestroyIcon(obj);
  v4 = this->_spIconDark._obj;
  this->_spIconDark._obj = 0LL;
  if ( v4 )
    DestroyIcon(v4);
  v5 = this->_spIcon._obj;
  this->_spIcon._obj = 0LL;
  if ( v5 )
    DestroyIcon(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszProviderName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAccId);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  this->__vftable = (CAccountWidget_vtbl *)CSettingsWidget::`vftable';
}
