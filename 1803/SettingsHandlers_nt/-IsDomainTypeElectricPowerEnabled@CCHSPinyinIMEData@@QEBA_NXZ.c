/*
 * XREFs of ?IsDomainTypeElectricPowerEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeElectricPowerEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x2000LL) != 0;
}
