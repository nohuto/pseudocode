/*
 * XREFs of ?IsDomainTypeComputerScienceEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeComputerScienceEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 104) & 4) != 0;
}
