/*
 * XREFs of ?IsDomainTypeMetallurgyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMetallurgyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x100000000000LL) != 0;
}
