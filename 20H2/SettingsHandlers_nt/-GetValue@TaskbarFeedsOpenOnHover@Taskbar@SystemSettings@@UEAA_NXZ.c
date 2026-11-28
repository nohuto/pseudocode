/*
 * XREFs of ?GetValue@TaskbarFeedsOpenOnHover@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180180DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801858A0 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x18018592C (-EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::Taskbar::TaskbarFeedsOpenOnHover::GetValue(
        SystemSettings::Taskbar::TaskbarFeedsOpenOnHover *this)
{
  char v1; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  v4 = 1;
  if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(this) >= 0 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)qword_18039B900 + 48LL))(qword_18039B900, &v4);
  if ( !v4 || !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsAvailable(v2) )
    return 0;
  return v1;
}
