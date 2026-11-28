/*
 * XREFs of sub_1804EE54C @ 0x1804EE54C
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_1800C6AC8 @ 0x1800C6AC8 (sub_1800C6AC8.c)
 *     sub_1804ED010 @ 0x1804ED010 (sub_1804ED010.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804ED48C @ 0x1804ED48C (sub_1804ED48C.c)
 */

_QWORD *__fastcall sub_1804EE54C(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-20h] BYREF

  result = sub_1804ED48C(a1);
  v2 = result;
  if ( result )
  {
    if ( CoCreateInstance(&stru_1805F4018, 0LL, 1u, &stru_1805F4028, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, _QWORD *, void *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v2,
             &unk_18064AA48,
             0LL,
             0x10000000) >= 0
        && (qword_1806DA480 & 1) != 0 )
      {
        sub_1800C9170(v3, &stru_180622880, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  }
  return result;
}
