/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 37) + 80LL) == 0;
  return 0LL;
}
