/*
 * XREFs of sub_18038A118 @ 0x18038A118
 * Callers:
 *     sub_18038A4C8 @ 0x18038A4C8 (sub_18038A4C8.c)
 *     sub_18038A5C4 @ 0x18038A5C4 (sub_18038A5C4.c)
 *     sub_18038A7B4 @ 0x18038A7B4 (sub_18038A7B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038A118(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v7[92]; // [rsp+44h] [rbp-74h] BYREF

  *a3 = 0LL;
  v6 = 3801146;
  result = api_ms_win_shlwapi_ie_l1_1_0_24(a2, v7, 39LL);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD *, _QWORD))(**(_QWORD **)(a1 + 96)
                                                                                                + 24LL))(
               *(_QWORD *)(a1 + 96),
               0LL,
               0LL,
               &v6,
               0LL,
               a3,
               0LL);
    if ( (int)result < 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, _QWORD, _QWORD *, _QWORD))(**(_QWORD **)(a1 + 96)
                                                                                                  + 24LL))(
               *(_QWORD *)(a1 + 96),
               0LL,
               0LL,
               v7,
               0LL,
               a3,
               0LL);
  }
  return result;
}
