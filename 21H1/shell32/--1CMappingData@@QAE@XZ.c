/*
 * XREFs of ??1CMappingData@@QAE@XZ @ 0x69C30100
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeData@CMappingData@@AAEXXZ @ 0x69C342E3 (-_FreeData@CMappingData@@AAEXXZ.c)
 */

void __thiscall CMappingData::~CMappingData(CMappingData *this)
{
  CMappingData::_FreeData(this);
}
