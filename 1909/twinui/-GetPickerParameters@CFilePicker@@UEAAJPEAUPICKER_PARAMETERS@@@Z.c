/*
 * XREFs of ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x18033EEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetPickerParameters(CFilePicker *this, struct PICKER_PARAMETERS *a2)
{
  return CPickerParameters::CopyTo((CFilePicker *)((char *)this + 24), a2);
}
