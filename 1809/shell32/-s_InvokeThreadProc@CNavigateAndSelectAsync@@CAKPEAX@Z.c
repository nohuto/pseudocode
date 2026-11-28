/*
 * XREFs of ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x1802ED9E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x1802ED018 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x1802ED3CC (-_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::s_InvokeThreadProc(CNavigateAndSelectAsync *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_OpenContainingMenu_InvokeThread_Start, a3);
  CNavigateAndSelectAsync::_InvokeThreadProc(a1);
  CNavigateAndSelectAsync::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_OpenContainingMenu_InvokeThread_Stop, v5);
  return 0LL;
}
