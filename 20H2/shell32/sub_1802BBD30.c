/*
 * XREFs of sub_1802BBD30 @ 0x1802BBD30
 * Callers:
 *     sub_1802BD7B0 @ 0x1802BD7B0 (sub_1802BD7B0.c)
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBC9C @ 0x1802BBC9C (sub_1802BBC9C.c)
 */

__int64 __fastcall sub_1802BBD30(IUnknown *a1, _QWORD *a2, _OWORD *a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
    *a2 = 0LL;
  *a3 = 0LL;
  a3[1] = 0LL;
  v5 = IUnknown_QueryService(a1, &guidService, &riid, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = sub_1802BBC9C((__int64)ppvOut, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v8 + 24LL))(v8, a3);
      if ( v5 >= 0 && a2 )
        v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppvOut)(ppvOut, &stru_1805F62C0, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
