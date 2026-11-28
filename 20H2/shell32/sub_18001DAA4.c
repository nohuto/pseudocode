/*
 * XREFs of sub_18001DAA4 @ 0x18001DAA4
 * Callers:
 *     sub_18001D9F4 @ 0x18001D9F4 (sub_18001D9F4.c)
 *     sub_180434BBC @ 0x180434BBC (sub_180434BBC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

bool __fastcall sub_18001DAA4(__int64 a1)
{
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 262152LL, &v3) >= 0 )
    return (v3 & 0x40008) != 8;
  sub_1801E13B8(retaddr, 428LL, "onecoreuap\\internal\\shell\\inc\\private\\itemutil.h");
  return v1;
}
