/*
 * XREFs of ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180028900
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800356E0 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  char v3; // al
  bool *v4; // r11

  v3 = std::operator==<unsigned short>(&word_1803992D0, (char *)this + 216, a3);
  *v4 = v3 == 0;
  return 0LL;
}
