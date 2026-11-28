/*
 * XREFs of sub_1800D1894 @ 0x1800D1894
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D1894(__int64 a1)
{
  __int64 v2; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 560) )
  {
    *(_BYTE *)(a1 + 560) = 1;
    v2 = a1 + 552;
    if ( !*(_QWORD *)(a1 + 552) )
    {
      ppvOut = 0LL;
      sub_18001DEC0((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_1805F6420, &stru_1805F6420, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, const IID *, __int64))(*(_QWORD *)ppvOut + 184LL))(ppvOut, &stru_1805F46A0, v2);
      sub_18001DEC0((__int64 *)&ppvOut);
    }
  }
  return *(_QWORD *)(a1 + 552) == 0LL ? 0x80004005 : 0;
}
