/*
 * XREFs of sub_180246988 @ 0x180246988
 * Callers:
 *     sub_18024E744 @ 0x18024E744 (sub_18024E744.c)
 *     sub_18025DAA4 @ 0x18025DAA4 (sub_18025DAA4.c)
 * Callees:
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180246988(IUnknown *a1, _QWORD *a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = sub_1800D53EC(a1, (__int64)a2, &punk);
  if ( v4 >= 0 )
  {
    v4 = sub_1800C82DC(punk, v3, 0LL, &v6);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD *))v6->lpVtbl[2].Release)(v6, 0LL, a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
