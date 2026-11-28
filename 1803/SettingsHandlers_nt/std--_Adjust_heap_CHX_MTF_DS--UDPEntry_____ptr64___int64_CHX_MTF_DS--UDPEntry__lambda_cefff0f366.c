/*
 * XREFs of std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180048534
 * Callers:
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180048734 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_cefff0f36611.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180048B5C (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_cefff0f36611120718e.c)
 * Callees:
 *     _lambda_cefff0f36611120718ea7a80f32d0a0c_::operator() @ 0x180049440 (_lambda_cefff0f36611120718ea7a80f32d0a0c_--operator().c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v10; // rdi

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(a1, a1 + 120 * v4, a1 + 120 * v4 - 120) )
      --v4;
    CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * i, a1 + 120 * v4);
    i = v4;
  }
  if ( v4 == a3 )
  {
    CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * i, 120 * a3 + a1 - 120);
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v10 = (i - 1) / 2;
      if ( !(unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(a1, a1 + 120 * v10, a4) )
        break;
      CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * i, a1 + 120 * ((i - 1) / 2));
      i = (i - 1) / 2;
    }
    while ( a2 < v10 );
  }
  return CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * i, a4);
}
