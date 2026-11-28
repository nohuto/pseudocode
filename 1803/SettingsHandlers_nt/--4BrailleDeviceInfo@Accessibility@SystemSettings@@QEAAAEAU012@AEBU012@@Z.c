/*
 * XREFs of ??4BrailleDeviceInfo@Accessibility@SystemSettings@@QEAAAEAU012@AEBU012@@Z @ 0x180098008
 * Callers:
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18009B104 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall SystemSettings::Accessibility::BrailleDeviceInfo::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
    std::wstring::assign(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 4 != a2 + 4 )
    std::wstring::assign(a1 + 4, a2 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 8 != a2 + 8 )
    std::wstring::assign(a1 + 8, a2 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 12 != a2 + 12 )
    std::wstring::assign(a1 + 12, a2 + 12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
