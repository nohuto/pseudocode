/*
 * XREFs of wil::ResultFromException__lambda_de281a11038226f0e6758273471ae1c9___ @ 0x1800202CC
 * Callers:
 *     _lambda_5f304e731b7d09fc841c1715a9d423ea_::operator() @ 0x180020340 (_lambda_5f304e731b7d09fc841c1715a9d423ea_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F3720 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_de281a11038226f0e6758273471ae1c9___(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  wil *v4; // rcx
  __int64 result; // rax
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-18h]

  v2 = a1[1];
  try
  {
    v3 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(v2);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      *a1,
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
