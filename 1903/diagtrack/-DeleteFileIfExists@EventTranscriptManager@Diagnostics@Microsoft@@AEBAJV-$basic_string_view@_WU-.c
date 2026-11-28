/*
 * XREFs of ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180213324
 * Callers:
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221404 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1802205FC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(__int64 a1, const void **a2)
{
  const WCHAR *v2; // rcx
  const WCHAR *v3; // rcx
  LPCWSTR *v4; // rax
  unsigned int LastErrorMsg; // ebx
  const char *v6; // r9
  __int64 result; // rax
  LPCWSTR pszPath[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    std::wstring::wstring((__int64)pszPath, a2);
    v2 = (const WCHAR *)pszPath;
    if ( v9 >= 8 )
      v2 = pszPath[0];
    if ( !PathFileExistsW(v2) )
      goto LABEL_11;
    v3 = (const WCHAR *)pszPath;
    if ( v9 >= 8 )
      v3 = pszPath[0];
    if ( DeleteFileW(v3) )
    {
LABEL_11:
      std::wstring::_Tidy_deallocate((__int64)pszPath);
      result = 0LL;
    }
    else
    {
      v4 = pszPath;
      if ( v9 >= 8 )
        v4 = (LPCWSTR *)pszPath[0];
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0xA7D,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                       "Failed to delete %ws",
                       (const char *)v4);
      std::wstring::_Tidy_deallocate((__int64)pszPath);
      result = LastErrorMsg;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA80,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v6);
  }
  return result;
}
