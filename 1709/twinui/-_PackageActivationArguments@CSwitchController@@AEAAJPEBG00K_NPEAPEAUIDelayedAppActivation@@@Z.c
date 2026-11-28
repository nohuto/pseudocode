/*
 * XREFs of ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x1800242B0
 * Callers:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x180024230 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x180026F14 (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z @ 0x1800E7774 (-s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z.c)
 */

__int64 __fastcall CSwitchController::_PackageActivationArguments(
        CSwitchController *this,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszNotificationTargetId,
        unsigned int dwActivateOptions,
        bool fForceCreateDelayedTileActivation,
        IDelayedAppActivation **ppDelayedActivation)
{
  unsigned int v7; // ebx
  bool v11; // al
  const _GUID *bIgnoreCase; // [rsp+20h] [rbp-18h]

  v7 = 0;
  v11 = 0;
  *ppDelayedActivation = 0LL;
  if ( !pszArguments )
    v11 = CompareStringOrdinal(pszAppId, -1, pszNotificationTargetId, -1, 1) == 2;
  if ( fForceCreateDelayedTileActivation || !v11 || !CSwitchController::s_IsLegacyApp(pszAppId) )
    return (unsigned int)CDelayedTileActivation_CreateInstance(
                           pszAppId,
                           pszArguments,
                           pszNotificationTargetId,
                           dwActivateOptions,
                           bIgnoreCase,
                           (void **)ppDelayedActivation);
  return v7;
}
