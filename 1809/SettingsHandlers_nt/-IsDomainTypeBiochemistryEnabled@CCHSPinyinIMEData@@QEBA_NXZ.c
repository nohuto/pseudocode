/*
 * XREFs of ?IsDomainTypeBiochemistryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBiochemistryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 104) & 8) != 0;
}
