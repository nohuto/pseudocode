/*
 * XREFs of ?OnSettingChanged@TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAJW4MyPeopleSetting@@@Z @ 0x1800730B0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x18018A838 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::OnSettingChanged(__int64 a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  int *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    v3 = 2;
LABEL_5:
    v4 = &v3;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
      a1 - 168,
      &v4);
    return 0LL;
  }
  if ( a2 == 2 )
  {
    v3 = 3;
    goto LABEL_5;
  }
  return 0LL;
}
