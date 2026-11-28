/*
 * XREFs of ?IsDomainTypePhysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePhysicsEnabled(CCHSPinyinIMEData *this)
{
  return ((unsigned __int16)WORD2(*((_QWORD *)this + 13)) >> 8) & 1;
}
