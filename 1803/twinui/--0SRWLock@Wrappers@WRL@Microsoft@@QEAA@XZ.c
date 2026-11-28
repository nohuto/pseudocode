/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180095A9C
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1800DD394 (--0CLauncherOptions@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
