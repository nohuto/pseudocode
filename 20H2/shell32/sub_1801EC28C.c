/*
 * XREFs of sub_1801EC28C @ 0x1801EC28C
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_18021FDA0 @ 0x18021FDA0 (sub_18021FDA0.c)
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 *     sub_1804250E0 @ 0x1804250E0 (sub_1804250E0.c)
 *     sub_180425250 @ 0x180425250 (sub_180425250.c)
 *     sub_180425CE0 @ 0x180425CE0 (sub_180425CE0.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 *     sub_1804FD710 @ 0x1804FD710 (sub_1804FD710.c)
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EC28C(const OLECHAR *a1)
{
  int v2; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = CoCreateInstance(&stru_180607FE8, 0LL, 1u, &stru_180603BE8, &v5);
  if ( v2 >= 0 )
  {
    v2 = sub_1800A8B28(a1, &bstrString);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)v5 + 24LL))(v5, bstrString);
      SysFreeString(bstrString);
    }
  }
  sub_1800E2310((__int64 *)&v5);
  return (unsigned int)v2;
}
