/*
 * XREFs of ?IsDomainTypeAutomationEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAutomationEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 104) & 0x20) != 0;
}
