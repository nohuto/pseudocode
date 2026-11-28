/*
 * XREFs of sub_18045DA68 @ 0x18045DA68
 * Callers:
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 * Callees:
 *     sub_1800B7B5C @ 0x1800B7B5C (sub_1800B7B5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045DA68(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  void *v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = sub_1800B7B5C(a2, (__int64)a2, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a1 + 104LL))(a1, v5, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
