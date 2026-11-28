/*
 * XREFs of ?GetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801E1C20
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1802118E8 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SnapFill") != 0;
}
