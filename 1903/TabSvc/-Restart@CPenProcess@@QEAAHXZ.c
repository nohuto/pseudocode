/*
 * XREFs of ?Restart@CPenProcess@@QEAAHXZ @ 0x18001DFD4
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041A0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x18001E058 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

__int64 __fastcall CPenProcess::Restart(void **this)
{
  void *v2; // rcx
  void *v3; // rcx

  SH<void *,SH_HANDLE>::Reset(this + 136);
  SafeReleaseAndCloseMutex(this + 137);
  v2 = this[139];
  if ( v2 )
    ResetEvent(v2);
  v3 = this[140];
  if ( v3 )
    ResetEvent(v3);
  return CPenProcess::Start((CPenProcess *)this);
}
