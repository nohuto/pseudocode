/*
 * XREFs of ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x180510E60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x1800C80F0 (-Release@CFadeTask@@UEAAKXZ.c)
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180510AF0 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CFadeTask::s_FadeThreadProc(HWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_MenuBand_FadeTaskThread_Start, a3);
  CFadeTask::_DoFade(a1);
  CFadeTask::Release((CFadeTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_MenuBand_FadeTaskThread_Stop, v5);
  return 0LL;
}
