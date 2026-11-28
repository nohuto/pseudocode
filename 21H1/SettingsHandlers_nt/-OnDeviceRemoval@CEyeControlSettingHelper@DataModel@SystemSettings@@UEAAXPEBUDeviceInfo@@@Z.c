/*
 * XREFs of ?OnDeviceRemoval@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAXPEBUDeviceInfo@@@Z @ 0x18005EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180061598 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

void __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnDeviceRemoval(
        SystemSettings::DataModel::CEyeControlSettingHelper *this,
        const struct DeviceInfo *a2)
{
  if ( (*((_DWORD *)this + 48))-- == 1 )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (char *)this + 16,
      a2);
}
