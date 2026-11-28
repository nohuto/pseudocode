/*
 * XREFs of sub_18006EAAC @ 0x18006EAAC
 * Callers:
 *     sub_18006E74C @ 0x18006E74C (sub_18006E74C.c)
 *     sub_1804ACB14 @ 0x1804ACB14 (sub_1804ACB14.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006EAAC(__int64 *a1, int a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

  v4 = *a1;
  if ( !v4 )
    return 2147942414LL;
  v7 = 16;
  v8 = 0LL;
  v9 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v7);
  if ( (int)result >= 0 )
  {
    v6 = *a1;
    HIDWORD(v8) = a2;
    return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v7);
  }
  return result;
}
