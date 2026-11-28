/*
 * XREFs of ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800C8654
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180032E6C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9128 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x18004308C (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(__int64 a1, __int128 *a2)
{
  __int128 *v2; // rbp
  __int128 *v4; // rbx
  __int64 v5; // rdi
  __int128 v6; // xmm6
  __int128 v7; // xmm0
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(__int128 **)(a1 + 216);
  v4 = *(__int128 **)(a1 + 208);
  v5 = 0LL;
  v6 = *a2;
  while ( v4 != v2 )
  {
    v7 = *v4;
    v9 = v6;
    v10 = v7;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v9) )
      break;
    v4 = (__int128 *)((char *)v4 + 24);
  }
  if ( v4 != *(__int128 **)(a1 + 216) )
    return *((_QWORD *)v4 + 2);
  return v5;
}
