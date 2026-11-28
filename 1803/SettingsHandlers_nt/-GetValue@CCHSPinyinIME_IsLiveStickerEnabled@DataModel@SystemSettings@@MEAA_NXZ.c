/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x18004A200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 30);
  if ( v1[151] )
    return v1[152];
  else
    return v1[150];
}
