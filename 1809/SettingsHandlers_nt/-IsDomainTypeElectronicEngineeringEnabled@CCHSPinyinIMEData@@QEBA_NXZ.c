/*
 * XREFs of ?IsDomainTypeElectronicEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeElectronicEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 104) & 1;
}
