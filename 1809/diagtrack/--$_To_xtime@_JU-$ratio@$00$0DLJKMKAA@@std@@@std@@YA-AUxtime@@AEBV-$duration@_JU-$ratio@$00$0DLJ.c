/*
 * XREFs of ??$_To_xtime@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA?AUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x180040374
 * Callers:
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___ @ 0x180040668 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_To_xtime<__int64,std::ratio<1,1000000000>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx

  if ( *a2 > 0 )
  {
    v3 = *a2 + 100 * _Xtime_get_ticks();
    *(_QWORD *)a1 = v3 / 1000000000;
    *(_DWORD *)(a1 + 8) = v3 % 1000000000;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
  return a1;
}
