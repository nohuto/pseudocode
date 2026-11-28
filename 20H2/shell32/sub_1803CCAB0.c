/*
 * XREFs of sub_1803CCAB0 @ 0x1803CCAB0
 * Callers:
 *     sub_1801350B0 @ 0x1801350B0 (sub_1801350B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 */

__int64 __fastcall sub_1803CCAB0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **), int a3)
{
  int v5; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v5 = (**a2)(a2, &stru_1805F6C38, &punk);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 48), punk);
    ((void (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].QueryInterface)(punk, a1 + 56);
    *(_DWORD *)(a1 + 188) = a3;
    v5 = sub_1803CE384(a1 - 48);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v5;
}
