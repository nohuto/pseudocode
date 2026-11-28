/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800534D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 30) + 80LL) == 0;
  return 0LL;
}
