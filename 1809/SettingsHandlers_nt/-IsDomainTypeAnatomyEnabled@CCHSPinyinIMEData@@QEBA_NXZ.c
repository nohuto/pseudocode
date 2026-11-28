/*
 * XREFs of ?IsDomainTypeAnatomyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAnatomyEnabled(CCHSPinyinIMEData *this)
{
  return HIBYTE(*((_DWORD *)this + 26)) & 1;
}
