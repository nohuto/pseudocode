/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020EF4
 * Callers:
 *     _lambda_5f304e731b7d09fc841c1715a9d423ea_::operator() @ 0x180020340 (_lambda_5f304e731b7d09fc841c1715a9d423ea_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020998 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F4E1C (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F55B8 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3,
        char a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        char a8,
        Concurrency::cancellation_token *a9,
        _QWORD *a10,
        __int64 a11)
{
  DWORD_PTR v15; // rax
  unsigned int v16; // edx
  std::_Ref_count_base *v17; // rcx
  Microsoft::Diagnostics::HttpRequest *v19; // [rsp+58h] [rbp-31h]
  _QWORD v20[2]; // [rsp+68h] [rbp-21h] BYREF
  __int128 v21; // [rsp+78h] [rbp-11h] BYREF
  __int128 v22; // [rsp+88h] [rbp-1h] BYREF
  void *v23; // [rsp+B8h] [rbp+2Fh]

  v23 = operator new(0x150uLL);
  v21 = *a5;
  v22 = *a3;
  v20[0] = *a2;
  v20[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v15 = Microsoft::Diagnostics::HttpRequest::HttpRequest((__int64)v23, v20, &v22, a4, &v21, a6, a7, a8, a10, a11);
  v19 = (Microsoft::Diagnostics::HttpRequest *)v15;
  if ( *(_QWORD *)a9 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a9 + 8LL));
  Microsoft::Diagnostics::HttpRequest::SendAsync(v15);
  if ( v19 )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v19, v16);
  v17 = (std::_Ref_count_base *)a2[1];
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  Concurrency::cancellation_token::_Clear(a9);
  return a1;
}
