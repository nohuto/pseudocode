/*
 * XREFs of ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015979C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18015B360 (-_Destroy@-$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801548C8 (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180174D28 (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9

  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1984));
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 247);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((wil::details **)this + 133, v2, v3, v4);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((wil::details **)this + 20, v6, v7, v8);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
