/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18005C590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059BDC (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059C18 (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::AsimovHttpClient>::_Destroy(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9

  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 1984));
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig(
    (Microsoft::Diagnostics::BackoffConfig *)(a1 + 1080),
    v2,
    v3,
    v4);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 176), v5, v6, v7);
  std::wstring::_Tidy_deallocate(a1 + 120);
  std::wstring::_Tidy_deallocate(a1 + 88);
  std::wstring::_Tidy_deallocate(a1 + 56);
  return std::wstring::_Tidy_deallocate(a1 + 24);
}
