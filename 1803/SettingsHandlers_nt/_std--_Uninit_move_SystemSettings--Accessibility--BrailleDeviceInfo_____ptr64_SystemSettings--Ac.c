/*
 * XREFs of _std::_Uninit_move_SystemSettings::Accessibility::BrailleDeviceInfo_____ptr64_SystemSettings::Accessibility::BrailleDeviceInfo_____ptr64_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo__SystemSettings::Accessibility::BrailleDeviceInfo__::_1_::catch$2 @ 0x180094D8F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800978AC (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_SystemSettings::Accessibility::BrailleDeviceInfo_____ptr64_SystemSettings::Accessibility::BrailleDeviceInfo_____ptr64_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo__SystemSettings::Accessibility::BrailleDeviceInfo__::_1_::catch_2(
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
