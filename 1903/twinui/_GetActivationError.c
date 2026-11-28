/*
 * XREFs of _GetActivationError @ 0x180127F08
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180080514 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18012108C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x180126F3C (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180126FD8 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x180127024 (-IsRunningWdagContainer@@YA_NXZ.c)
 */

__int64 __fastcall GetActivationError(
        HRESULT hrError,
        PackageOrigin origin,
        const wchar_t *pszAppId,
        const ACTIVATIONERROR **ppError)
{
  int v8; // ebx
  const ACTIVATIONERROR *v9; // rax
  unsigned int v10; // esi
  __int64 v11; // r15
  const wchar_t *v12; // r8
  PackageOrigin packageOrigin; // eax
  unsigned int v14; // edi
  __int64 v15; // rsi
  const wchar_t *v16; // r8
  PackageOrigin v17; // eax
  FEATURE_LOGGED_TRAITS traits; // [rsp+30h] [rbp-38h] BYREF
  int downloadsEnabled; // [rsp+88h] [rbp+20h] BYREF
  __int16 v21; // [rsp+8Ch] [rbp+24h]

  *ppError = 0LL;
  v8 = -2147467259;
  if ( IsCodeIntegrityError(hrError) && IsRunningWdagContainer() )
  {
    downloadsEnabled = 0;
    v8 = 0;
    PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &downloadsEnabled);
    v9 = &c_codeIntegrityErrorInWdagContainerDownloadsEnabled;
    if ( !downloadsEnabled )
      v9 = &c_codeIntegrityErrorInWdagContainer;
    *ppError = v9;
  }
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(hrError) )
  {
    v8 = 0;
    *ppError = &c_applockerCustomSupportLinkPresent;
  }
  v10 = 0;
  if ( v8 < 0 )
  {
    do
    {
      if ( v10 >= 0x55 )
        break;
      v11 = v10;
      if ( c_rgActivationErrors[v11].hr == hrError )
      {
        v12 = c_rgActivationErrors[v11].pszAppId;
        if ( !v12 || pszAppId && CompareStringOrdinal(pszAppId, -1, v12, -1, 1) == 2 )
        {
          packageOrigin = c_rgActivationErrors[v11].packageOrigin;
          if ( packageOrigin == PackageOrigin_Unknown || origin == packageOrigin )
          {
            v8 = 0;
            *ppError = &c_rgActivationErrors[v11];
          }
        }
      }
      ++v10;
    }
    while ( v8 < 0 );
    if ( v8 < 0 )
    {
      if ( (hrError & 0xF000) == 0x8000 && (hrError & 0x1FFF0000) == 0x3F0000 && hrError < 0 )
      {
        v14 = 0;
        do
        {
          if ( v14 >= 0x55 )
            break;
          v15 = v14;
          if ( c_rgActivationErrors[v15].hr == -2143322111 )
          {
            v16 = c_rgActivationErrors[v15].pszAppId;
            if ( !v16 || pszAppId && CompareStringOrdinal(pszAppId, -1, v16, -1, 1) == 2 )
            {
              v17 = c_rgActivationErrors[v15].packageOrigin;
              if ( v17 == PackageOrigin_Unknown || origin == v17 )
              {
                v8 = 0;
                *ppError = &c_rgActivationErrors[v15];
              }
            }
          }
          ++v14;
        }
        while ( v8 < 0 );
      }
      if ( v8 < 0 )
      {
        if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
          wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetCachedFeatureEnabledState((bool)c_rgActivationErrors);
        downloadsEnabled = 0;
        *(_DWORD *)&traits.version = 0;
        LOBYTE(v21) = 1;
        *(_WORD *)&traits.stage = v21;
        wil_details_FeaturePropertyCache_ReportUsageToService(
          &`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data,
          0x712445u,
          &traits,
          0,
          wil_ReportingKind_DeviceUsage);
      }
    }
  }
  return (unsigned int)v8;
}
