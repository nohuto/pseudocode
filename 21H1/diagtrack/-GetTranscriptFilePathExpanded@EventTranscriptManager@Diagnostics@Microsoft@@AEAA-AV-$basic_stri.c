/*
 * XREFs of ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18025C35C
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A3E4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x18025C148 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025C924 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026167C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18025C2D4 (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
        __int64 a1,
        _QWORD *a2)
{
  std::_Mutex_base *v4; // rbx
  _QWORD *v5; // rdi
  void ***TranscriptDirectoryPathExpanded; // rax
  int appended; // eax
  __int64 v8; // rax
  int v10[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (std::_Mutex_base *)(a1 + 16);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  v5 = (_QWORD *)(a1 + 128);
  if ( !*(_QWORD *)(a1 + 144) )
  {
    TranscriptDirectoryPathExpanded = Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                        a1,
                                        (void ***)v10);
    std::wstring::assign<std::wstring_view,void>((void **)(a1 + 128), (__m128i *)TranscriptDirectoryPathExpanded);
    *(_QWORD *)v10 = L"\\EventTranscript.db";
    *(_QWORD *)&v10[2] = 19LL;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath((_QWORD *)(a1 + 128), (__m128i *)v10);
    if ( appended < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA7F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)appended);
      __debugbreak();
    }
  }
  v8 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v5 = (_QWORD *)*v5;
  *a2 = v5;
  a2[1] = v8;
  std::_Mutex_base::unlock(v4);
  return a2;
}
