/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180127194
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1801356E4 (--0CLauncherOptions@@QEAA@XZ.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x18040A168 (--0CExtensionList@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
