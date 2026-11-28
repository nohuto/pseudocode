/*
 * XREFs of ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F510C
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::HeartBeat::Fire_::_1_::dtor$0 @ 0x1801F5E3F (_Microsoft--Diagnostics--HeartBeat--Fire_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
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
    operator delete(v1, (const struct std::nothrow_t *)0x118);
  }
}
