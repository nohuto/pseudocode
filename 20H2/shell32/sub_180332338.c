/*
 * XREFs of sub_180332338 @ 0x180332338
 * Callers:
 *     sub_180331594 @ 0x180331594 (sub_180331594.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E4E8 @ 0x18032E4E8 (sub_18032E4E8.c)
 */

__int64 __fastcall sub_180332338(__int64 a1, void **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx
  _BYTE v6[24]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 88);
  result = 2147500037LL;
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v6);
    if ( (int)result >= 0 )
      return sub_18032E4E8((__int64)v6, v5, a2);
  }
  return result;
}
