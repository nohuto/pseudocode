/*
 * XREFs of _lambda_11c10a725a039d694246792925cf5b29_::operator() @ 0x1800C8988
 * Callers:
 *     wil::details::ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___::_ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___ @ 0x1800C8970 (wil--details--ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___--_ScopeExitFn__lambda_11c1.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800C9658 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBQEAX@Z @ 0x1800CA668 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@_ea_1800CA668.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_11c10a725a039d694246792925cf5b29_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  _Mtx_t v7; // [rsp+38h] [rbp-60h] BYREF
  char v8; // [rsp+40h] [rbp-58h]
  __int64 v9; // [rsp+48h] [rbp-50h]
  _QWORD v10[5]; // [rsp+50h] [rbp-48h] BYREF
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  v9 = -2LL;
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v6 = **(_QWORD **)a1 + 48LL;
    v10[4] = &v6;
    v11 = 8;
    v12 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FF05, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v10);
  }
  CancelThreadpoolIo(*(PTP_IO *)(*(_QWORD *)(a1 + 8) + 256LL));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(*(_QWORD *)(a1 + 8) + 16LL));
  v6 = **(_QWORD **)a1 + 48LL;
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::erase(
    *(_QWORD *)(a1 + 8) + 96LL,
    &v6);
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
