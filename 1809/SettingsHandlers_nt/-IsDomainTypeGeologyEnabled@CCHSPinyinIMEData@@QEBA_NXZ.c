/*
 * XREFs of ?IsDomainTypeGeologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGeologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x1000LL) != 0;
}
