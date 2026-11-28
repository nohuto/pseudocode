/*
 * XREFs of ?IsDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x4000000) != 0LL;
}
