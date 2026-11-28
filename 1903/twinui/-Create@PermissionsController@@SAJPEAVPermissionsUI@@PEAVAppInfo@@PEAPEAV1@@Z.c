/*
 * XREFs of ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18045581C
 * Callers:
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180454E4C (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802AE0C4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x18037C554 (--0CSafeElementProxy@@IEAA@XZ.c)
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x1804559D0 (-Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall PermissionsController::Create(
        PermissionsUI *pUI,
        AppInfo *pAppInfo,
        PermissionsController **ppController)
{
  CSafeElementProxy *v6; // rax
  PermissionsController *v7; // rbx
  int v8; // edi

  *ppController = 0LL;
  v6 = (CSafeElementProxy *)operator new(0x60uLL, &std::nothrow);
  v7 = (PermissionsController *)v6;
  if ( v6 )
  {
    CSafeElementProxy::CSafeElementProxy(v6);
    v7->__vftable = (PermissionsController_vtbl *)PermissionsController::`vftable';
    v7->_spAppInfo.ptr_ = 0LL;
    v7->_rgCapabilityList._parray = 0LL;
    v7->_rgCapabilityList._celem = 0LL;
    v7->_rgCapabilityList._parrayT = 0LL;
    v7->_rgCapabilityList._celemCapacity = 0LL;
    v7->_hCOMCompletedEvent = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = PermissionsController::Initialize(v7, pUI, pAppInfo);
    if ( v8 >= 0 )
    {
      *ppController = v7;
    }
    else
    {
      CSafeElementProxy::Detach(v7);
      CSafeElementProxy::Release(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
