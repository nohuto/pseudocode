/*
 * XREFs of ?IsDomainTypeGameEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGameEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 96) & 2) != 0;
}
