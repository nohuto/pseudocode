/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F928
 * Callers:
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180205B98 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180208D34 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AF34 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180041FAC (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180207974 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020AA68 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rcx
  __int128 *p_Src; // rax
  unsigned int v4; // esi
  void **v5; // rax
  __int64 v6; // rcx
  __int128 *v7; // rax
  void **v8; // rax
  __int64 v9; // rcx
  __int128 *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // rax
  int v14; // eax
  __m128i v16; // [rsp+28h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-39h]
  __int128 Src; // [rsp+40h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-21h]
  unsigned __int64 v20; // [rsp+58h] [rbp-19h]
  _OWORD v21[2]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v22[4]; // [rsp+88h] [rbp+17h] BYREF

  v17 = -2LL;
  Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded((__int64)this, (__int64)v22);
  std::operator+<wchar_t>((void **)&Src, v22, L"\\EventTranscript.db");
  p_Src = &Src;
  if ( v20 >= 8 )
    p_Src = (__int128 *)Src;
  v16.m128i_i64[0] = (__int64)p_Src;
  v16.m128i_i64[1] = v19;
  v4 = 0;
  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v2, &v16) < 0 )
    v4 = -2147467259;
  v5 = std::operator+<wchar_t>((void **)v21, v22, L"\\EventTranscript.db-wal");
  std::wstring::operator=(&Src, (__int64)v5);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v7 = &Src;
  if ( v20 >= 8 )
    v7 = (__int128 *)Src;
  v16.m128i_i64[0] = (__int64)v7;
  v16.m128i_i64[1] = v19;
  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v6, &v16) < 0 )
    v4 = -2147467259;
  v8 = std::operator+<wchar_t>((void **)v21, v22, L"\\EventTranscript.db-shm");
  std::wstring::operator=(&Src, (__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v21);
  v10 = &Src;
  if ( v20 >= 8 )
    v10 = (__int128 *)Src;
  v16.m128i_i64[0] = (__int64)v10;
  v16.m128i_i64[1] = v19;
  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v9, &v16) < 0 )
    v4 = -2147467259;
  v16 = *(__m128i *)&off_180271960;
  v21[0] = *(_OWORD *)&off_1802719A0;
  Microsoft::Diagnostics::Utils::Registry::DeleteValue(v11, v21, &v16);
  v16.m128i_i64[0] = (__int64)this + 1304;
  v12 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
  if ( v12 )
    std::_Throw_C_error(v12);
  std::wstring::assign(
    (char *)this + 1416,
    Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
    1uLL);
  v13 = (_QWORD *)((char *)this + 1384);
  *((_QWORD *)this + 175) = 0LL;
  if ( *((_QWORD *)this + 176) >= 8uLL )
    v13 = (_QWORD *)*v13;
  *(_WORD *)v13 = 0;
  v14 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
  if ( v14 )
    std::_Throw_C_error(v14);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  std::wstring::_Tidy_deallocate((__int64)v22);
  return v4;
}
