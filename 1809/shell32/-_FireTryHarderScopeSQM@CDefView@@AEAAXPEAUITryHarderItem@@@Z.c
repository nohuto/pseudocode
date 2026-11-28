/*
 * XREFs of ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x1801D2C00
 * Callers:
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1801C8350 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800869E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_FireTryHarderScopeSQM(CDefView *this, struct ITryHarderItem *a2)
{
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v6[8]; // [rsp+28h] [rbp-30h] BYREF

  memset_0(v6, 0, sizeof(v6));
  (*(void (__fastcall **)(struct ITryHarderItem *, int *))(*(_QWORD *)a2 + 80LL))(a2, &v5);
  v4 = *((_QWORD *)this + 152);
  v6[2] = v5;
  v6[0] = 1;
  v6[6] = IListControl_GetItemCount(v4, 0LL);
  v6[4] = 1;
  WinSqmAddToStream(0LL, 6177LL, 2LL, v6);
}
