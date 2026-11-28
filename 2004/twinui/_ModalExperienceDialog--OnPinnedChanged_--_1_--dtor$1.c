/*
 * XREFs of _ModalExperienceDialog::OnPinnedChanged_::_1_::dtor$1 @ 0x18029CD6E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalExperienceDialog::OnPinnedChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 80));
}
