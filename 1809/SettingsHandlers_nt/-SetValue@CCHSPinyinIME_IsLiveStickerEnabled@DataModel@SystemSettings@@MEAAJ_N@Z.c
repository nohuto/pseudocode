/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180052990
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::SetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled *this,
        char a2)
{
  __int64 v2; // rdi
  int result; // eax

  v2 = *((_QWORD *)this + 30);
  result = 0;
  if ( a2 != *(_BYTE *)(v2 + 158) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnableLiveSticker", a2);
    if ( result >= 0 )
      *(_BYTE *)(v2 + 158) = a2;
  }
  return result;
}
