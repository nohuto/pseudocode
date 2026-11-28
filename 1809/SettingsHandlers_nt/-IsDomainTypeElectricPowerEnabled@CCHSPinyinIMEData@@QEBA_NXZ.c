/*
 * XREFs of ?IsDomainTypeElectricPowerEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeElectricPowerEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x2000LL) != 0;
}
