/*
 * XREFs of sub_18042F830 @ 0x18042F830
 * Callers:
 *     sub_18042CD4C @ 0x18042CD4C (sub_18042CD4C.c)
 *     sub_18042D880 @ 0x18042D880 (sub_18042D880.c)
 * Callees:
 *     sub_1800CB76C @ 0x1800CB76C (sub_1800CB76C.c)
 *     sub_1800CB860 @ 0x1800CB860 (sub_1800CB860.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042F830(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 *v7; // rsi
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 32) + 72LL))(
         *(_QWORD *)(a1 + 32),
         &unk_180644268,
         &unk_1805F7638,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (__int64 *)(a1 + 40);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, const int *, void *, __int64))(*(_QWORD *)v9 + 24LL))(
           v9,
           1LL,
           0LL,
           a2,
           0LL,
           &xmmword_1805F61D8,
           &unk_1805F7628,
           a1 + 40);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v7 + 48LL))(*v7, a1 + 48);
      if ( v6 >= 0 )
      {
        v6 = sub_1800CB860(*v7, a1, a3, (_DWORD *)(a1 + 52));
        sub_1800CB76C((__int64 *)*v7);
      }
    }
  }
  sub_1800E2310(&v9);
  return (unsigned int)v6;
}
