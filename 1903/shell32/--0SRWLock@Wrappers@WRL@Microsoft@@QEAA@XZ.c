/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026E4A4
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x18026E1B0 (--0CLauncherOptions@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
