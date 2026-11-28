/*
 * XREFs of ?GetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801B6B10
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801E4F08 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapAssist *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SnapAssist") != 0;
}
