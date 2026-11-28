/*
 * XREFs of ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x1801F84B0
 * Callers:
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1801ED810 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180037424 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_FireTryHarderScopeSQM(CDefView *this, struct ITryHarderItem *a2)
{
  __int64 v2; // rax
  void (__fastcall *v4)(struct ITryHarderItem *, int *); // rax
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)a2;
  v7 = 0LL;
  v4 = *(void (__fastcall **)(struct ITryHarderItem *, int *))(v2 + 80);
  v8 = 0LL;
  v4(a2, &v6);
  v5 = *((_QWORD *)this + 152);
  DWORD2(v7) = v6;
  LODWORD(v7) = 1;
  DWORD2(v8) = IListControl_GetItemCount(v5, 0LL);
  LODWORD(v8) = 1;
  WinSqmAddToStream(0LL, 6177LL, 2LL, &v7);
}
