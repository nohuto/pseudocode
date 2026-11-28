/*
 * XREFs of sub_180488E60 @ 0x180488E60
 * Callers:
 *     sub_180488FB0 @ 0x180488FB0 (sub_180488FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180488E60(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 88LL))(*(_QWORD *)(a1 + 24), &v5);
  if ( (int)result >= 0 )
  {
    a2[1] = v5;
    *a2 = *(_OWORD *)(a1 + 32);
  }
  return result;
}
