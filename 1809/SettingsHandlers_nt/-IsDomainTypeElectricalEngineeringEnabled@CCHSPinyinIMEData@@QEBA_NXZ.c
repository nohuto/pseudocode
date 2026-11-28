/*
 * XREFs of ?IsDomainTypeElectricalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeElectricalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x4000LL) != 0;
}
