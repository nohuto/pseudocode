/*
 * XREFs of ?SanitizeSqlString@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180262DA8
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180260198 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18004E0E0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SanitizeSqlString(__int64 a1, _QWORD *a2, char **a3)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  const char *v7; // r9
  unsigned __int64 i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a2[1];
  try
  {
    std::wstring::reserve(a3, 2 * v5);
    for ( i = 0LL; i < v5; ++i )
    {
      v6 = *(unsigned __int16 *)(*a2 + 2 * i);
      if ( (_WORD)v6 == 39 )
      {
        std::wstring::push_back((const void **)a3, 39LL);
        v6 = 39LL;
      }
      else if ( (_WORD)v6 == 34 )
      {
        std::wstring::push_back((const void **)a3, 34LL);
        v6 = 34LL;
      }
      std::wstring::push_back((const void **)a3, v6);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF75,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v7);
  }
  return 0LL;
}
