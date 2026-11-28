/*
 * XREFs of ?IsDomainTypeEmbryologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeEmbryologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x40000000) != 0LL;
}
