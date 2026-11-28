/*
 * XREFs of sub_180073DEC @ 0x180073DEC
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 *     sub_18010D27C @ 0x18010D27C (sub_18010D27C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180073DEC(__int64 a1)
{
  unsigned int v2; // ebx
  void **v3; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (void **)(a1 + 544);
  if ( !*(_QWORD *)(a1 + 544) )
  {
    v2 = -2147467259;
    ppvOut = 0LL;
    sub_18001DEC0((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_1805F6420, &stru_1805F6420, &ppvOut) >= 0
      && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    {
      v2 = SHCreateItemFromParsingName(L"shell:::{c57a6066-66a3-4d91-9eb9-41532179f0a5}", 0LL, &stru_1805F46A0, v3);
    }
    sub_18001DEC0((__int64 *)&ppvOut);
  }
  return v2;
}
