/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800EEA7C
 * Callers:
 *     _lambda_f37e84aaca79300e64866fb958e618ed_::operator() @ 0x1800EBD24 (_lambda_f37e84aaca79300e64866fb958e618ed_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18004C6A0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800EDAA0 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EE9DC (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800EF294 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3,
        char a4,
        __int128 *a5,
        __int64 a6,
        void *a7,
        char a8,
        Concurrency::details::_RefCounter **a9,
        _QWORD *a10)
{
  Microsoft::Diagnostics::HttpRequest *v14; // rax
  std::_Ref_count_base *v15; // rcx
  Microsoft::Diagnostics::HttpRequest *v17; // [rsp+58h] [rbp-29h]
  _QWORD v18[2]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v19; // [rsp+78h] [rbp-9h] BYREF
  __int128 v20; // [rsp+88h] [rbp+7h] BYREF
  _QWORD *v21; // [rsp+B8h] [rbp+37h]

  v21 = operator new(0x148uLL);
  v19 = *a5;
  v20 = *a3;
  v18[0] = *a2;
  v18[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v14 = (Microsoft::Diagnostics::HttpRequest *)Microsoft::Diagnostics::HttpRequest::HttpRequest(
                                                 v21,
                                                 v18,
                                                 (const void **)&v20,
                                                 a4,
                                                 (const void **)&v19,
                                                 a6,
                                                 a7,
                                                 a8,
                                                 a10);
  v17 = v14;
  if ( *a9 )
    _InterlockedIncrement((volatile signed __int32 *)*a9 + 2);
  Microsoft::Diagnostics::HttpRequest::SendAsync((DWORD_PTR)v14);
  if ( v17 )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v17);
  v15 = (std::_Ref_count_base *)a2[1];
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Concurrency::cancellation_token::_Clear(a9);
  return a1;
}
