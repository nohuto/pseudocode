/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@_NVcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@@Z @ 0x1800B9C44
 * Callers:
 *     _lambda_ab50254f826275f67c8af3a46472c5ee_::operator() @ 0x1800B9EE4 (_lambda_ab50254f826275f67c8af3a46472c5ee_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800B414C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B6760 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800BAB44 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E7CB4 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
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
        Concurrency::details::_RefCounter **a9,
        __int64 a10)
{
  void *v14; // rax
  int v15; // r9d
  Microsoft::Diagnostics::HttpRequest *v16; // rax
  Concurrency::details::_RefCounter **v17; // rbx
  Concurrency::details::_RefCounter *v18; // rcx
  unsigned int v19; // edx
  std::_Ref_count_base *v20; // rcx
  Microsoft::Diagnostics::HttpRequest *v22; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v23[3]; // [rsp+60h] [rbp-21h] BYREF
  __int128 v24; // [rsp+78h] [rbp-9h] BYREF
  __int128 v25; // [rsp+88h] [rbp+7h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+37h] BYREF
  _QWORD *v27; // [rsp+C0h] [rbp+3Fh]

  v27 = a2;
  v26 = a1;
  v14 = operator new(0x148uLL);
  v26 = (__int64)v14;
  v24 = *a5;
  v25 = *a3;
  v23[0] = *a2;
  v23[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  LOBYTE(v15) = a4;
  v16 = (Microsoft::Diagnostics::HttpRequest *)Microsoft::Diagnostics::HttpRequest::HttpRequest(
                                                 (_DWORD)v14,
                                                 (unsigned int)v23,
                                                 (unsigned int)&v25,
                                                 v15,
                                                 (__int64)&v24,
                                                 a6,
                                                 a7,
                                                 a8,
                                                 a10);
  v22 = v16;
  v17 = a9;
  v18 = *a9;
  if ( *a9 )
    _InterlockedIncrement((volatile signed __int32 *)v18 + 2);
  v26 = (__int64)v18;
  Microsoft::Diagnostics::HttpRequest::SendAsync(v16, a1, (Concurrency::cancellation_token *)&v26, &v22);
  if ( v22 )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v22, v19);
  v20 = (std::_Ref_count_base *)a2[1];
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  Concurrency::cancellation_token::_Clear(v17);
  return a1;
}
