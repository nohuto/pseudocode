/*
 * XREFs of ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x180456130
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x180455960 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x180455AAC (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18045619C (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

PermissionsProvider *__fastcall PermissionsProvider::`scalar deleting destructor'(PermissionsProvider *this)
{
  CAgileObjectContainer *ptr; // rcx
  CAgileObjectContainer *v3; // rcx

  CoTaskMemFree(this->_pszTitle);
  CoTaskMemFree(this->_pszDescription);
  ptr = this->_spAgileCollection.ptr_;
  if ( ptr )
  {
    this->_spAgileCollection.ptr_ = 0LL;
    CAgileObjectContainer::Release(ptr);
  }
  v3 = this->_spAgileProvider.ptr_;
  if ( this->_spAgileProvider.ptr_ )
  {
    this->_spAgileProvider.ptr_ = 0LL;
    CAgileObjectContainer::Release(v3);
  }
  operator delete(this);
  return this;
}
