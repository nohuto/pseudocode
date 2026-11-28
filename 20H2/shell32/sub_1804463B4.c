/*
 * XREFs of sub_1804463B4 @ 0x1804463B4
 * Callers:
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180446428 @ 0x180446428 (sub_180446428.c)
 */

__int64 __fastcall sub_1804463B4(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = *(_QWORD *)(a1 + 224);
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 0x2000LL, &v4);
    if ( (int)result >= 0 && (v4 & 0x2000) != 0 )
      return sub_180446428(a1, *(_QWORD *)(a1 + 232));
  }
  return result;
}
