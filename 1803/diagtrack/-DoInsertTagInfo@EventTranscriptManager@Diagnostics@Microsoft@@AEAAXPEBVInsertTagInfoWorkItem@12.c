/*
 * XREFs of ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@123@@Z @ 0x1801AD9C8
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B4430 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??0?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801AA428 (--0-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1801ACD10 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1801AD1EC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *a2)
{
  int v4; // ebp
  int v5; // r14d
  __int64 **v6; // rdx
  unsigned __int64 *v7; // r15
  unsigned int *v8; // rdi
  unsigned int *v9; // rbx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int *v13[3]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  v6 = (__int64 **)((char *)a2 + 16);
  if ( v6[1] )
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(this, v6);
  v7 = (unsigned __int64 *)((char *)a2 + 32);
  std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(
    v13,
    (unsigned __int64 *)a2 + 4);
  v8 = v13[0];
  v9 = v13[1];
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v13);
  if ( v8 != v9 )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(v13, v7);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(this, v13);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v13);
  }
  if ( v4 >= 0 && v5 >= 0 )
  {
    v10 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
    if ( v10 )
      std::_Throw_C_error(v10);
    std::wstring::operator=((char *)this + 1368, (unsigned __int64 *)this + 175);
    v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int128 *)L"%DiagtrackRegistryRoot%\\EventTranscriptKey",
            (const WCHAR *)L"LastCommittedPrivacyNamespaceETag",
            (const BYTE *)this + 1368);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1214LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v11);
    v12 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
