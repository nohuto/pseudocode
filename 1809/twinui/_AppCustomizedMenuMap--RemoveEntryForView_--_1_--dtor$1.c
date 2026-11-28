/*
 * XREFs of _AppCustomizedMenuMap::RemoveEntryForView_::_1_::dtor$1 @ 0x180275CE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppCustomizedMenuMap::RemoveEntryForView_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 64));
}
