/*
 * XREFs of ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1802FBDC0
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1802FCDB8 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803064AC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1800C3FFC (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerContentTransition(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, __int64, int, __int64))(*(_QWORD *)*a1 + 144LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
