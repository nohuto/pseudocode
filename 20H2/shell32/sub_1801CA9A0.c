/*
 * XREFs of sub_1801CA9A0 @ 0x1801CA9A0
 * Callers:
 *     sub_1801C8920 @ 0x1801C8920 (sub_1801C8920.c)
 *     sub_1801CAC90 @ 0x1801CAC90 (sub_1801CAC90.c)
 *     sub_1801CADA0 @ 0x1801CADA0 (sub_1801CADA0.c)
 *     sub_1801D0D4C @ 0x1801D0D4C (sub_1801D0D4C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CE9B0 @ 0x1801CE9B0 (sub_1801CE9B0.c)
 */

__int64 __fastcall sub_1801CA9A0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_1801CE9B0(a1 - 72, a2, &punk);
  if ( v3 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 616), punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
