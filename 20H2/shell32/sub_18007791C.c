/*
 * XREFs of sub_18007791C @ 0x18007791C
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007791C(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_18001D3AC((__int64 *)&v6);
  if ( (int)sub_1800779BC(*(LPCITEMIDLIST *)(a1 + 80)) < 0 || (v4 = (**v6)(v6, &stru_1805F66B8, a2), v4 < 0) )
    v4 = -2147023741;
  sub_18001D3AC((__int64 *)&v6);
  return (unsigned int)v4;
}
