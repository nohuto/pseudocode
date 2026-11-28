/*
 * XREFs of ?wait_until@condition_variable@std@@QEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBUxtime@@@Z @ 0x1800AA648
 * Callers:
 *     std::condition_variable::_Wait_until1__lambda_2459e5a9b5dd1d02dd358afe35b91763___ @ 0x1800232B8 (std--condition_variable--_Wait_until1__lambda_2459e5a9b5dd1d02dd358afe35b91763___.c)
 *     std::condition_variable::wait_until_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_401ff006eddbef3991c968d538f042a5___ @ 0x1800B6CD4 (std--condition_variable--wait_until_std--chrono--steady_clock_std--chrono--duration_ea_1800B6CD4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::condition_variable::wait_until(_Cnd_t a1, _Mtx_t *a2, const xtime *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ebx

  v6 = 0;
  if ( !_Mtx_current_owns(*a2) )
    std::_Throw_Cpp_error(4);
  v7 = _Cnd_timedwait(a1, *a2, a3);
  v8 = v7;
  if ( v7 )
  {
    if ( v7 == 2 )
      return 1;
    std::_Throw_C_error(v7);
  }
  if ( v8 == 2 )
    return 1;
  return v6;
}
