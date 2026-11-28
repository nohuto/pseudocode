/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180050DF0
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
  if ( v1[159] )
    return v1[160];
  else
    return v1[158];
}
