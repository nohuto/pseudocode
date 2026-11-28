/*
 * XREFs of ?SetProcessPriority@@YAHXZ @ 0x140051C5C
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

__int64 SetProcessPriority(void)
{
  HANDLE CurrentProcess; // rax
  CMachine *v1; // rcx
  unsigned __int16 v2; // dx
  HANDLE CurrentThread; // rax

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v2 = 17;
LABEL_6:
    WPP_SF_(*((_QWORD *)v1 + 2), v2, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids);
    return 0LL;
  }
  CurrentThread = GetCurrentThread();
  if ( !SetThreadPriority(CurrentThread, 2) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v2 = 18;
    goto LABEL_6;
  }
  return 1LL;
}
