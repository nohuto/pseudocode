/*
 * XREFs of wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___ @ 0x1800274C0
 * Callers:
 *     _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x180027580 (_lambda_dd22b49f522cecaf046b5816fab2aca5_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1801FD8E0 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb___(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  wil *v4; // rcx
  __int64 result; // rax
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 8);
  try
  {
    v3 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(v2);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      *(_QWORD **)a1,
      v3);
    v4 = v6;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
