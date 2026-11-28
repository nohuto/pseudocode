/*
 * XREFs of sub_18053F420 @ 0x18053F420
 * Callers:
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 *     sub_18054D8A0 @ 0x18054D8A0 (sub_18054D8A0.c)
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053D6C0 @ 0x18053D6C0 (sub_18053D6C0.c)
 */

__int64 __fastcall sub_18053F420(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 < 0x2B )
    return (__int64)sub_1800C5678(a2, a3, a4, a5);
  if ( a3 <= 0x2C )
    goto LABEL_16;
  if ( a3 == 275 )
  {
    if ( (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 184) + 168LL))(a1 - 184, a4) )
      return 1LL;
    return (__int64)sub_1800C5678(a2, a3, a4, a5);
  }
  if ( a3 == 279 || a3 == 287 )
  {
LABEL_16:
    v11 = *(_QWORD *)(a1 + 128);
    if ( v11 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, a3, a4, a5);
    return (__int64)sub_1800C5678(a2, a3, a4, a5);
  }
  if ( a3 != 288 )
  {
    if ( a3 == 1062 )
    {
      while ( sub_18053D6C0(*(_QWORD *)(a1 + 144)) )
        ;
      return 1LL;
    }
    return (__int64)sub_1800C5678(a2, a3, a4, a5);
  }
  v13 = 0LL;
  v9 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
  if ( v9 && (**v9)(v9, &stru_18060B6B8, &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 56LL))(
      v12,
      288LL,
      a4,
      a5,
      &v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v13;
}
