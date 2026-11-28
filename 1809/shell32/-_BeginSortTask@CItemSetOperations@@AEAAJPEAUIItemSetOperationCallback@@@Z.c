/*
 * XREFs of ?_BeginSortTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x1802B3EA0
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1802B39D0 (-BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CSortTask_CreateInstance @ 0x18043CA28 (CSortTask_CreateInstance.c)
 */

__int64 __fastcall CItemSetOperations::_BeginSortTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  int Instance; // ebx
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  memset_0(v6, 0, sizeof(v6));
  v6[1] = *((_QWORD *)this + 12);
  v6[2] = *((_QWORD *)this + 14);
  v6[3] = *((_QWORD *)this + 11);
  v6[0] = a2;
  Instance = CSortTask_CreateInstance((struct SORT_TASK_INIT_DATA *)v6);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
