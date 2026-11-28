/*
 * XREFs of sub_18002AF9C @ 0x18002AF9C
 * Callers:
 *     sub_18002ABB0 @ 0x18002ABB0 (sub_18002ABB0.c)
 *     sub_18002AE64 @ 0x18002AE64 (sub_18002AE64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002AF9C(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = 0;
  v6 = 0LL;
  if ( (**a2)(a2, &stru_1805FE380, &v6) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, 0LL, &v7) >= 0 )
  {
    v3 = v7;
    if ( !v7 )
      v3 = v8;
    if ( v3 )
    {
      v4 = v7 - 0x44B0B9A2527C9A9BLL;
      if ( v7 == 0x44B0B9A2527C9A9BLL )
        v4 = v8 + 0x4433DEE230F067CLL;
      if ( v4 )
        v2 = 1;
    }
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v2;
}
