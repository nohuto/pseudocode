/*
 * XREFs of ?DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F1E98
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800F2124 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?pop_front@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800F2BFC (-pop_front@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnos.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F866C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::DrainEventsOnShutdown(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  ULONGLONG TickCount64; // r14
  int v3; // eax
  int v4; // eax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  int v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  char v13; // [rsp+38h] [rbp-69h] BYREF
  int v14; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 v15; // [rsp+40h] [rbp-61h] BYREF
  __int64 v16; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v17[3]; // [rsp+50h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v19; // [rsp+88h] [rbp-19h]
  __int64 v20; // [rsp+90h] [rbp-11h]
  __int64 *v21; // [rsp+98h] [rbp-9h]
  __int64 v22; // [rsp+A0h] [rbp-1h]
  char *v23; // [rsp+A8h] [rbp+7h]
  __int64 v24; // [rsp+B0h] [rbp+Fh]
  _QWORD *v25; // [rsp+B8h] [rbp+17h]
  __int64 v26; // [rsp+C0h] [rbp+1Fh]
  char *v27; // [rsp+C8h] [rbp+27h]
  __int64 v28; // [rsp+D0h] [rbp+2Fh]

  v17[1] = -2LL;
  v14 = 0;
  TickCount64 = GetTickCount64();
  v15 = 0LL;
  v13 = 0;
  v16 = (__int64)this + 184;
  while ( 1 )
  {
    v3 = _Mtx_lock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 184));
    if ( v3 )
      std::_Throw_C_error(v3);
    if ( !*((_QWORD *)this + 37) )
      break;
    Microsoft::Diagnostics::UtcManaged::InputAggregatorEvent(xmmword_180386470);
    std::deque<Microsoft::Diagnostics::AggregatorEvent>::pop_front((char *)this + 264);
    ++v14;
    if ( *((_DWORD *)this + 44) && GetTickCount64() - TickCount64 > *((unsigned int *)this + 44) && (v14 & 0xF) == 0 )
    {
      v15 = *((_QWORD *)this + 37);
      if ( (unsigned int)dword_180382400 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_180382400, 0x400000000000uLL) )
      {
        v16 = 0x1000000LL;
        v19 = &v16;
        v20 = 8LL;
        v21 = &v15;
        v22 = 8LL;
        v23 = (char *)&v14;
        v24 = 4LL;
        TlgWrite(v5, &unk_1802DFB89, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v13 = 1;
      v8 = _Mtx_unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 184));
      if ( v8 )
        std::_Throw_C_error(v8);
      goto LABEL_19;
    }
    v4 = _Mtx_unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 184));
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  v9 = _Mtx_unlock((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 184));
  if ( v9 )
    std::_Throw_C_error(v9);
LABEL_19:
  v17[0] = GetTickCount64() - TickCount64;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v19 = &v15;
    v20 = 8LL;
    v21 = (__int64 *)&v14;
    v22 = 4LL;
    v23 = (char *)this + 176;
    v24 = 4LL;
    v25 = v17;
    v26 = 8LL;
    v27 = &v13;
    v28 = 1LL;
    TlgWrite(v10, &unk_1802DFAFC, v11, v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
