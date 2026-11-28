/*
 * XREFs of ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x180373020
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180371740 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180371B10 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x180427554 (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013B088 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerCollapse(
        void **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct DirectUI::Element *, unsigned int *))(*(_QWORD *)*this + 48LL))(
             *this,
             a2,
             a3,
             a4);
  return result;
}
