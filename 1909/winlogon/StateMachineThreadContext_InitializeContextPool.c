/*
 * XREFs of StateMachineThreadContext_InitializeContextPool @ 0x1400288A4
 * Callers:
 *     StateMachineRun @ 0x140027CB0 (StateMachineRun.c)
 * Callees:
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x140091EDC (StateMachineThreadContext_FreeContextPool.c)
 */

__int64 __fastcall StateMachineThreadContext_InitializeContextPool(char *a1)
{
  DWORD LastError; // ebx
  unsigned int i; // edi
  PTP_WORK *v4; // r14
  PTP_WORK ThreadpoolWork; // rax
  _TP_WORK *EventW; // rax
  CMachine *v7; // rcx
  __int64 v8; // rdx

  LastError = 0;
  memset_0(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      goto LABEL_15;
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork(StateMachineWorkerCallback, v4, &g_TpEnvironment);
    *v4 = ThreadpoolWork;
    if ( !ThreadpoolWork )
      break;
    EventW = (_TP_WORK *)CreateEventW(0LL, 1, 1, 0LL);
    v4[1] = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_15;
      }
      v8 = 15LL;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_aaa2b0ac241d3d9d1d709b1244315c37_Traceguids, LastError);
      goto LABEL_15;
    }
    v4[8] = EventW;
  }
  LastError = GetLastError();
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 14LL;
    goto LABEL_11;
  }
LABEL_15:
  if ( LastError )
    StateMachineThreadContext_FreeContextPool(a1);
  return LastError;
}
