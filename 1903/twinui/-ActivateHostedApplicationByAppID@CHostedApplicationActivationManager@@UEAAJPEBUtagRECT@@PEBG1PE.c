/*
 * XREFs of ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18012F310
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18012F350 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 */

HRESULT __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppID(
        CHostedApplicationActivationManager *this,
        const tagRECT *prcPosition,
        const wchar_t *pszAppID,
        const wchar_t *pszContractID,
        IUnknown *punkActivatedEventArgs,
        IHostedApplicationFrameWindow **ppFrame)
{
  return CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
           this,
           AOI_NONE,
           prcPosition,
           pszAppID,
           pszContractID,
           punkActivatedEventArgs,
           ppFrame);
}
