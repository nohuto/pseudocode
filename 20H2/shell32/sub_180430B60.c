/*
 * XREFs of sub_180430B60 @ 0x180430B60
 * Callers:
 *     sub_180431804 @ 0x180431804 (sub_180431804.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180430B60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v7 = 0LL;
  v10 = 0LL;
  v4 = *(_QWORD *)(a1 + 880);
  v8 = 0LL;
  LODWORD(v7) = 8;
  v9 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v4 + 488LL))(v4, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 1016) + 208LL))(
             *(_QWORD *)(a1 + 1016),
             0LL,
             HIDWORD(v8),
             a3);
  return result;
}
