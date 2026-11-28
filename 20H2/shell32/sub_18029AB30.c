/*
 * XREFs of sub_18029AB30 @ 0x18029AB30
 * Callers:
 *     sub_180299390 @ 0x180299390 (sub_180299390.c)
 *     sub_180299600 @ 0x180299600 (sub_180299600.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029AB30(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r8
  _BYTE v13[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621A50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)a5 + 344LL))(
          a5,
          a6,
          a1,
          a2,
          a7,
          0);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_180622330, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return v10;
}
