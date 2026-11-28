/*
 * XREFs of ??$_To_xtime_10_day_clamped@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAUxtime@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x18016D8CC
 * Callers:
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800A5748 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x18012F5EC (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_38fcc8c0634ff194a64312189b52fb64_@@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAV_lambda_38fcc8c0634ff194a64312189b52fb64_@@@Z @ 0x1801DDA74 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@V_lambd.c)
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@V_lambda_ade2a6a7ae711fd22848b4f6744bc287_@@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAV_lambda_ade2a6a7ae711fd22848b4f6744bc287_@@@Z @ 0x1801DDB38 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std_ea_1801DDB38.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_To_xtime_10_day_clamped<__int64,std::ratio<1,1000000000>>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  char v6; // r9
  int v7; // r8d
  __int128 v8; // rax
  char result; // al

  v4 = 100 * _Xtime_get_ticks();
  v5 = *a2;
  if ( (double)(int)*a2 <= 8.64e14 )
  {
    v6 = 0;
    v7 = v5 + v4;
  }
  else
  {
    v5 = 864000000000000LL;
    v6 = 1;
    v7 = v4 - 1391067136;
  }
  v8 = (v4 + v5) * (__int128)0x112E0BE826D694B3LL;
  result = v6;
  *((_QWORD *)&v8 + 1) = (*((_QWORD *)&v8 + 1) >> 63) + (*((__int64 *)&v8 + 1) >> 26);
  *(_QWORD *)a1 = *((_QWORD *)&v8 + 1);
  *(_DWORD *)(a1 + 8) = v7 - 1000000000 * DWORD2(v8);
  return result;
}
