/*
 * XREFs of sub_1801F1328 @ 0x1801F1328
 * Callers:
 *     sub_1801ED6F0 @ 0x1801ED6F0 (sub_1801ED6F0.c)
 *     sub_18041E898 @ 0x18041E898 (sub_18041E898.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 *     sub_1804358D4 @ 0x1804358D4 (sub_1804358D4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F1328(IUnknown *punk, unsigned int a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_1805F5180, &stru_1805F5180, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2);
  return sub_18001D3AC((__int64 *)&ppvOut);
}
