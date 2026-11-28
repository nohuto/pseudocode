/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A371F1
 * Callers:
 *     ??0CLauncherOptions@@QAE@XZ @ 0x69AC9BAB (--0CLauncherOptions@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

PSRWLOCK __thiscall Microsoft::WRL::Wrappers::SRWLock::SRWLock(PSRWLOCK SRWLock)
{
  InitializeSRWLock(SRWLock);
  return SRWLock;
}
