/*
 * XREFs of ??4BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x18002419C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800AD570 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18009ED78 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

_DWORD *__fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::operator=(_DWORD *a1, _DWORD *a2)
{
  *a1 = *a2;
  std::wstring::assign(a1 + 2, a2 + 2);
  a1[10] = a2[10];
  return a1;
}
