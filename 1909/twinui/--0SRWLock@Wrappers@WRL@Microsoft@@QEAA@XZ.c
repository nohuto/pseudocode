/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801485C4
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1800A98FC (--0CLauncherOptions@@QEAA@XZ.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x18042A158 (--0CExtensionList@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
