/*
 * XREFs of ?LogRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800FE3CC
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FC790 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801DB4C0 (-DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000824C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplat.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009D708 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAsimovReport.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x18011F738 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  std::_Mutex_base *v2; // rsi
  std::_Mutex_base *v3; // rcx
  _QWORD *v4; // rbx
  const wchar_t *v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rax
  const char *v11; // r9
  char v12[8]; // [rsp+40h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v15; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  const wchar_t *v18; // [rsp+98h] [rbp+20h] BYREF

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1816);
  v3 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1816);
  try
  {
    std::_Mutex_base::lock(v3);
    v4 = (_QWORD *)*((_QWORD *)this + 237);
    v10 = (_QWORD *)*v4;
    v16 = (_QWORD *)*v4;
    while ( v10 != v4 )
    {
      v5 = (const wchar_t *)(v10 + 4);
      v6 = *(_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                        v12,
                        v10 + 8);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
      {
        v15 = *(_BYTE *)(v6 + 80);
        v17 = *(_QWORD *)(v6 + 64);
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v5 = *(const wchar_t **)v5;
        v18 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
          v7,
          byte_180329C08,
          v8,
          v9,
          &v18,
          (__int64)&v17,
          (__int64)&v15);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>>,std::_Iterator_base0>::operator++(&v16);
      v10 = v16;
    }
    std::_Mutex_base::unlock(v2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2FC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      v11);
  }
}
