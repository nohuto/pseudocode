/*
 * XREFs of ?Release@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180088FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
