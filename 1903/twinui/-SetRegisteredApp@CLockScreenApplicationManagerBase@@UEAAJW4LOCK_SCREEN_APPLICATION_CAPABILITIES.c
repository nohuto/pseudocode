/*
 * XREFs of ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x180433D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::SetRegisteredApp(
        CLockScreenApplicationManagerBase *this,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszUserSid,
        const wchar_t *pszAppId,
        unsigned int uiOrder,
        int fClear)
{
  return CLockScreenApplicationManagerBase::_SetRegisteredApp(
           this,
           type,
           pszUserSid,
           pszAppId,
           0LL,
           uiOrder,
           fClear != 0,
           0);
}
