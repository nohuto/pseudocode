/*
 * XREFs of sub_1805015C0 @ 0x1805015C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805015C0(__int64 a1, HMENU a2)
{
  __int64 v2; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 32;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 48LL))(v2, 32LL, &v5) >= 0 && (v5 & 0x20) == 0 )
    DeleteMenu(a2, 0x11u, 0);
  return 0LL;
}
