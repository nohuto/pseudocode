/*
 * XREFs of ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801FE908
 * Callers:
 *     _Microsoft::Diagnostics::HeartBeat::Fire_::_1_::dtor$0 @ 0x1801FF9FF (_Microsoft--Diagnostics--HeartBeat--Fire_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180042240 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(
        char ***a1)
{
  char **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v1 + 32);
    std::wstring::_Tidy_deallocate((__int64)(v1 + 26));
    operator delete(v1);
  }
}
