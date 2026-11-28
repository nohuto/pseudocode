/*
 * XREFs of ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180207974
 * Callers:
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F928 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18020EEE8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm1
  unsigned int LastErrorMsg; // ebx
  const WCHAR *v4; // rcx
  const WCHAR *v5; // rcx
  LPCWSTR *v6; // rax
  LPCWSTR pszPath[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LastErrorMsg = 0;
  LOWORD(pszPath[0]) = 0;
  std::wstring::assign((char *)pszPath, (const void *)v2.m128i_i64[0], _mm_srli_si128(v2, 8).m128i_u64[0]);
  v4 = (const WCHAR *)pszPath;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = pszPath[0];
  if ( PathFileExistsW(v4) )
  {
    v5 = (const WCHAR *)pszPath;
    if ( si128.m128i_i64[1] >= 8uLL )
      v5 = pszPath[0];
    if ( !DeleteFileW(v5) )
    {
      v6 = pszPath;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = (LPCWSTR *)pszPath[0];
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x880,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                       "Failed to delete %ws",
                       (const char *)v6);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  return LastErrorMsg;
}
