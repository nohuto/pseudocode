/*
 * XREFs of _std::_Uninit_move_SystemSettings::Accessibility::BrailleDeviceInfo___SystemSettings::Accessibility::BrailleDeviceInfo___std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo__SystemSettings::Accessibility::BrailleDeviceInfo__::_1_::catch$1 @ 0x18023F06D
 * Callers:
 *     <none>
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023580 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_SystemSettings::Accessibility::BrailleDeviceInfo___SystemSettings::Accessibility::BrailleDeviceInfo___std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo__SystemSettings::Accessibility::BrailleDeviceInfo__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 120); i != *(void ***)(a2 + 112); i += 16 )
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(i);
  throw;
}
