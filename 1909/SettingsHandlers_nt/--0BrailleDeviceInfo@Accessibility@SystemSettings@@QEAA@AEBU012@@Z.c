/*
 * XREFs of ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z @ 0x1800B64D8
 * Callers:
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800D2674 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B61B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo(
        SystemSettings::Accessibility::BrailleDeviceInfo *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring((_QWORD *)this + 4, (_QWORD *)a2 + 4);
  std::wstring::wstring((_QWORD *)this + 8, (_QWORD *)a2 + 8);
  std::wstring::wstring((_QWORD *)this + 12, (_QWORD *)a2 + 12);
  return this;
}
