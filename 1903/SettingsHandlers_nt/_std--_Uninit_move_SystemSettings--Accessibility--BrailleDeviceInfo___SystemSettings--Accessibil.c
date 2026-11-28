/*
 * XREFs of _std::_Uninit_move_SystemSettings::Accessibility::BrailleDeviceInfo___SystemSettings::Accessibility::BrailleDeviceInfo___std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo__SystemSettings::Accessibility::BrailleDeviceInfo__::_1_::catch$1 @ 0x1800B4A4B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B7940 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_SystemSettings::Accessibility::BrailleDeviceInfo___SystemSettings::Accessibility::BrailleDeviceInfo___std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo__SystemSettings::Accessibility::BrailleDeviceInfo__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *i; // rbx

  for ( i = *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a2 + 88);
        i != *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a2 + 80);
        i = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)i + 128) )
  {
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(i);
  }
  throw;
}
