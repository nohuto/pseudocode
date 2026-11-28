/*
 * XREFs of ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BC68
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18018B614 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     std::_Func_impl_no_alloc__lambda_5a21d9f397133ae13ae429a5d0657fc6__void_::_Do_call @ 0x18018DCC0 (std--_Func_impl_no_alloc__lambda_5a21d9f397133ae13ae429a5d0657fc6__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A6B8 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D7B8 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceExpiry(Microsoft::Diagnostics::TraceManager *this)
{
  int v2; // eax
  char v3; // si
  unsigned __int8 *v4; // rdi
  __int64 v5; // r14
  _BYTE *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  char v10; // [rsp+38h] [rbp-19h] BYREF
  _Mtx_t v11; // [rsp+40h] [rbp-11h] BYREF
  char v12; // [rsp+48h] [rbp-9h]
  __int64 v13; // [rsp+50h] [rbp-1h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  char *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]

  v13 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 9) = 1;
    if ( v12 )
    {
      v2 = _Mtx_unlock(v11);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
  }
  else
  {
    v3 = 0;
    v4 = (unsigned __int8 *)&unk_1802FC784;
    v5 = 4LL;
    do
    {
      v6 = (_BYTE *)*((_QWORD *)this + *v4 + 2);
      if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) != 0 || !v6[849] )
      {
        v3 |= (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v6 + 152LL))(v6);
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8044uLL) )
      {
        v10 = (char)v8;
        v15 = &v10;
        v16 = 1;
        v17 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E50B6, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      ++v4;
      --v5;
    }
    while ( v5 );
    if ( v3 )
      Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
    if ( v12 )
    {
      v9 = _Mtx_unlock(v11);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
  }
}
