/*
 * XREFs of _lambda_e4f4df5a88bc8354079f943de6ae3c1c_::operator() @ 0x1800E5AE0
 * Callers:
 *     wil::details::lambda_call__lambda_e4f4df5a88bc8354079f943de6ae3c1c___::_lambda_call__lambda_e4f4df5a88bc8354079f943de6ae3c1c___ @ 0x1800E589C (wil--details--lambda_call__lambda_e4f4df5a88bc8354079f943de6ae3c1c___--_lambda_call__lambda_e4f4.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800E6610 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBQEAX@Z @ 0x1800E76B8 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@_ea_1800E76B8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e4f4df5a88bc8354079f943de6ae3c1c_::operator()(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // [rsp+30h] [rbp-68h] BYREF
  _Mtx_t v8; // [rsp+38h] [rbp-60h] BYREF
  char v9; // [rsp+40h] [rbp-58h]
  __int64 v10; // [rsp+48h] [rbp-50h]
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v10 = -2LL;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v7 = **(_QWORD **)a1 + 48LL;
    v12 = &v7;
    v13 = 8;
    v14 = 0;
    TlgWrite(v2, &unk_1802D8DCB, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CancelThreadpoolIo(*(PTP_IO *)(*(_QWORD *)(a1 + 8) + 256LL));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(*(_QWORD *)(a1 + 8) + 16LL));
  v5 = *(_QWORD *)(a1 + 8) + 96LL;
  v7 = **(_QWORD **)a1 + 48LL;
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::erase(
    v5,
    &v7);
  if ( v9 )
  {
    v6 = _Mtx_unlock(v8);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
