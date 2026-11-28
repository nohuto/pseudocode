/*
 * XREFs of ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@AEBU012@@Z @ 0x18003D96C
 * Callers:
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x18002DD70 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo(
        SystemSettings::Accessibility::BrailleDeviceInfo *this,
        void **a2)
{
  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  std::wstring::assign((void **)this, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  std::wstring::assign((void **)this + 4, a2 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  std::wstring::assign((void **)this + 8, a2 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  std::wstring::assign((void **)this + 12, a2 + 12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
