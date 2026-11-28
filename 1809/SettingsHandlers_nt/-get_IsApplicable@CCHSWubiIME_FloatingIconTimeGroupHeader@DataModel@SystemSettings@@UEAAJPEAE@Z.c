/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800534B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTimeGroupHeader *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 32) + 80LL) == 0;
  return 0LL;
}
