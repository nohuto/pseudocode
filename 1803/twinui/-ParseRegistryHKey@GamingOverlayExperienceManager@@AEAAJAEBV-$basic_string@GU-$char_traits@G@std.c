/*
 * XREFs of ?ParseRegistryHKey@GamingOverlayExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEAUHKEY__@@@Z @ 0x1801CB534
 * Callers:
 *     ?OpenRegistryPropertyFromParsedTokens@GamingOverlayExperienceManager@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x1801CB3EC (-OpenRegistryPropertyFromParsedTokens@GamingOverlayExperienceManager@@AEAAJAEBV-$vector@V-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1801CE9C4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::ParseRegistryHKey(__int64 a1, __int64 a2, _QWORD *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !(unsigned int)std::wstring::compare(a2, L"HKCU") )
  {
    *a3 = -2147483647LL;
    return 0LL;
  }
  if ( !(unsigned int)std::wstring::compare(a2, L"HKLM") )
  {
    *a3 = -2147483646LL;
    return 0LL;
  }
  if ( !(unsigned int)std::wstring::compare(a2, L"HKU") )
  {
    *a3 = -2147483645LL;
    return 0LL;
  }
  if ( !(unsigned int)std::wstring::compare(a2, L"HKCR") )
  {
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1104LL,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
