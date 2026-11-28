/*
 * XREFs of ?IsLockScreenCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804337A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804351E4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::IsLockScreenCapable(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        int *pfCapable)
{
  return CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(this, pszAppId, 0LL, LSAC_BADGE, pfCapable);
}
