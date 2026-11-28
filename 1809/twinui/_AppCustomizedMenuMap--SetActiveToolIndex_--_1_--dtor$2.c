/*
 * XREFs of _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2 @ 0x180276E1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 48));
}
