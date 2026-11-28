/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026167C
 * Callers:
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800128AC (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A3E4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::_lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___ @ 0x18015AA44 (wil--details--lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___--_lambda_call__lambda_f66c.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180254A3C (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$21 @ 0x1802B5F4F (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$21.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180079848 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180079848.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801743F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802575A4 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18025C2D4 (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18025C35C (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(void **this)
{
  unsigned int v2; // esi
  __m128i *TranscriptFilePathExpanded; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int v6; // eax
  void ***TranscriptDirectoryPathExpanded; // rax
  char **v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  int v11; // eax
  char **v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  _WORD *v17; // rcx
  const char *v18; // r9
  __int64 result; // rax
  int v20[4]; // [rsp+20h] [rbp-98h] BYREF
  void **v21; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v23; // [rsp+50h] [rbp-68h]
  unsigned __int64 v24; // [rsp+58h] [rbp-60h]
  __m128i Src[2]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v26[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v2 = 0;
    TranscriptFilePathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                              (__int64)this,
                                              Src);
    std::wstring::wstring(v22, TranscriptFilePathExpanded);
    v5 = v22;
    if ( v24 >= 8 )
      v5 = (_QWORD *)v22[0];
    *(_QWORD *)v20 = v5;
    *(_QWORD *)&v20[2] = v23;
    v6 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v4, (__m128i *)v20);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAAB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
      v2 = -2147467259;
    }
    TranscriptDirectoryPathExpanded = Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                        (__int64)this,
                                        &v21);
    std::wstring::wstring(v26, (__m128i *)TranscriptDirectoryPathExpanded);
    v8 = std::operator+<wchar_t>((char **)Src, v26, L"\\EventTranscript.db-wal");
    std::wstring::operator=((__int64)v22, (__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)Src);
    v10 = v22;
    if ( v24 >= 8 )
      v10 = (_QWORD *)v22[0];
    *(_QWORD *)v20 = v10;
    *(_QWORD *)&v20[2] = v23;
    v11 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v9, (__m128i *)v20);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v11);
      v2 = -2147467259;
    }
    v12 = std::operator+<wchar_t>((char **)Src, v26, L"\\EventTranscript.db-shm");
    std::wstring::operator=((__int64)v22, (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)Src);
    v14 = v22;
    if ( v24 >= 8 )
      v14 = (_QWORD *)v22[0];
    *(_QWORD *)v20 = v14;
    *(_QWORD *)&v20[2] = v23;
    v15 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v13, (__m128i *)v20);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAC0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v15);
      v2 = -2147467259;
    }
    *(_OWORD *)v20 = *(_OWORD *)&off_1802DE3E0;
    Src[0] = *(__m128i *)&off_1802DE430;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v16, Src, (__m128i *)v20);
    *(_QWORD *)v20 = this + 211;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 211));
    std::wstring::assign<std::wstring_view,void>(
      this + 225,
      (__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue);
    v17 = this + 221;
    if ( (unsigned __int64)this[224] >= 8 )
      v17 = this[221];
    this[223] = 0LL;
    *v17 = 0;
    std::_Mutex_base::unlock((std::_Mutex_base *)(this + 211));
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v22);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xACF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v18);
  }
  return result;
}
