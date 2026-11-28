/*
 * XREFs of ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800577AC
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180057970 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801C58C0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_GetImmersiveAppArray(
        CBackstackManager *this,
        IImmersiveApplicationArray **ppApps)
{
  __int64 result; // rax
  IImmersiveApplicationArrayService *ptr; // rcx

  *ppApps = 0LL;
  result = 2147947423LL;
  ptr = this->_spAppListService.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IImmersiveApplicationArrayService *))ptr->GetImmersiveApplicationArray)(ptr);
  return result;
}
