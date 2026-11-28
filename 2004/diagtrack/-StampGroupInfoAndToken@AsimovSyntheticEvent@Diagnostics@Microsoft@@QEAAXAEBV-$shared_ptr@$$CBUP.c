/*
 * XREFs of ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D87EC
 * Callers:
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800D86AC (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CCA24 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A18E8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(a1 + 536), a2);
  return std::wstring::operator=((char *)(a1 + 352), (char *)(*a2 + 80LL));
}
