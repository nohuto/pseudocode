/*
 * XREFs of ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180208828
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802101F8 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180205A90 (--0-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180207C00 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802080F0 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *a2)
{
  int v4; // r14d
  int v5; // r15d
  __int64 **v6; // rdx
  __int128 v7; // kr00_16
  int v8; // eax
  char *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v14; // [rsp+50h] [rbp-30h] BYREF
  _OWORD v15[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = 0;
  v5 = 0;
  v6 = (__int64 **)((char *)a2 + 16);
  if ( v6[1] )
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions(this, v6);
  std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(
    v15,
    (_QWORD *)a2 + 4);
  v7 = v15[0];
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v15);
  if ( (_QWORD)v7 != *((_QWORD *)&v7 + 1) )
  {
    std::vector<std::pair<unsigned long,unsigned long>>::vector<std::pair<unsigned long,unsigned long>>(
      v15,
      (_QWORD *)a2 + 4);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags(this, (unsigned int **)v15);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v15);
  }
  if ( v4 >= 0 && v5 >= 0 )
  {
    v8 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
    if ( v8 )
      std::_Throw_C_error(v8);
    std::wstring::operator=((char *)this + 1384, (unsigned __int64 *)this + 177);
    v9 = (char *)this + 1384;
    if ( *((_QWORD *)this + 176) >= 8uLL )
      v9 = (char *)*((_QWORD *)this + 173);
    v10 = *((_QWORD *)this + 175);
    v13[0] = v9;
    v13[1] = v10;
    v14 = *(__m128i *)&off_180271960;
    v15[0] = *(_OWORD *)&off_1802719A0;
    v11 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v15, &v14, (__int64)v13);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1316LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v11);
    v12 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
