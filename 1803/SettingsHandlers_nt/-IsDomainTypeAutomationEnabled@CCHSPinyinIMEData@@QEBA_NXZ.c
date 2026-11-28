/*
 * XREFs of ?IsDomainTypeAutomationEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAutomationEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 96) & 0x20) != 0;
}
