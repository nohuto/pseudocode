/*
 * XREFs of sub_1803D9F8C @ 0x1803D9F8C
 * Callers:
 *     sub_1803E3660 @ 0x1803E3660 (sub_1803E3660.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D9F8C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &unk_18062F000,
         &v9) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F46A0, a5);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_1805F46A0, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v6 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F46A0, a5);
  return (unsigned int)v6;
}
