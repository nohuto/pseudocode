/*
 * XREFs of ?Relinquish@CPenProcess@@QEAAHXZ @ 0x18001DE0C
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003DB0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     WPP_SF_sS @ 0x18001CAF8 (WPP_SF_sS.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x18001E058 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

__int64 __fastcall CPenProcess::Relinquish(CPenProcess *this)
{
  char *v2; // rsi
  void *v3; // rcx
  void **v4; // rdi

  v2 = (char *)this + 1088;
  v3 = (void *)*((_QWORD *)this + 136);
  v4 = (void **)((char *)this + 1096);
  if ( !v3 )
  {
    if ( !*v4 )
      return 0LL;
    v3 = *v4;
  }
  if ( !WaitForSingleObject(v3, 0) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_3642f1a1019637ecaf24dc89201881ec_Traceguids,
        "PENSERVICE_CPenProcess::Relinquish",
        (__int64)this + 36);
    }
    *((_DWORD *)this + 270) = 4;
    SH<void *,SH_HANDLE>::Reset(v2);
    SafeReleaseAndCloseMutex((void **)this + 137);
    return 0LL;
  }
  return 1LL;
}
