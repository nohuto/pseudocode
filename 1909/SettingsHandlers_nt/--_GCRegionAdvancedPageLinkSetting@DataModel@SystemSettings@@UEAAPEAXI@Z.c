/*
 * XREFs of ??_GCRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180133EDC (--1CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *__fastcall SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::~CRegionAdvancedPageLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
