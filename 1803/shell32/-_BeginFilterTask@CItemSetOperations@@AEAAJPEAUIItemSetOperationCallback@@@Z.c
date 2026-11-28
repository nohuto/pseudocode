/*
 * XREFs of ?_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x18025C850
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x18025C4F0 (-BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CFilterTask_CreateInstance @ 0x1803CFF60 (CFilterTask_CreateInstance.c)
 */

__int64 __fastcall CItemSetOperations::_BeginFilterTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  __int64 v2; // rsi
  int Instance; // edi
  _QWORD v7[5]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+48h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-20h]
  int v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]

  v2 = *((_QWORD *)this + 9);
  Instance = -2147418113;
  if ( v2 )
  {
    memset_0(v7, 0, 0x40uLL);
    v7[1] = *((_QWORD *)this + 12);
    v7[2] = *((_QWORD *)this + 14);
    v7[3] = *((_QWORD *)this + 15);
    v8 = *((_DWORD *)this + 20);
    v9 = *((_QWORD *)this + 11);
    v10 = *((_DWORD *)this + 17);
    v7[0] = a2;
    v7[4] = v2;
    Instance = CFilterTask_CreateInstance((struct FILTER_TASK_INIT_DATA *)v7);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(
                   *((_QWORD *)this + 6),
                   v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)Instance;
}
