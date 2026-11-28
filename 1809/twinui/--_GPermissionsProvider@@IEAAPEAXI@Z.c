/*
 * XREFs of ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x18043BD48
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x18043B560 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18043B6AC (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18043BDB4 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800847C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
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
