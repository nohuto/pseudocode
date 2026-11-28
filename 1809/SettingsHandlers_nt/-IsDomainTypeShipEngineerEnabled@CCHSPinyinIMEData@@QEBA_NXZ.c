/*
 * XREFs of ?IsDomainTypeShipEngineerEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeShipEngineerEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 104) >> 7;
}
