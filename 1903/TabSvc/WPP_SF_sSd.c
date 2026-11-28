/*
 * XREFs of WPP_SF_sSd @ 0x18001F05C
 * Callers:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800068A0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006CE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AA70 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001ED7C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001EEEC (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sSd(__int64 a1, unsigned __int16 a2, _DWORD a3, const char *a4, __int64 a5, ...)
{
  __int64 v5; // rax
  __int64 v6; // r8

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids, a2, a4);
}
