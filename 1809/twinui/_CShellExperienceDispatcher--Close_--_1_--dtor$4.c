/*
 * XREFs of _CShellExperienceDispatcher::Close_::_1_::dtor$4 @ 0x1800C6459
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceDispatcher::Close_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 120));
}
