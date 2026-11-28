/*
 * XREFs of ?IsParseAlwaysEndpoint@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800940B0
 * Callers:
 *     _lambda_31093dba187c293ed48ad2336e0c9f3f_::operator() @ 0x18000F800 (_lambda_31093dba187c293ed48ad2336e0c9f3f_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::SettingsEndpoint::IsParseAlwaysEndpoint(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  bool IsTestHookEnabled; // bl
  unsigned __int16 v4[16]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring((char *)v4, L"ForceReparseOnDemandEndpoints");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return IsTestHookEnabled || *((_WORD *)this + 7) == 0;
}
