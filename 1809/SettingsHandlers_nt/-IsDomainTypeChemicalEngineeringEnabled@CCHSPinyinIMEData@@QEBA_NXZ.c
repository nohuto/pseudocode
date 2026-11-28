/*
 * XREFs of ?IsDomainTypeChemicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeChemicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x100000LL) != 0;
}
