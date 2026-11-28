/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@@Z @ 0x1802498CC
 * Callers:
 *     _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x1802485FC (_lambda_dd22b49f522cecaf046b5816fab2aca5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x180113BFC (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180140BC8 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x1802490F4 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18024A06C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        char a4,
        char a5,
        _OWORD *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        Concurrency::details::_RefCounter **a10,
        _QWORD *a11,
        _QWORD *a12)
{
  _QWORD *v16; // rax
  __int64 v17; // r10
  DWORD_PTR v18; // rax
  std::_Ref_count_base *v19; // rcx
  std::_Ref_count_base *v20; // rcx
  Microsoft::Diagnostics::HttpRequest *v22; // [rsp+68h] [rbp-49h]
  int v23[2]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v24; // [rsp+78h] [rbp-39h]
  _QWORD v25[3]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v26[2]; // [rsp+98h] [rbp-19h] BYREF
  int v27[4]; // [rsp+A8h] [rbp-9h] BYREF

  operator new(0x158uLL);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v25,
    a12);
  *(_OWORD *)v26 = *a6;
  *(_OWORD *)v27 = *a3;
  *(_QWORD *)v23 = *a2;
  v24 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v18 = Microsoft::Diagnostics::HttpRequest::HttpRequest(
          v17,
          v23,
          (__m128i *)v27,
          a4,
          a5,
          (__m128i *)v26,
          a7,
          a8,
          a9,
          a11,
          v16);
  v22 = (Microsoft::Diagnostics::HttpRequest *)v18;
  if ( *a10 )
    _InterlockedIncrement((volatile signed __int32 *)*a10 + 2);
  Microsoft::Diagnostics::HttpRequest::SendAsync(v18);
  if ( v22 )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v22);
  v19 = (std::_Ref_count_base *)a2[1];
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  Concurrency::cancellation_token::_Clear(a10);
  v20 = (std::_Ref_count_base *)a12[1];
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  return a1;
}
