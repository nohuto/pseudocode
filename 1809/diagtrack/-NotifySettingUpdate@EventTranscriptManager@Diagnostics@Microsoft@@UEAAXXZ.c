/*
 * XREFs of ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18020B690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180205790 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ??$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@V?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@6@$0A@@std@@YA?AV?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@0@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@0@@Z @ 0x180205A14 (--$make_unique@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$map@U-$pa.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  void *v4; // rdx
  const char *v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+40h] [rbp+8h] BYREF
  struct _Mtx_internal_imp_t *v9; // [rsp+48h] [rbp+10h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304);
  v9 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( *((_QWORD *)this + 160) != *((_QWORD *)this + 161) || *((_QWORD *)this + 159) )
  {
    try
    {
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem,std::map<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>>,std::vector<std::pair<unsigned long,unsigned long>>,0>(
        &v8,
        (__int64)this + 1264,
        (__int64)this + 1280);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
        (_QWORD *)this + 181,
        (__int64 *)&v8);
      wil::details::SetEvent(*((wil::details **)this + 9), v4);
      if ( v8 )
        (**v8)(v8, 1LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x39C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        v5);
      v2 = v9;
    }
  }
  v6 = _Mtx_unlock(v2);
  if ( v6 )
    std::_Throw_C_error(v6);
}
