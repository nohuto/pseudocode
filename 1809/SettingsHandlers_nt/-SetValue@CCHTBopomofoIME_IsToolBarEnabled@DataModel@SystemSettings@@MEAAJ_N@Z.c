/*
 * XREFs of ?SetValue@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180052A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::SetValue(
        SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *this,
        bool a2)
{
  __int64 v2; // rdi
  int result; // eax

  v2 = *((_QWORD *)this + 31);
  result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", L"ToolBarEnabled", a2);
  if ( result >= 0 )
    *(_BYTE *)(v2 + 15) = a2;
  return result;
}
