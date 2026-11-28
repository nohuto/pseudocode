/*
 * XREFs of ?IsDomainTypeComputerScienceEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeComputerScienceEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 96) & 4) != 0;
}
