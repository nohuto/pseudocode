/*
 * XREFs of _AppCustomizedMenuMap::Initialize_::_1_::dtor$1 @ 0x1800C493A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppCustomizedMenuMap::Initialize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 80));
}
