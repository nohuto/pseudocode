/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18014B34C
 * Callers:
 *     ??0CExtensionList@@QEAA@XZ @ 0x1803F0760 (--0CExtensionList@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
