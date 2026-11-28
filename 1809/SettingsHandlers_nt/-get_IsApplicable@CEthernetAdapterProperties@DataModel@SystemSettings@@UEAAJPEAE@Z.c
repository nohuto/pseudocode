/*
 * XREFs of ?get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E4060
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E3FFC (-_Initialize@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::get_IsApplicable(
        SystemSettings::DataModel::CEthernetAdapterProperties *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CEthernetAdapterProperties::_Initialize((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 824);
  return 0LL;
}
