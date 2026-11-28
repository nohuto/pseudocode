/*
 * XREFs of ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x1804562C8
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180454828 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsProvider(PermissionsProvider *this, ISettingsProvider **ppProvider)
{
  DWORD CurrentThreadId; // eax
  CAgileObjectContainer *ptr; // rcx
  Microsoft::WRL::AgileRef *p_m_agileRef; // rcx

  *ppProvider = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  ptr = this->_spAgileProvider.ptr_;
  if ( this->_dwLocalThreadId == CurrentThreadId )
    return ((__int64 (__fastcall *)(IUnknown *, GUID *, ISettingsProvider **))ptr->_punk->QueryInterface)(
             ptr->_punk,
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             ppProvider);
  p_m_agileRef = &ptr->_gitPtr.m_agileRef;
  if ( p_m_agileRef->ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             p_m_agileRef,
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             (void **)ppProvider);
  *ppProvider = 0LL;
  return 2147942487LL;
}
