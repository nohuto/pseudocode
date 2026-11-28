/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180157310
 * Callers:
 *     <none>
 * Callees:
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FFFC (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015736C (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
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
