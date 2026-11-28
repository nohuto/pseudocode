/*
 * XREFs of sub_180204100 @ 0x180204100
 * Callers:
 *     sub_180202360 @ 0x180202360 (sub_180202360.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180202D14 @ 0x180202D14 (sub_180202D14.c)
 */

__int64 __fastcall sub_180204100(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
         *(_QWORD *)(a1 + 136),
         a2,
         &unk_18060E348,
         &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v10);
    if ( a3 )
      v7 = v10 | 2;
    else
      v7 = v10 & 0xFFFFFFFD;
    v10 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180622170, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  WinSqmIncrementDWORD(0LL, 551LL, 1LL);
  return sub_180202D14(a1);
}
