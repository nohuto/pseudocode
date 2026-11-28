/*
 * XREFs of ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140066A00
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     WluiFinishOperation @ 0x14002BC78 (WluiFinishOperation.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ShutdownActionToFlags @ 0x1400669B0 (ShutdownActionToFlags.c)
 */

__int64 __fastcall ShutdownWindowsWorker(int a1, int a2, unsigned int *a3)
{
  int v5; // eax
  __int16 v6; // r8
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( a2 )
  {
    v5 = WluiFinishOperation(8, 0);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids,
        v5);
    }
  }
  ShutdownActionToFlags(a1, (int *)&v8, 0LL, a3);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v6 + 53, (__int64)&WPP_cff24683634a3d6d078a8f648f1fdb4e_Traceguids);
  }
  return ShutdownWindowsWrapper((CGlobalStore **)&xGlobalContext, v8);
}
