/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18006E610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006BF38 (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006BFA8 (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::AsimovHttpClient>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 1984));
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 1080));
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 176));
  std::wstring::_Tidy_deallocate(a1 + 120);
  std::wstring::_Tidy_deallocate(a1 + 88);
  std::wstring::_Tidy_deallocate(a1 + 56);
  return std::wstring::_Tidy_deallocate(a1 + 24);
}
