/*
 * XREFs of ?GetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801B6AE0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801E4F08 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::GetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"JointResize") != 0;
}
