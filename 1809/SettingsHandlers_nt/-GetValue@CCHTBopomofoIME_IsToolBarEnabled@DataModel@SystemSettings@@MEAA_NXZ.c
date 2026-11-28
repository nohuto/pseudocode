/*
 * XREFs of ?GetValue@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180050E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::GetValue(
        SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 15LL);
}
