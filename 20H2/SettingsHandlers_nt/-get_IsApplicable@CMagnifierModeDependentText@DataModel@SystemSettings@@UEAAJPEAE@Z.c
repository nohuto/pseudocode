/*
 * XREFs of ?get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006FC00
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18006FAE0 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?Register@?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180071290 (-Register@-$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierModeDependentText::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierModeDependentText *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 193) )
  {
    *((_BYTE *)this + 193) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::Register(*(void **)(*((_QWORD *)this + 11) + 32LL));
    *((_BYTE *)this + 192) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(*(_DWORD *)(*((_QWORD *)this + 11) + 24LL));
  }
  *a2 = *((_BYTE *)this + 192);
  return 0LL;
}
