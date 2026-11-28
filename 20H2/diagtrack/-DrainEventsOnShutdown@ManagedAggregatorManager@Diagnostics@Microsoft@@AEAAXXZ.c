/*
 * XREFs of ?DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DA0B8
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180153808 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800081A0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U-$_tlgWrapperByVal@$00@@@-$_tl.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@XZ @ 0x18011F70C (-front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x180153A2C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?pop_front@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DA814 (-pop_front@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnos.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::DrainEventsOnShutdown(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  int v2; // esi
  ULONGLONG TickCount64; // r13
  char *v4; // r12
  char v5; // r15
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10[4]; // [rsp+58h] [rbp-49h] BYREF
  int v11; // [rsp+5Ch] [rbp-45h] BYREF
  char *v12; // [rsp+60h] [rbp-41h] BYREF
  __int64 v13; // [rsp+68h] [rbp-39h] BYREF
  char *v14; // [rsp+70h] [rbp-31h] BYREF
  char v15[32]; // [rsp+78h] [rbp-29h] BYREF
  __int64 *v16; // [rsp+98h] [rbp-9h]
  __int64 v17; // [rsp+A0h] [rbp-1h]
  char **v18; // [rsp+A8h] [rbp+7h]
  __int64 v19; // [rsp+B0h] [rbp+Fh]
  int *v20; // [rsp+B8h] [rbp+17h]
  __int64 v21; // [rsp+C0h] [rbp+1Fh]

  v2 = 0;
  TickCount64 = GetTickCount64();
  v4 = 0LL;
  v5 = 0;
  v14 = (char *)this + 192;
  while ( 1 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 192));
    if ( !*((_QWORD *)this + 38) )
    {
      std::_Mutex_base::unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 192));
      goto LABEL_12;
    }
    v6 = (__int64 *)std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::front((__int64 **)this + 34);
    Microsoft::Diagnostics::UtcManaged::InputAggregatorEvent((__int64)*(&xmmword_180385AE0 + 1), v6);
    std::deque<Microsoft::Diagnostics::AggregatorEvent>::pop_front((char *)this + 272);
    ++v2;
    if ( *((_DWORD *)this + 46) )
    {
      if ( GetTickCount64() - TickCount64 > *((unsigned int *)this + 46) && (v2 & 0xF) == 0 )
        break;
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 192));
  }
  v4 = (char *)*((_QWORD *)this + 38);
  if ( (unsigned int)dword_18037D190 > 5 && tlgKeywordOn((__int64)&dword_18037D190, 0x400000000000LL) )
  {
    v11 = v2;
    v12 = v4;
    v13 = 0x1000000LL;
    v20 = &v11;
    v21 = 4LL;
    v18 = &v12;
    v19 = 8LL;
    v16 = &v13;
    v17 = 8LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_18037D190,
      (unsigned __int8 *)dword_180329A96,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  }
  v5 = 1;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 192));
LABEL_12:
  GetTickCount64();
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x1000000LL) )
  {
    v10[0] = v5;
    v13 = v8;
    v11 = *((_DWORD *)this + 46);
    LODWORD(v12) = v2;
    v14 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v7,
      byte_180329B14,
      v8,
      v9,
      (__int64)&v14,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v13,
      (__int64)v10);
  }
}
