/*
 * XREFs of ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18021A810
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180226F08 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18005D8EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180215D14 (--0-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18021850C (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180218BAC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *a2)
{
  int v4; // edi
  int v5; // r14d
  __int64 **v6; // rdx
  _QWORD *v7; // r15
  bool v8; // bl
  int v9; // eax
  char *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  int v14[4]; // [rsp+40h] [rbp-40h] BYREF
  int v15[4]; // [rsp+50h] [rbp-30h] BYREF
  int v16[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v6 = (__int64 **)((char *)a2 + 16);
  if ( v6[1] )
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions((struct sqlite3 **)this, v6);
  v7 = (_QWORD *)((char *)a2 + 32);
  std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(
    v16,
    (_QWORD *)a2 + 4);
  v8 = *(_QWORD *)v16 != *(_QWORD *)&v16[2];
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v16);
  if ( v8 )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(v16, v7);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags((struct sqlite3 **)this, (unsigned int **)v16);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v16);
  }
  if ( v4 >= 0 && v5 >= 0 )
  {
    v9 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
    if ( v9 )
      std::_Throw_C_error(v9);
    std::wstring::operator=((char *)this + 1608, (unsigned __int64 *)this + 205);
    v10 = (char *)this + 1608;
    if ( *((_QWORD *)this + 204) >= 8uLL )
      v10 = (char *)*((_QWORD *)this + 201);
    v11 = *((_QWORD *)this + 203);
    *(_QWORD *)v14 = v10;
    *(_QWORD *)&v14[2] = v11;
    *(_OWORD *)v15 = *(_OWORD *)&off_180299E20;
    *(_OWORD *)v16 = *(_OWORD *)&off_180299E90;
    v12 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int64)v16,
            (const void **)v15,
            (__int64 *)v14,
            0);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1756LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v12);
    v13 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
