/*
 * XREFs of sub_18048BF04 @ 0x18048BF04
 * Callers:
 *     sub_180489360 @ 0x180489360 (sub_180489360.c)
 *     sub_18048B7B4 @ 0x18048B7B4 (sub_18048B7B4.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048BF04(__int64 a1, IID *a2, _QWORD *a3)
{
  int v5; // esi
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = stru_180602260;
  v9 = xmmword_18064F060;
  v5 = sub_180071130(&v9, (__int64)&stru_1805F61A8, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int128 *))(*(_QWORD *)v8 + 152LL))(v8, &stru_1805FE7A8, &v9);
    if ( v5 >= 0 )
    {
      if ( a2 )
        *a2 = (IID)xmmword_18064F060;
      if ( a3 )
      {
        v6 = v9;
        *a3 = v9;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
