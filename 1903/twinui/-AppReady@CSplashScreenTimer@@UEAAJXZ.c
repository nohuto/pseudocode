/*
 * XREFs of ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x1803E4180
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

HRESULT __fastcall CSplashScreenTimer::AppReady(CSplashScreenTimer *this, __int64 a2, const _GUID *a3)
{
  BYTE1(this->_spszSynchronizationName._psz) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_Activation_Stop, a3);
  return CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)((char *)this - 16));
}
