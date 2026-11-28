/*
 * XREFs of ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1B20
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CF9A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        bool *a2)
{
  *a2 = (unsigned int)std::wstring::compare((__int64)&word_180366710, (_QWORD *)this + 27) != 0;
  return 0LL;
}
