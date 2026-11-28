/*
 * XREFs of sub_18002C16C @ 0x18002C16C
 * Callers:
 *     sub_18002C14C @ 0x18002C14C (sub_18002C14C.c)
 *     sub_1801F678C @ 0x1801F678C (sub_1801F678C.c)
 *     sub_180210354 @ 0x180210354 (sub_180210354.c)
 *     sub_1802124D8 @ 0x1802124D8 (sub_1802124D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002C16C(const PROPERTYKEY *a1, unsigned int a2)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  if ( PSGetPropertyDescription(a1, &stru_1805F6C38, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, a2, &v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
