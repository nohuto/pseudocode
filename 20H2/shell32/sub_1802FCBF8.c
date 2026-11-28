/*
 * XREFs of sub_1802FCBF8 @ 0x1802FCBF8
 * Callers:
 *     sub_18005EC28 @ 0x18005EC28 (sub_18005EC28.c)
 *     sub_1802FBE90 @ 0x1802FBE90 (sub_1802FBE90.c)
 *     sub_1802FC0C4 @ 0x1802FC0C4 (sub_1802FC0C4.c)
 * Callees:
 *     sub_18001CFD4 @ 0x18001CFD4 (sub_18001CFD4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FCBF8(__int64 a1, unsigned int a2, WCHAR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  v7 = 0LL;
  v4 = sub_18001CFD4(a1, a2, (__int64)&stru_1805F4700, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v7 + 64LL))(
           v7,
           8LL,
           &stru_1805F4710,
           &v6);
    if ( v4 >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
             v6,
             &xmmword_1805F3A90,
             &propvar);
      if ( v4 >= 0 )
      {
        v4 = PropVariantToString(&propvar, a3, 0x104u);
        PropVariantClear(&propvar);
      }
    }
    sub_1800E2310(&v6);
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
