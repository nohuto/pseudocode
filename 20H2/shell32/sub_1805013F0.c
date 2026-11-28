/*
 * XREFs of sub_1805013F0 @ 0x1805013F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340D68 @ 0x180340D68 (sub_180340D68.c)
 */

char __fastcall sub_1805013F0(IUnknown *a1, IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(a1, &stru_1805F5240, &stru_1805F5240, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           &stru_1805F46A0,
           &v6) >= 0 )
    {
      if ( sub_180340D68((__int64)a2, v6) && (int)sub_1800D0310(0, a2, 1u, (__int64)&v5) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v5, 0x100000LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1;
}
