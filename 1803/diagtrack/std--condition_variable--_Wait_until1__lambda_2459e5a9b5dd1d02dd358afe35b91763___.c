/*
 * XREFs of std::condition_variable::_Wait_until1__lambda_2459e5a9b5dd1d02dd358afe35b91763___ @ 0x1800232B8
 * Callers:
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_2459e5a9b5dd1d02dd358afe35b91763___ @ 0x180023F34 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration___int64_std-.c)
 * Callees:
 *     _lambda_2459e5a9b5dd1d02dd358afe35b91763_::operator() @ 0x180024A24 (_lambda_2459e5a9b5dd1d02dd358afe35b91763_--operator().c)
 *     ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x1800AA648 (-wait_until@condition_variable@std@@QEAA-AW4cv_status@2@AEAV-$unique_lock@Vmutex@std@@@2@PEBUxti.c)
 */

char __fastcall std::condition_variable::_Wait_until1__lambda_2459e5a9b5dd1d02dd358afe35b91763___(
        struct _Cnd_internal_imp_t *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  while ( !(unsigned __int8)lambda_2459e5a9b5dd1d02dd358afe35b91763_::operator()(a4) )
  {
    if ( (unsigned int)std::condition_variable::wait_until(a1) == 1 )
      return lambda_2459e5a9b5dd1d02dd358afe35b91763_::operator()(a4);
  }
  return 1;
}
