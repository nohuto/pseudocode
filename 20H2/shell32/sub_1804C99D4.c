/*
 * XREFs of sub_1804C99D4 @ 0x1804C99D4
 * Callers:
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180281774 @ 0x180281774 (sub_180281774.c)
 *     sub_1804C8DCC @ 0x1804C8DCC (sub_1804C8DCC.c)
 *     sub_1804C98E0 @ 0x1804C98E0 (sub_1804C98E0.c)
 */

void *__fastcall sub_1804C99D4(__int64 a1, const ITEMIDLIST *a2)
{
  __int64 v4; // rbx
  void *result; // rax
  void *v6; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = sub_1804C8DCC(a1);
  if ( v4 )
  {
    if ( SHBindToObject(0LL, a2, 0LL, &stru_1805F4710, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(__int64, void *, const IID *, void **))(*(_QWORD *)v4 + 32LL))(
        v4,
        ppv,
        &stru_180628870,
        &v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = v6;
  if ( v6 || (PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_180628870, &v6), (result = v6) != 0LL) )
  {
    sub_1804C98E0(a1, (__int64)result);
    if ( SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv) >= 0 )
    {
      sub_180281774((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, (__int64)v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return v6;
  }
  return result;
}
