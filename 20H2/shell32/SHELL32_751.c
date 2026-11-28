/*
 * XREFs of SHELL32_751 @ 0x18021CB70
 * Callers:
 *     sub_18026273C @ 0x18026273C (sub_18026273C.c)
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802140DC @ 0x1802140DC (sub_1802140DC.c)
 */

__int64 __fastcall SHELL32_751(IID *a1, int a2, IUnknown *a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r9
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF

  v6 = sub_180059254(a1, 0LL, 0x17u, 1, a2, (IID *)&stru_1805F6698, (LPVOID *)&punk);
  if ( v6 >= 0 )
  {
    v6 = sub_1802140DC(punk, a4, 0, v7, 0LL, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v6;
}
