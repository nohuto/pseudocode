/*
 * XREFs of ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x18045624C
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180454828 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsCollection(
        PermissionsProvider *this,
        ISettingsCollection **ppCollection)
{
  DWORD CurrentThreadId; // eax
  CAgileObjectContainer *ptr; // rcx
  Microsoft::WRL::AgileRef *p_m_agileRef; // rcx

  *ppCollection = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  ptr = this->_spAgileCollection.ptr_;
  if ( this->_dwLocalThreadId == CurrentThreadId )
    return ((__int64 (__fastcall *)(IUnknown *, GUID *, ISettingsCollection **))ptr->_punk->QueryInterface)(
             ptr->_punk,
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             ppCollection);
  p_m_agileRef = &ptr->_gitPtr.m_agileRef;
  if ( p_m_agileRef->ptr_ )
    return Microsoft::WRL::AgileRef::InternalResolve(
             p_m_agileRef,
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             (void **)ppCollection);
  *ppCollection = 0LL;
  return 2147942487LL;
}
