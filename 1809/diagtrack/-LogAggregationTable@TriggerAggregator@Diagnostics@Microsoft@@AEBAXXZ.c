/*
 * XREFs of ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801CA4AC
 * Callers:
 *     ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801C9B10 (-DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // r9
  const WCHAR *v5; // rax
  __int64 v6; // r10
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // eax
  __int64 v10; // [rsp+38h] [rbp-49h] BYREF
  __int64 v11; // [rsp+40h] [rbp-41h] BYREF
  _Mtx_t v12; // [rsp+48h] [rbp-39h] BYREF
  char v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  _BYTE v15[32]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v17; // [rsp+98h] [rbp+17h]
  int v18; // [rsp+A0h] [rbp+1Fh]
  int v19; // [rsp+A4h] [rbp+23h]
  __int64 v20; // [rsp+A8h] [rbp+27h]
  int v21; // [rsp+B0h] [rbp+2Fh]
  int v22; // [rsp+B4h] [rbp+33h]
  __int64 *v23; // [rsp+B8h] [rbp+37h]
  int v24; // [rsp+C0h] [rbp+3Fh]
  int v25; // [rsp+C4h] [rbp+43h]

  v14 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  v2 = (__int64 *)*((_QWORD *)this + 12);
  v3 = *v2;
  v10 = *v2;
  while ( (__int64 *)v3 != v2 )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v5 = (const WCHAR *)std::wstring::c_str(v4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v5);
        v17 = v6;
        v18 = 8;
        v19 = 0;
        v20 = v6 + 8;
        v21 = 4;
        v22 = 0;
        v11 = *(_QWORD *)(v6 + 48);
        v23 = &v11;
        v24 = 8;
        v25 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9450, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)v15);
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v10);
    v3 = v10;
  }
  if ( v13 )
  {
    v9 = _Mtx_unlock(v12);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
