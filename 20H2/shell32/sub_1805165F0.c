/*
 * XREFs of sub_1805165F0 @ 0x1805165F0
 * Callers:
 *     sub_1801EB9E4 @ 0x1801EB9E4 (sub_1801EB9E4.c)
 *     sub_18027A9CC @ 0x18027A9CC (sub_18027A9CC.c)
 *     sub_1802BD43C @ 0x1802BD43C (sub_1802BD43C.c)
 * Callees:
 *     sub_1800F7D8C @ 0x1800F7D8C (sub_1800F7D8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E90C4 @ 0x1801E90C4 (sub_1801E90C4.c)
 */

__int64 __fastcall sub_1805165F0(IUnknown *a1, IUnknown **a2)
{
  int v4; // ebx
  IUnknown *v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_1800F7D8C(a1, a2);
  if ( v4 < 0 )
  {
    v4 = sub_1801E90C4((__int64)a1, &v6);
    if ( v4 >= 0 )
    {
      v4 = sub_1800F7D8C(v6, a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v4;
}
