/*
 * XREFs of ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800A9494
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180024D8C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A9D5C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     std::_Find_if_unchecked_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle____________ptr64__lambda_87766837f5d36073356e73a73a1073e7___ @ 0x1800A7C40 (std--_Find_if_unchecked_std--pair_char_const_____ptr64_wil--unique_any_t_wil--details--unique_st.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const char *a2)
{
  _BYTE **v3; // rax

  v3 = std::_Find_if_unchecked_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle____________ptr64__lambda_87766837f5d36073356e73a73a1073e7___(
         *((_BYTE ***)this + 26),
         *((_BYTE ***)this + 27),
         (__int64)a2);
  if ( v3 == *((_BYTE ***)this + 27) )
    return 0LL;
  else
    return v3[1];
}
