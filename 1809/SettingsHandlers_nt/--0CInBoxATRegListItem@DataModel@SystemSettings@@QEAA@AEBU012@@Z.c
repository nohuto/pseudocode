/*
 * XREFs of ??0CInBoxATRegListItem@DataModel@SystemSettings@@QEAA@AEBU012@@Z @ 0x1800CB944
 * Callers:
 *     ?push_back@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUCInBoxATRegListItem@DataModel@SystemSettings@@@Z @ 0x1800CDA00 (-push_back@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegList.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009CABC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

SystemSettings::DataModel::CInBoxATRegListItem *__fastcall SystemSettings::DataModel::CInBoxATRegListItem::CInBoxATRegListItem(
        SystemSettings::DataModel::CInBoxATRegListItem *this,
        const struct SystemSettings::DataModel::CInBoxATRegListItem *a2)
{
  std::wstring::wstring(this, a2);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_BYTE *)this + 36) = *((_BYTE *)a2 + 36);
  return this;
}
