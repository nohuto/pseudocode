/*
 * XREFs of wil::details::lambda_call__lambda_06c5da8b8041b0f3c4cdf63b41df8efb___::_lambda_call__lambda_06c5da8b8041b0f3c4cdf63b41df8efb___ @ 0x180099AE8
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18022556C (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::lambda_call__lambda_06c5da8b8041b0f3c4cdf63b41df8efb___::_lambda_call__lambda_06c5da8b8041b0f3c4cdf63b41df8efb___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return IUnknown_SetSite(**(IUnknown ***)a1, **(IUnknown ***)(a1 + 8));
  }
  return result;
}
