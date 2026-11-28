/*
 * XREFs of ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18025C5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18004FE20 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180133960 (--$emplace_back@V-$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Micros.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180151670 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_3dd87f39f3e887fd2cfb9432cc7f765c___ @ 0x180254624 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--unique_ptr_Mic.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___ @ 0x180254798 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--u_ea_180254798.c)
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x180254918 (--0-$_Hash@V-$_Uset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$_.c)
 *     ??0InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@5@@Z @ 0x1802551C0 (--0InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAV-$map@U-$pair@.c)
 *     ?erase@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1802629D8 (-erase@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::_Mutex_base *v2; // rbx
  const char *v3; // r9
  _QWORD ***v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD **v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  void (__fastcall ***v11)(_QWORD, __int64); // rsi
  _QWORD ***v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD **v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  __int128 v19; // [rsp+20h] [rbp-78h] BYREF
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int128 v21; // [rsp+38h] [rbp-60h] BYREF
  __int64 v22; // [rsp+48h] [rbp-50h]
  __int128 v23; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+60h] [rbp-38h]
  _QWORD v25[6]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  void (__fastcall ***inserted)(_QWORD, __int64); // [rsp+A0h] [rbp+8h] BYREF
  std::_Mutex_base *v28; // [rsp+A8h] [rbp+10h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688);
  v28 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688));
  try
  {
    if ( *((_QWORD *)this + 200) != *((_QWORD *)this + 201) || *((_QWORD *)this + 199) )
    {
      inserted = (void (__fastcall ***)(_QWORD, __int64))operator new(0x38uLL);
      inserted = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem(
                                                           (__int64)inserted,
                                                           (__int64 *)this + 198,
                                                           (_QWORD *)this + 200);
      v4 = (_QWORD ***)((char *)this + 1832);
      v5 = *((_QWORD *)this + 232);
      v6 = v5 + *((_QWORD *)this + 233);
      v7 = 0LL;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1832LL )
        v7 = *v4;
      v23 = 0LL;
      if ( v7 )
      {
        v8 = *v7;
        if ( v8 )
          *(_QWORD *)&v23 = *v8;
      }
      v24 = v6;
      v19 = 0LL;
      v20 = v6;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1832LL )
        *(_QWORD *)&v19 = *v4;
      v21 = 0LL;
      v22 = v5;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1832LL )
        *(_QWORD *)&v21 = *v4;
      v9 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___(
             v25,
             (__int64)&v21,
             (__int64)&v19);
      v21 = 0LL;
      if ( *v9 )
      {
        v10 = *(_QWORD **)*v9;
        if ( v10 )
          *(_QWORD *)&v21 = *v10;
      }
      v22 = v9[2];
      ((void (__fastcall *)(char *, __int128 *, __int128 *, __int128 *))std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase)(
        (char *)this + 1832,
        &v19,
        &v21,
        &v23);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem>>(
        (_QWORD *)this + 229,
        (__int64 *)&inserted);
      wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 21);
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&inserted);
    }
    if ( *((_QWORD *)this + 205) )
    {
      v11 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x50uLL);
      inserted = v11;
      *((_WORD *)v11 + 4) = 2;
      *v11 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::`vftable';
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
        (__int64)(v11 + 2),
        (__int64)this + 1624);
      inserted = v11;
      v12 = (_QWORD ***)((char *)this + 1832);
      v13 = *((_QWORD *)this + 232);
      v14 = v13 + *((_QWORD *)this + 233);
      v15 = 0LL;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1832LL )
        v15 = *v12;
      v19 = 0LL;
      if ( v15 )
      {
        v16 = *v15;
        if ( v16 )
          *(_QWORD *)&v19 = *v16;
      }
      v20 = v14;
      v23 = 0LL;
      v24 = v14;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1832LL )
        *(_QWORD *)&v23 = *v12;
      v21 = 0LL;
      v22 = v13;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1832LL )
        *(_QWORD *)&v21 = *v12;
      v17 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_3dd87f39f3e887fd2cfb9432cc7f765c___(
              v25,
              (__int64)&v21,
              (__int64)&v23);
      v23 = 0LL;
      if ( *v17 )
      {
        v18 = *(_QWORD **)*v17;
        if ( v18 )
          *(_QWORD *)&v23 = *v18;
      }
      v24 = v17[2];
      ((void (__fastcall *)(char *, __int128 *, __int128 *, __int128 *))std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase)(
        (char *)this + 1832,
        &v21,
        &v23,
        &v19);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem>>(
        (_QWORD *)this + 229,
        (__int64 *)&inserted);
      wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 21);
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&inserted);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4CF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      v3);
    v2 = v28;
  }
  std::_Mutex_base::unlock(v2);
}
