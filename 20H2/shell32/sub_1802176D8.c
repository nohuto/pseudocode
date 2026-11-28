/*
 * XREFs of sub_1802176D8 @ 0x1802176D8
 * Callers:
 *     sub_180216B34 @ 0x180216B34 (sub_180216B34.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802176D8(LPCITEMIDLIST pidl, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_180063AE0(
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
           (__int64)&qword_180627A10,
           (__int64)&stru_180604220,
           &v5);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 176LL))(v5, &stru_1805F5500, &v7);
      (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 168LL))(v5, 0LL, &unk_180627A20, &v8);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, v8, v7);
      if ( v3 >= 0
        && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 160LL))(v5, &stru_1805FABD0, &v6) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      sub_1800DE7B0(&v7);
      sub_1800444F8(&v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
