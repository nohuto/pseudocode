/*
 * XREFs of sub_1800D53EC @ 0x1800D53EC
 * Callers:
 *     sub_1800D53A8 @ 0x1800D53A8 (sub_1800D53A8.c)
 *     sub_180246988 @ 0x180246988 (sub_180246988.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_180261A40 @ 0x180261A40 (sub_180261A40.c)
 *     sub_180264070 @ 0x180264070 (sub_180264070.c)
 *     sub_1802649E0 @ 0x1802649E0 (sub_1802649E0.c)
 *     sub_1802F62F0 @ 0x1802F62F0 (sub_1802F62F0.c)
 *     sub_180422DA0 @ 0x180422DA0 (sub_180422DA0.c)
 *     sub_180423244 @ 0x180423244 (sub_180423244.c)
 *     sub_1804232F0 @ 0x1804232F0 (sub_1804232F0.c)
 *     sub_1804236F4 @ 0x1804236F4 (sub_1804236F4.c)
 *     sub_1804237EC @ 0x1804237EC (sub_1804237EC.c)
 *     sub_180423A98 @ 0x180423A98 (sub_180423A98.c)
 * Callees:
 *     sub_1800D65D4 @ 0x1800D65D4 (sub_1800D65D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D53EC(IUnknown *punk, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( IUnknown_QueryService(punk, &guidService, &riid, &ppvOut) < 0
    || (v5 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
               ppvOut,
               &stru_1805F46A0,
               a3),
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        v5 < 0) )
  {
    v5 = sub_1800D65D4(punk, (IID *)&stru_1805F5240, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, &stru_1805F46A0, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
