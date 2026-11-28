/*
 * XREFs of _SystemSettings::DataModel::CSettingBase::_NotifySyncService_::_1_::catch$8 @ 0x18023C8D1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18001764C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSettingBase::_NotifySyncService_::_1_::catch_8(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 56) = wil::ResultFromCaughtException(a1);
  return &loc_1800179E4;
}
