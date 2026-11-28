/*
 * XREFs of sub_180024840 @ 0x180024840
 * Callers:
 *     sub_18012DAD0 @ 0x18012DAD0 (sub_18012DAD0.c)
 *     sub_18031A390 @ 0x18031A390 (sub_18031A390.c)
 *     sub_18032F5D0 @ 0x18032F5D0 (sub_18032F5D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180024840(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **), int a3)
{
  int v5; // ebx
  IUnknown *v6; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v5 = (**a2)(a2, &stru_1805F6C38, &punk);
  if ( v5 >= 0 )
  {
    v6 = punk;
    *(_DWORD *)(a1 + 72) = a3;
    IUnknown_Set((IUnknown **)(a1 + 24), v6);
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), a1 + 184);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v5;
}
