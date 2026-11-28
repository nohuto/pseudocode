/*
 * XREFs of ??4BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x180022488
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800A4C10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

_DWORD *__fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::operator=(_DWORD *a1, _DWORD *a2)
{
  *a1 = *a2;
  std::wstring::assign(a1 + 2, a2 + 2);
  a1[10] = a2[10];
  return a1;
}
