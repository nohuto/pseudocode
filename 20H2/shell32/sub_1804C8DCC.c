/*
 * XREFs of sub_1804C8DCC @ 0x1804C8DCC
 * Callers:
 *     sub_1804C8CC0 @ 0x1804C8CC0 (sub_1804C8CC0.c)
 *     sub_1804C99D4 @ 0x1804C99D4 (sub_1804C99D4.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804C8DCC(__int64 a1)
{
  const ITEMIDLIST *v1; // rdx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(const ITEMIDLIST **)(a1 + 72);
  v4 = 0LL;
  if ( SHBindToObject(0LL, v1, 0LL, &stru_1805F47A8, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, &unk_1805FEE00, &v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
