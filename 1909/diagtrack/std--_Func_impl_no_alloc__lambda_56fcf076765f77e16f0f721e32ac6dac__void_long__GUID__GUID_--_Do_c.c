/*
 * XREFs of std::_Func_impl_no_alloc__lambda_56fcf076765f77e16f0f721e32ac6dac__void_long__GUID__GUID_::_Do_call @ 0x1800E4860
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_56fcf076765f77e16f0f721e32ac6dac_::operator() @ 0x1800D39EC (_lambda_56fcf076765f77e16f0f721e32ac6dac_--operator().c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_56fcf076765f77e16f0f721e32ac6dac__void_long__GUID__GUID_::_Do_call(
        __int64 a1,
        int *a2,
        __int128 *a3,
        __int128 *a4)
{
  int v4; // edx
  __int128 v5; // xmm1
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a2;
  v5 = *a3;
  v6 = *a4;
  v7 = v5;
  lambda_56fcf076765f77e16f0f721e32ac6dac_::operator()(a1 + 8, v4, &v7, &v6);
}
