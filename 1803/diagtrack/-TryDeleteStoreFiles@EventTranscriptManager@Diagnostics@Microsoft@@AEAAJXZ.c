/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3C24
 * Callers:
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AA4F4 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADE88 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFE2C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800357A0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801ACAF4 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801AF9B8 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  char **v4; // rax
  __int64 v5; // rcx
  char **v6; // rax
  __int64 v7; // rcx
  HKEY v8; // rcx
  int v9; // eax
  _QWORD *v10; // rax
  int v11; // eax
  _OWORD Src[2]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-9h] BYREF
  char *v15[4]; // [rsp+78h] [rbp+17h] BYREF

  Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded((__int64)this, (char *)v14);
  std::operator+<unsigned short>((char **)Src, v14, L"\\EventTranscript.db");
  v3 = 0;
  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v2, (char *)Src) < 0 )
    v3 = -2147467259;
  v4 = std::operator+<unsigned short>(v15, v14, L"\\EventTranscript.db-wal");
  std::wstring::operator=(Src, (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v5, (char *)Src) < 0 )
    v3 = -2147467259;
  v6 = std::operator+<unsigned short>(v15, v14, L"\\EventTranscript.db-shm");
  std::wstring::operator=(Src, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( (int)Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v7, (char *)Src) < 0 )
    v3 = -2147467259;
  Microsoft::Diagnostics::Utils::Registry::DeleteValue(
    v8,
    (const WCHAR *)L"%DiagtrackRegistryRoot%\\EventTranscriptKey",
    (const WCHAR *)L"LastCommittedPrivacyNamespaceETag");
  v9 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
  if ( v9 )
    std::_Throw_C_error(v9);
  std::wstring::assign((char *)this + 1400, L"0", 1uLL);
  v10 = (_QWORD *)((char *)this + 1368);
  *((_QWORD *)this + 173) = 0LL;
  if ( *((_QWORD *)this + 174) >= 8uLL )
    v10 = (_QWORD *)*v10;
  *(_WORD *)v10 = 0;
  v11 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
  if ( v11 )
    std::_Throw_C_error(v11);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v14);
  return v3;
}
