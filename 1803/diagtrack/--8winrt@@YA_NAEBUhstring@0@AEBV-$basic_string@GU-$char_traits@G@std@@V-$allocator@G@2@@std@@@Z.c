/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CCFC4
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801CD384 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18007F448 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 */

char __fastcall winrt::operator==(HSTRING *a1, __int64 a2)
{
  unsigned __int16 *v3; // r8
  PCWSTR v5[3]; // [rsp+20h] [rbp-18h] BYREF

  winrt::hstring::operator std::basic_string_view<unsigned short>(a1, v5);
  v3 = (unsigned __int16 *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v3 = *(unsigned __int16 **)a2;
  return std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v5[0], (__int64)v5[1], v3, *(_QWORD *)(a2 + 16));
}
