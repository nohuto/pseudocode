/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Initialization_::_1_::catch$2 @ 0x1800ECEA3
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180090D68 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Initialization_::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(a1);
  return &loc_1800ECDDA;
}
