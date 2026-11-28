/*
 * XREFs of ?IsDomainTypeBotanyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBotanyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x800000000000LL) != 0;
}
