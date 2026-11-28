/*
 * XREFs of ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180152AA8
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801557B8 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     std::_Func_impl_no_alloc__lambda_5a21d9f397133ae13ae429a5d0657fc6__void_::_Do_call @ 0x180215140 (std--_Func_impl_no_alloc__lambda_5a21d9f397133ae13ae429a5d0657fc6__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2BB0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180214F98 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceExpiry(Microsoft::Diagnostics::TraceManager *this)
{
  char v2; // bp
  unsigned __int8 *v3; // rdi
  __int64 v4; // rsi
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  std::_Mutex_base *v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v9 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v10 = 1;
  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 9) = 1;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v9);
  }
  else
  {
    v2 = 0;
    v3 = (unsigned __int8 *)&unk_1802ECCC4;
    v4 = 4LL;
    do
    {
      v5 = (_BYTE *)*((_QWORD *)this + *v3 + 2);
      if ( (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0 || !v5[849] )
      {
        v2 |= (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 152LL))(v5);
      }
      else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32836LL) )
      {
        v11 = v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v6,
          byte_18032B0B4,
          v7,
          v8,
          (__int64)&v11);
      }
      ++v3;
      --v4;
    }
    while ( v4 );
    if ( v2 )
      Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
    std::_Mutex_base::unlock(v9);
  }
}
