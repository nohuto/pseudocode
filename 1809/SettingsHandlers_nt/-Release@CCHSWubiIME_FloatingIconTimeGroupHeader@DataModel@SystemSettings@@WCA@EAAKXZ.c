/*
 * XREFs of ?Release@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180088F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
