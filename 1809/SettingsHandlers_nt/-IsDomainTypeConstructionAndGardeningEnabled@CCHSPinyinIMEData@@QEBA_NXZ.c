/*
 * XREFs of ?IsDomainTypeConstructionAndGardeningEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeConstructionAndGardeningEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x800000LL) != 0;
}
