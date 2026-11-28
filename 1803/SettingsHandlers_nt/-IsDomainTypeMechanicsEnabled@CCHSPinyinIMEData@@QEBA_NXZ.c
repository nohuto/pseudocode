/*
 * XREFs of ?IsDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x4000000) != 0LL;
}
