/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221404
 * Callers:
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180210F50 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180215AEC (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021ACD0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180038914 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18004D87C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D87C.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180213324 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021A428 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rcx
  __int128 *p_Src; // rax
  unsigned int v4; // edi
  void **v5; // rax
  __int64 v6; // rcx
  __int128 *v7; // rax
  void **v8; // rax
  __int64 v9; // rcx
  __int128 *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  _WORD *v13; // rcx
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  __int128 v17; // [rsp+20h] [rbp-98h] BYREF
  __int64 v18; // [rsp+30h] [rbp-88h]
  __int128 Src; // [rsp+38h] [rbp-80h] BYREF
  __int64 v20; // [rsp+48h] [rbp-70h]
  unsigned __int64 v21; // [rsp+50h] [rbp-68h]
  _OWORD v22[2]; // [rsp+60h] [rbp-58h] BYREF
  WCHAR v23[16]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v18 = -2LL;
  try
  {
    Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded((__int64)this, v23);
    std::operator+<wchar_t>((void **)&Src, v23, L"\\EventTranscript.db");
    p_Src = &Src;
    if ( v21 >= 8 )
      p_Src = (__int128 *)Src;
    *(_QWORD *)&v17 = p_Src;
    *((_QWORD *)&v17 + 1) = v20;
    v4 = 0;
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v2, (const void **)&v17) < 0 )
      v4 = -2147467259;
    v5 = std::operator+<wchar_t>((void **)v22, v23, L"\\EventTranscript.db-wal");
    std::wstring::operator=(&Src, (__int64)v5);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v7 = &Src;
    if ( v21 >= 8 )
      v7 = (__int128 *)Src;
    *(_QWORD *)&v17 = v7;
    *((_QWORD *)&v17 + 1) = v20;
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v6, (const void **)&v17) < 0 )
      v4 = -2147467259;
    v8 = std::operator+<wchar_t>((void **)v22, v23, L"\\EventTranscript.db-shm");
    std::wstring::operator=(&Src, (__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v10 = &Src;
    if ( v21 >= 8 )
      v10 = (__int128 *)Src;
    *(_QWORD *)&v17 = v10;
    *((_QWORD *)&v17 + 1) = v20;
    if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v9, (const void **)&v17) < 0 )
      v4 = -2147467259;
    v17 = *(_OWORD *)&off_180295900;
    v22[0] = *(_OWORD *)&off_180295970;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v11, v22, (const void **)&v17);
    *(_QWORD *)&v17 = (char *)this + 1528;
    v12 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
    if ( v12 )
      std::_Throw_C_error(v12);
    std::wstring::assign(
      (char *)this + 1640,
      Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue, 8).m128i_u64[0]);
    v13 = (_WORD *)((char *)this + 1608);
    if ( *((_QWORD *)this + 204) >= 8uLL )
      v13 = (_WORD *)*((_QWORD *)this + 201);
    *((_QWORD *)this + 203) = 0LL;
    *v13 = 0;
    v14 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
    if ( v14 )
      std::_Throw_C_error(v14);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    std::wstring::_Tidy_deallocate((__int64)v23);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAB6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v15);
  }
  return result;
}
