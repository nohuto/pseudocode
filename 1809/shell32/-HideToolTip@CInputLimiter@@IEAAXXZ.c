/*
 * XREFs of ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x18027F604
 * Callers:
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x18027F784 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18027F924 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180280270 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInputLimiter::HideToolTip(HWND *this)
{
  HWND v2; // rcx

  if ( this[11] )
  {
    KillTimer(this[9], 0x1D8uLL);
    this[11] = 0LL;
  }
  v2 = this[10];
  if ( v2 )
    SendMessageW(v2, 0x411u, 0LL, 0LL);
}
