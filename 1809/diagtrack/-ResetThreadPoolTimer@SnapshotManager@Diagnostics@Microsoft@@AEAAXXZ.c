/*
 * XREFs of ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180190058
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FE20 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x180191B0C (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___ @ 0x18018EFA0 (std--_Min_element_unchecked_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types.c)
 *     ??0?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18018F37C (--0-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer(
        Microsoft::Diagnostics::SnapshotManager *this)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  _TP_TIMER *v5; // rcx
  ULONGLONG UnbiasedTime; // [rsp+20h] [rbp-58h] BYREF
  _FILETIME pftDueTime; // [rsp+28h] [rbp-50h] BYREF
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-20h]

  if ( *((_QWORD *)this + 11) )
  {
    v2 = *std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___(
            (__int64 *)&UnbiasedTime,
            **((_QWORD **)this + 10),
            *((_QWORD *)this + 10));
    std::pair<unsigned long,std::wstring>::pair<unsigned long,std::wstring>(&v8, (_DWORD *)(v2 + 32));
    v3 = *(_QWORD *)(v2 + 72);
    UnbiasedTime = 0LL;
    v10 = v3;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    if ( v10 <= UnbiasedTime / 0x2710 )
      v4 = 0LL;
    else
      v4 = v10 - UnbiasedTime / 0x2710;
    if ( v4 > 0xFFFFFFFF )
      v4 = 0xFFFFFFFFLL;
    v5 = (_TP_TIMER *)*((_QWORD *)this + 12);
    pftDueTime = (_FILETIME)(-10000LL * v4);
    SetThreadpoolTimer(v5, &pftDueTime, 0, 0x124F80u);
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  else
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 12), 0LL, 0, 0x124F80u);
  }
}
