/*
 * XREFs of sub_18010DE44 @ 0x18010DE44
 * Callers:
 *     sub_1800F8CA0 @ 0x1800F8CA0 (sub_1800F8CA0.c)
 *     sub_1803B85C0 @ 0x1803B85C0 (sub_1803B85C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010DE44(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &stru_1805F6420, &iid, &ppvOut) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
