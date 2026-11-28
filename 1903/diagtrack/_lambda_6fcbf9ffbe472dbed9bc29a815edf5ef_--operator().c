/*
 * XREFs of _lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator() @ 0x180028918
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800292A8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800B4D98 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV-$basic_string_view@DU-$char_t.c)
 */

__int64 __fastcall lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()(__int64 a1)
{
  __int64 v3; // [rsp+28h] [rbp-60h]
  __int64 v4; // [rsp+30h] [rbp-58h]
  _OWORD v5[2]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v6; // [rsp+70h] [rbp-18h] BYREF

  if ( **(_QWORD **)a1 >= **(_QWORD **)(a1 + 8) && **(_QWORD **)(a1 + 16) >= **(_QWORD **)(a1 + 8) )
    return 0LL;
  if ( **(_QWORD **)a1 >= **(_QWORD **)(a1 + 16) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5[1] = *(_OWORD *)&off_180292B58;
    v6 = *(_OWORD *)&off_180292B58;
    return Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(v4, &v6);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 24);
    v5[0] = *(_OWORD *)&off_180292B68;
    return Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(v3, v5);
  }
}
