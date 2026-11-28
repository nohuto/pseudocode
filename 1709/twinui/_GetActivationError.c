/*
 * XREFs of _GetActivationError @ 0x1801760A8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180174BE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18016F37C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x1801749C0 (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180174A44 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 */

__int64 __fastcall GetActivationError(
        HRESULT hrError,
        PackageOrigin origin,
        const wchar_t *pszAppId,
        const ACTIVATIONERROR **ppError)
{
  int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // r15
  const wchar_t *v10; // r8
  PackageOrigin packageOrigin; // eax
  unsigned int v12; // edi
  __int64 v13; // rsi
  const wchar_t *v14; // r8
  PackageOrigin v15; // eax
  FEATURE_LOGGED_TRAITS traits; // [rsp+30h] [rbp-10h] BYREF
  BOOL isProcessInIsolatedContainer; // [rsp+98h] [rbp+58h] BYREF
  __int16 v20; // [rsp+9Ch] [rbp+5Ch]

  *ppError = 0LL;
  v7 = -2147467259;
  if ( IsCodeIntegrityError(hrError)
    && IsProcessInIsolatedContainer(&isProcessInIsolatedContainer) >= 0
    && isProcessInIsolatedContainer )
  {
    v7 = 0;
    *ppError = &c_codeIntegrityErrorInWdagContainer;
  }
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(hrError) )
  {
    v7 = 0;
    *ppError = &c_applockerCustomSupportLinkPresent;
  }
  v8 = 0;
  if ( v7 < 0 )
  {
    do
    {
      if ( v8 >= 0x50 )
        break;
      v9 = v8;
      if ( c_rgActivationErrors[v9].hr == hrError )
      {
        v10 = c_rgActivationErrors[v9].pszAppId;
        if ( !v10 || pszAppId && CompareStringOrdinal(pszAppId, -1, v10, -1, 1) == 2 )
        {
          packageOrigin = c_rgActivationErrors[v9].packageOrigin;
          if ( packageOrigin == PackageOrigin_Unknown || origin == packageOrigin )
          {
            v7 = 0;
            *ppError = &c_rgActivationErrors[v9];
          }
        }
      }
      ++v8;
    }
    while ( v7 < 0 );
    if ( v7 < 0 )
    {
      if ( (hrError & 0xF000) == 0x8000 && (hrError & 0x1FFF0000) == 0x3F0000 && hrError < 0 )
      {
        v12 = 0;
        do
        {
          if ( v12 >= 0x50 )
            break;
          v13 = v12;
          if ( c_rgActivationErrors[v13].hr == -2143322111 )
          {
            v14 = c_rgActivationErrors[v13].pszAppId;
            if ( !v14 || pszAppId && CompareStringOrdinal(pszAppId, -1, v14, -1, 1) == 2 )
            {
              v15 = c_rgActivationErrors[v13].packageOrigin;
              if ( v15 == PackageOrigin_Unknown || origin == v15 )
              {
                v7 = 0;
                *ppError = &c_rgActivationErrors[v13];
              }
            }
          }
          ++v12;
        }
        while ( v7 < 0 );
      }
      if ( v7 < 0 )
      {
        if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
          wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetCachedFeatureEnabledState((bool)c_rgActivationErrors);
        isProcessInIsolatedContainer = 0;
        *(_DWORD *)&traits.version = 0;
        LOBYTE(v20) = 1;
        *(_WORD *)&traits.stage = v20;
        wil_details_FeaturePropertyCache_ReportUsageToService(
          &`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data,
          0x712445u,
          &traits,
          0,
          wil_ReportingKind_DeviceUsage);
      }
    }
  }
  return (unsigned int)v7;
}
