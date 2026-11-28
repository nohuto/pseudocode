/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Initialization_::_1_::catch$2 @ 0x18023E8FD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18001765C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Initialization_::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 104) = wil::ResultFromCaughtException(a1);
  return &loc_18001471E;
}
