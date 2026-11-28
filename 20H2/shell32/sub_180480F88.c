/*
 * XREFs of sub_180480F88 @ 0x180480F88
 * Callers:
 *     sub_180480D80 @ 0x180480D80 (sub_180480D80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048114C @ 0x18048114C (sub_18048114C.c)
 */

__int64 __fastcall sub_180480F88(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = (**a1)(a1, &unk_1805F4690, &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v9, &pv);
    if ( v6 >= 0 )
    {
      v6 = sub_18048114C(v9, (_DWORD)pv, a2, 1);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
