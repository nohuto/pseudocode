/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801477D4
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1800AB4A4 (--0CLauncherOptions@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(Microsoft::WRL::Wrappers::SRWLock *this)
{
  InitializeSRWLock(&this->SRWLock_);
}
