/*
 * XREFs of ?IsDomainTypeGameEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGameEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 104) & 2) != 0;
}
