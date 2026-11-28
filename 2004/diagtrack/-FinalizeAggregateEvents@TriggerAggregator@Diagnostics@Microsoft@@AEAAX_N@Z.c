/*
 * XREFs of ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18008C934
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180152FC8 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180231C64 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U3@U?$_tlgWrapperByVal@$00@@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@55AEBU?$_tlgWrapperByVal@$00@@65@Z @ 0x1800023C0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U3@U-$_tlgWrappe.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800447F0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005DDD8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?ReduceDataSize@JsonValue@@QEAAXI@Z @ 0x18008CD6C (-ReduceDataSize@JsonValue@@QEAAXI@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18008D97C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18008DC68 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18008E420 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_18008E420.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D6008 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(
        Microsoft::Diagnostics::TriggerAggregator *this,
        char a2)
{
  char v2; // r13
  Microsoft::Diagnostics::TriggerAggregator *v3; // r15
  _FILETIME v4; // rdi
  __int64 v5; // rcx
  const char *v6; // r9
  _QWORD *v7; // r14
  _FILETIME v8; // rbx
  const wchar_t *v9; // rsi
  __int64 *v10; // r10
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r12
  __int64 v14; // r14
  _FILETIME v15; // rax
  __int64 v16; // rax
  struct Microsoft::Diagnostics::ITriggerInst **v17; // r12
  struct Microsoft::Diagnostics::ITriggerInst *v18; // r13
  __int64 v19; // r9
  __int64 i; // r8
  __int64 v21; // r8
  int v22; // eax
  const char *v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  const wchar_t *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // [rsp+20h] [rbp-F8h]
  _FILETIME v30; // [rsp+60h] [rbp-B8h] BYREF
  int v31; // [rsp+68h] [rbp-B0h] BYREF
  __int64 *v32; // [rsp+70h] [rbp-A8h]
  std::_Mutex_base *v33; // [rsp+78h] [rbp-A0h]
  char v34; // [rsp+80h] [rbp-98h]
  _FILETIME v35; // [rsp+88h] [rbp-90h]
  _FILETIME v36; // [rsp+90h] [rbp-88h]
  __int64 v37; // [rsp+98h] [rbp-80h] BYREF
  _FILETIME v38; // [rsp+A0h] [rbp-78h] BYREF
  unsigned __int64 v39; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-68h] BYREF
  const wchar_t *v41; // [rsp+B8h] [rbp-60h] BYREF
  const wchar_t *v42; // [rsp+C0h] [rbp-58h]
  _FILETIME v43; // [rsp+C8h] [rbp-50h]
  _QWORD *v44; // [rsp+D0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+130h] [rbp+18h] BYREF
  bool v49; // [rsp+138h] [rbp+20h] BYREF

  try
  {
    v2 = a2;
    v3 = this;
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037A250 & 1) != 0 && (qword_18037A258 & 1) == qword_18037A258 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032F949);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = SystemTimeAsFileTime;
    v43 = SystemTimeAsFileTime;
    v36 = SystemTimeAsFileTime;
    v35 = SystemTimeAsFileTime;
    v33 = (Microsoft::Diagnostics::TriggerAggregator *)((char *)v3 + 16);
    std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerAggregator *)((char *)v3 + 16));
    v34 = 1;
    v7 = (_QWORD *)((char *)v3 + 96);
    v44 = (_QWORD *)((char *)v3 + 96);
    v8 = (_FILETIME)**((_QWORD **)v3 + 12);
LABEL_4:
    v30 = v8;
    while ( v8 != *v7 )
    {
      v9 = (const wchar_t *)(*(_QWORD *)&v8 + 32LL);
      v42 = (const wchar_t *)(*(_QWORD *)&v8 + 32LL);
      v10 = *(__int64 **)(*(_QWORD *)&v8 + 64LL);
      v32 = v10;
      v11 = *((unsigned int *)v10 + 2);
      v12 = *v10;
      v13 = *v10 + 10000 * v11;
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037A250 & 1) != 0 && (qword_18037A258 & 1) == qword_18037A258 )
      {
        v37 = v10[6];
        LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = v2;
        v49 = *(_QWORD *)&v35 >= v13;
        v38 = v36;
        v39 = v13;
        v40 = v12;
        v31 = v11;
        v26 = (const wchar_t *)(*(_QWORD *)&v8 + 32LL);
        if ( *(_QWORD *)(*(_QWORD *)&v8 + 56LL) >= 8uLL )
          v26 = *(const wchar_t **)v9;
        v41 = v26;
        LOBYTE(v6) = *(_QWORD *)&v35 >= v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v5,
          (int)&unk_18032F72A,
          v11,
          (__int64)v6,
          &v41,
          (__int64)&v31,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v38,
          (__int64)&v49,
          (__int64)&SystemTimeAsFileTime,
          (__int64)&v37);
        v10 = v32;
      }
      if ( *(_QWORD *)&v4 >= v13 || v2 )
      {
        v14 = v10[5];
        v15 = (_FILETIME)(v14 + v10[6]);
        SystemTimeAsFileTime = v15;
        while ( v14 != v15 )
        {
          v16 = v10[3];
          v17 = *(struct Microsoft::Diagnostics::ITriggerInst ***)(v16 + 8 * (v14 & (v10[4] - 1)));
          v18 = *v17;
          v19 = *((_QWORD *)*v17 + 95);
          for ( i = *((_QWORD *)*v17 + 94); i != v19; i = v21 + 32 )
            JsonValue::ReduceDataSize(
              (JsonValue *)(**(_QWORD **)(i + 8) + 4LL * *(unsigned int *)(i + 16)),
              *(_DWORD *)(i + 24));
          try
          {
            v22 = Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger(
                    (Microsoft::Diagnostics::TriggerAggregator *)((char *)v3 + 368),
                    v18);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x29F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              v23);
            v3 = this;
            v8 = v30;
            v9 = v42;
            v4 = v43;
            break;
          }
          if ( v22 >= 0 )
          {
            if ( (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0 )
              Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_1803829F0, v18, 0LL);
            else
              Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                (Microsoft::Diagnostics::AgentManager *)((char *)*(&xmmword_180382A50 + 1) + 184),
                v17);
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x29B,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              (const char *)(unsigned int)v22,
              v29);
          }
          ++v14;
          v10 = v32;
          v15 = SystemTimeAsFileTime;
        }
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
        {
          if ( *((_QWORD *)v9 + 3) >= 8uLL )
            v9 = *(const wchar_t **)v9;
          SystemTimeAsFileTime = (_FILETIME)v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (int)&CallbackContext,
            (int)&dword_18032F813,
            v27,
            v28,
            (const wchar_t **)&SystemTimeAsFileTime);
        }
        SystemTimeAsFileTime = v8;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&SystemTimeAsFileTime);
        v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))std::_Tree_val<std::_Tree_simple_types<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Extract)(
                v44,
                v8);
        std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>,void *>>>(
          v25,
          v24);
        v8 = SystemTimeAsFileTime;
        v7 = v44;
        v2 = a2;
        goto LABEL_4;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v30);
      v8 = v30;
    }
    if ( v34 )
      std::_Mutex_base::unlock(v33);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2B0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v6);
  }
}
