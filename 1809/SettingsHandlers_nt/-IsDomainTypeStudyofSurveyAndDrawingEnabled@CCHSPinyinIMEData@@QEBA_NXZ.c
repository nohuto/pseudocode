/*
 * XREFs of ?IsDomainTypeStudyofSurveyAndDrawingEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeStudyofSurveyAndDrawingEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 104) & 0x40) != 0;
}
