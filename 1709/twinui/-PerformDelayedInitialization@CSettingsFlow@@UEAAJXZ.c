/*
 * XREFs of ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x1800B8130
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x1800B800C (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 */

__int64 __fastcall CSettingsFlow::PerformDelayedInitialization(CSettingsFlow *this)
{
  _RTL_SRWLOCK *v1; // rdi
  CSettingsFlow *v2; // rbx

  v1 = (_RTL_SRWLOCK *)&this->gap50;
  v2 = this;
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap50);
  LODWORD(v2) = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)v2 - 24));
  ReleaseSRWLockExclusive(v1);
  return (unsigned int)v2;
}
