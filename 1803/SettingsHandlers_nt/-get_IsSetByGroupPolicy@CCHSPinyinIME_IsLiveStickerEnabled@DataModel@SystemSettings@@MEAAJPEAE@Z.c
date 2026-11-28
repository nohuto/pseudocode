/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18004A840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 30) + 151LL);
  return result;
}
