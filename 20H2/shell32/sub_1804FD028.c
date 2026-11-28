/*
 * XREFs of sub_1804FD028 @ 0x1804FD028
 * Callers:
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FD028(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  if ( a1 && (int)sub_18002347C(a1, 0LL, a3, (__int64)&stru_1805F46A0, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &pv) >= 0 )
    {
      v3 = api_ms_win_shcore_path_l1_1_0_170(pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
