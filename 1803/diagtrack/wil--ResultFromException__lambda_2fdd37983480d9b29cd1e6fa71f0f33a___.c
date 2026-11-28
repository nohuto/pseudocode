/*
 * XREFs of wil::ResultFromException__lambda_2fdd37983480d9b29cd1e6fa71f0f33a___ @ 0x1801C05AC
 * Callers:
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x1800C385C (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_2fdd37983480d9b29cd1e6fa71f0f33a___(__int64 a1)
{
  const unsigned __int16 *v2; // rdx
  _QWORD *v3; // rax
  wil *v4; // rcx
  __int64 result; // rax
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF

  try
  {
    v2 = *(const unsigned __int16 **)(a1 + 8);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(const unsigned __int16 **)v2;
    v3 = Microsoft::Diagnostics::Utils::String::VPrintf(v6, v2, **(va_list **)(a1 + 16));
    std::wstring::operator=(*(_OWORD **)a1, (__int64)v3);
    std::wstring::_Tidy_deallocate((__int64)v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
