/*
 * XREFs of sub_1803FF550 @ 0x1803FF550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803FF550(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v6 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F4700, &ppv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)(a1 - 16) + 24LL))(a1 - 16, ppv, a3);
    sub_18001D3AC((__int64 *)&ppv);
  }
  return (unsigned int)v6;
}
