/*
 * XREFs of ??1CCommandWidget@@MEAA@XZ @ 0x1803877B4
 * Callers:
 *     ??_GCCommandItemWidget@@MEAAPEAXI@Z @ 0x1803874F0 (--_GCCommandItemWidget@@MEAAPEAXI@Z.c)
 *     ??_GCCommandWidget@@MEAAPEAXI@Z @ 0x180387810 (--_GCCommandWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18037C0D4 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CCommandWidget::~CCommandWidget(CCommandWidget *this)
{
  ICommandInvoker *ptr; // rcx

  this->__vftable = (CCommandWidget_vtbl *)CCommandWidget::`vftable';
  ptr = this->_spfAction.ptr_;
  if ( ptr )
  {
    this->_spfAction.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAccId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCommand);
  this->__vftable = (CCommandWidget_vtbl *)CSettingsWidget::`vftable';
}
