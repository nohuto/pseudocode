/*
 * XREFs of ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x180423FC0
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x180423710 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18042385C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18042402C (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006C454 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

LPVOID *__fastcall PermissionsProvider::`scalar deleting destructor'(LPVOID *this)
{
  CAgileObjectContainer *v2; // rcx
  CAgileObjectContainer *v3; // rcx

  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[6]);
  v2 = (CAgileObjectContainer *)this[1];
  if ( v2 )
  {
    this[1] = 0LL;
    CAgileObjectContainer::Release(v2);
  }
  v3 = (CAgileObjectContainer *)*this;
  if ( *this )
  {
    *this = 0LL;
    CAgileObjectContainer::Release(v3);
  }
  operator delete(this);
  return this;
}
