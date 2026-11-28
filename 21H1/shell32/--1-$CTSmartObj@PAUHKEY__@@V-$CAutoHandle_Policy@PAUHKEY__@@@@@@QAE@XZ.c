/*
 * XREFs of ??1?$CTSmartObj@PAUHKEY__@@V?$CAutoHandle_Policy@PAUHKEY__@@@@@@QAE@XZ @ 0x6996F809
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@ABU_GUID@@PAUISyncStatusProvider@@@Z @ 0x698D32A3 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStat.c)
 *     ?GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z @ 0x69CEBB9F (-GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HKEY __thiscall CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(
        HKEY *this)
{
  HKEY result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (HKEY)RegCloseKey(result);
  return result;
}
