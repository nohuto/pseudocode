/*
 * XREFs of ?OnDeviceRemoval@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAXPEBUDeviceInfo@@@Z @ 0x180038480
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180037AA4 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 */

void __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnDeviceRemoval(
        SystemSettings::DataModel::CEyeControlSettingHelper *this,
        const struct DeviceInfo *a2)
{
  if ( (*((_DWORD *)this + 48))-- == 1 )
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)this + 16);
}
