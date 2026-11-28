/*
 * XREFs of sub_1802302B0 @ 0x1802302B0
 * Callers:
 *     sub_1800247D0 @ 0x1800247D0 (sub_1800247D0.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802302B0(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax, unsigned int a6)
{
  UINT v10; // ebx
  unsigned __int16 v11; // ax
  HMENU v12; // rax
  HMENU v13; // r14
  int v15; // [rsp+30h] [rbp-48h] BYREF

  v10 = a4;
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v12 = sub_180079BB0(hInstance, v11);
  v13 = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64, HMENU, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, v12, a6);
    LOWORD(v10) = Shell_MergeMenus(a2, v13, a3, v10, uIDAdjustMax, 6u);
    DestroyMenu(v13);
    if ( (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 88LL))(a1, &v15) )
      SetMenuDefaultItem(a2, a4 + v15, 0);
  }
  return (unsigned __int16)(v10 - a4);
}
