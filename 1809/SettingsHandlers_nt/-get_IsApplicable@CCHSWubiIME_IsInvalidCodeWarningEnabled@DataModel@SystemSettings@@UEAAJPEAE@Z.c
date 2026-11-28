/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180160010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 30) + 85LL) == 0;
  return 0LL;
}
