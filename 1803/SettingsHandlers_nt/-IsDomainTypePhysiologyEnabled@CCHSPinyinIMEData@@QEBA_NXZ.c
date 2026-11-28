/*
 * XREFs of ?IsDomainTypePhysiologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePhysiologyEnabled(CCHSPinyinIMEData *this)
{
  return *((int *)this + 24) < 0;
}
