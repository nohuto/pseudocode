/*
 * XREFs of sub_180460E80 @ 0x180460E80
 * Callers:
 *     sub_18045D710 @ 0x18045D710 (sub_18045D710.c)
 *     sub_180460C78 @ 0x180460C78 (sub_180460C78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180292498 @ 0x180292498 (sub_180292498.c)
 *     sub_18045BDF4 @ 0x18045BDF4 (sub_18045BDF4.c)
 */

__int64 __fastcall sub_180460E80(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 result; // rax
  void *v9; // [rsp+50h] [rbp-48h] BYREF
  void *v10; // [rsp+58h] [rbp-40h] BYREF
  void *v11; // [rsp+60h] [rbp-38h] BYREF

  v9 = 0LL;
  result = sub_18045BDF4(*(_QWORD *)(a1 + 96), (__int64 *)(a1 + 136), (__int64)a3, &v9);
  if ( (int)result >= 0 )
  {
    if ( (int)sub_180292498(a3, 1, &v11) >= 0 )
    {
      if ( (int)sub_180292498(a4, 1, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, void *, void *, void *, _QWORD, _DWORD, __int128 *))(**(_QWORD **)(a1 + 72) + 32LL))(
          *(_QWORD *)(a1 + 72),
          a2,
          v11,
          v10,
          v9,
          0LL,
          0,
          &xmmword_1805F61F0);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}
