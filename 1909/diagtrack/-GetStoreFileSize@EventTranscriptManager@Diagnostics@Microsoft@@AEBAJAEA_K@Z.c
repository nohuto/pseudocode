/*
 * XREFs of ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEA_K@Z @ 0x18021F0FC
 * Callers:
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUGeneralEtmStats@123@@Z @ 0x18021BEAC (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1802250D0 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005789C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005789C.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021F2E8 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned __int64 *a2)
{
  void **TranscriptPathExpanded; // rax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  unsigned int LastError; // esi
  void **v7; // rax
  BOOL FileAttributes; // ebx
  void **v9; // rax
  BOOL v10; // ebx
  __int128 FileInformation; // [rsp+30h] [rbp-51h] BYREF
  __int128 v13; // [rsp+40h] [rbp-41h]
  int v14; // [rsp+50h] [rbp-31h]
  __int128 Src; // [rsp+58h] [rbp-29h] BYREF
  __int128 v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+78h] [rbp-9h]
  LPCWSTR lpFileName[4]; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v19[32]; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  TranscriptPathExpanded = (void **)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded(this, v19);
  std::wstring::append(TranscriptPathExpanded, L"\\EventTranscript.db", 0x13uLL);
  std::wstring::wstring((__int64)lpFileName);
  std::wstring::_Tidy_deallocate((__int64)v19);
  memset_0(&FileInformation, 0, 0x24uLL);
  v4 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v4 = lpFileName[0];
  LastError = 0;
  if ( GetFileAttributesExW(v4, GetFileExInfoStandard, &FileInformation) )
  {
    *a2 = (unsigned int)(v14 + 16 * HIDWORD(v13));
    memset_0(&Src, 0, 0x24uLL);
    FileInformation = Src;
    v13 = v16;
    v14 = v17;
    v7 = std::operator+<wchar_t>((void **)&Src, lpFileName, L"-shm");
    if ( (unsigned __int64)v7[3] >= 8 )
      v7 = (void **)*v7;
    FileAttributes = GetFileAttributesExW((LPCWSTR)v7, GetFileExInfoStandard, &FileInformation);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    if ( FileAttributes )
      *a2 += (unsigned int)(v14 + 16 * HIDWORD(v13));
    memset_0(&Src, 0, 0x24uLL);
    FileInformation = Src;
    v13 = v16;
    v14 = v17;
    v9 = std::operator+<wchar_t>((void **)&Src, lpFileName, L"-wal");
    if ( (unsigned __int64)v9[3] >= 8 )
      v9 = (void **)*v9;
    v10 = GetFileAttributesExW((LPCWSTR)v9, GetFileExInfoStandard, &FileInformation);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    if ( v10 )
      *a2 += (unsigned int)(v14 + 16 * HIDWORD(v13));
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xFDB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  v5);
  }
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return LastError;
}
