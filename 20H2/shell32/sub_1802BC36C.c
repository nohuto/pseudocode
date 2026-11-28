/*
 * XREFs of sub_1802BC36C @ 0x1802BC36C
 * Callers:
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 * Callees:
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BC36C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // eax
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-14h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, int *, unsigned int *))(*(_QWORD *)a1 + 288LL))(a1, &v6, &v7);
  if ( (int)result >= 0 )
  {
    v4 = sub_18006B820(v6);
    (*(void (__fastcall **)(__int64, _QWORD))(v5 + 224))(a2, v4);
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 232LL))(a2, v7);
  }
  return result;
}
