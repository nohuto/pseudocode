/*
 * XREFs of ?GetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::GetValue(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 44LL);
}
