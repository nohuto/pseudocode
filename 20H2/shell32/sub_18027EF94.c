/*
 * XREFs of sub_18027EF94 @ 0x18027EF94
 * Callers:
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_180280F14 @ 0x180280F14 (sub_180280F14.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027DE04 @ 0x18027DE04 (sub_18027DE04.c)
 */

__int64 __fastcall sub_18027EF94(_QWORD *a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+28h] [rbp-20h] BYREF

  *a4 = 0LL;
  v4 = a4;
  sub_18027DE04(&v6, *a1 + 16LL * a2);
  LODWORD(v4) = (**v7)(v7, &unk_180604DD8, v4);
  sub_18001D3AC((__int64 *)&v7);
  return (unsigned int)v4;
}
