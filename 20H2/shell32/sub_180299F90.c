/*
 * XREFs of sub_180299F90 @ 0x180299F90
 * Callers:
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180299F90(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v8 >= 0 )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v7, &stru_180621A50, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)a3 + 336LL))(
           a3,
           a4,
           v13,
           0LL,
           a2,
           0);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v10, &stru_180622330, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return (unsigned int)v8;
}
