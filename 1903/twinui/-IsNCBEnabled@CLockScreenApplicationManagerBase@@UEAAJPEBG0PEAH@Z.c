/*
 * XREFs of ?IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z @ 0x1804338D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLockScreenApplicationManagerBase::IsNCBEnabled(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszUserSid,
        const wchar_t *pszAppId,
        int *pfEnabled)
{
  return IsNCBEnabledForApplication(pszUserSid, pszAppId, pfEnabled);
}
