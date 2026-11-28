/*
 * XREFs of ?IsDomainTypeMechanicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x400000LL) != 0;
}
