/*
 * XREFs of ?IsDomainTypeBotanyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBotanyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x800000000000LL) != 0;
}
