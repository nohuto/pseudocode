/*
 * XREFs of sub_1801CAF70 @ 0x1801CAF70
 * Callers:
 *     sub_1801CBE18 @ 0x1801CBE18 (sub_1801CBE18.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801CAF70(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  __int64 v4; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v1 = (**a1)(a1, &stru_1805F4700, &v4);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v4 + 64LL))(
           v4,
           4LL,
           &stru_1805F4710,
           &v3);
    if ( v1 >= 0 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
      v1 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v3 + 48LL))(v3, &unk_1806027F8, &pvar);
      PropVariantClear(&pvar);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v1;
}
