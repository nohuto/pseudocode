/*
 * XREFs of Control_RunDLLAsUserW @ 0x1802164F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180214F84 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 */

__int64 __fastcall Control_RunDLLAsUserW(HWND a1, HINSTANCE a2, const unsigned __int16 *a3, int a4)
{
  return CPL_SwitchToOrLaunch(a1, a2, a3, a4, 5);
}
