/*
 * XREFs of ?GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801E1BC0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1802118E8 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::GetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"JointResize") != 0;
}
