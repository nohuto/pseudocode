/*
 * XREFs of wil::ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b___ @ 0x1800CA998
 * Callers:
 *     _lambda_940b8dbbdb763b74e7fde9521a6b9574_::operator() @ 0x1800CB4FC (_lambda_940b8dbbdb763b74e7fde9521a6b9574_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800CC464 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b___(__int64 a1)
{
  __int64 *v2; // rax
  std::_Ref_count_base *v3; // rcx
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-18h]

  try
  {
    v2 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(
                      *(_QWORD *)(a1 + 8),
                      v5);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      *(_QWORD **)a1,
      v2);
    v3 = v6;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
