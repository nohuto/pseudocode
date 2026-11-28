/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180064090 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180064514 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x180064640 (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x180064950 (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180081290 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800BDB40 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH@Z @ 0x180358FF8 (-HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x1803590D0 (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        bool *pfShouldLaunch)
{
  signed int PackageFullNameFromAppId; // ebx
  CApplicationPreLaunch *v7; // rcx
  CApplicationPreLaunch *v8; // rcx
  HMODULE Library; // rax
  HMODULE v10; // r12
  FARPROC ProcAddress; // rax
  int v12; // eax
  CApplicationPreLaunch *v13; // rcx
  unsigned int v14; // r8d
  int v15; // r14d
  unsigned int v16; // esi
  signed int LastError; // eax
  signed int v18; // eax
  _PL_ELIGIBILITY Eligible; // [rsp+30h] [rbp-30h] BYREF
  int hasBackgroundPlaybackCapability; // [rsp+34h] [rbp-2Ch] BYREF
  int fFullTrust; // [rsp+38h] [rbp-28h] BYREF
  _SID_AND_ATTRIBUTES *pCapabilities; // [rsp+40h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszPackageFullName; // [rsp+48h] [rbp-18h] BYREF
  unsigned int cCapabilities; // [rsp+B0h] [rbp+50h] BYREF
  int fPrelaunchDisabled; // [rsp+B8h] [rbp+58h] BYREF

  memset(&pszPackageFullName, 0, sizeof(pszPackageFullName));
  *pfShouldLaunch = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPackageFullName);
  pszPackageFullName._cchStringData = -1LL;
  pszPackageFullName._cchStringDataCapacity = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               pszAppUserModelId,
                               &pszPackageFullName._pszStringData);
  if ( PackageFullNameFromAppId >= 0 )
  {
    PackageFullNameFromAppId = QuirkIsEnabledForPackage(
                                 pszPackageFullName._pszStringData,
                                 pszAppUserModelId,
                                 1114116LL,
                                 &fPrelaunchDisabled);
    if ( PackageFullNameFromAppId >= 0 && fPrelaunchDisabled
      || CompareStringOrdinal(pszAppUserModelId, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2
      && IsBrowserReplacementFeaturePresent() )
    {
      *pfShouldLaunch = 0;
    }
    else if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = CApplicationPreLaunch::IsStartMenuApplication(this, pszAppUserModelId, &cCapabilities);
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( cCapabilities )
        {
          CApplicationPreLaunch::IsBackgroundAccessAllowed(v7, pszAppUserModelId, &cCapabilities);
          if ( cCapabilities )
          {
            PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                         v8,
                                         pszAppUserModelId,
                                         (int *)&cCapabilities);
            if ( PackageFullNameFromAppId >= 0 && !cCapabilities )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
              v10 = Library;
              if ( Library )
              {
                ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( ProcAddress )
                {
                  v12 = ((__int64 (__fastcall *)(const wchar_t *, _PL_ELIGIBILITY *))ProcAddress)(
                          pszAppUserModelId,
                          &Eligible);
                  PackageFullNameFromAppId = v12;
                  if ( v12 > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)v12 | 0x80070000;
                  if ( PackageFullNameFromAppId >= 0 )
                  {
                    if ( Eligible )
                    {
                      if ( Eligible == PlEligible )
                      {
                        *pfShouldLaunch = 1;
                      }
                      else if ( Eligible == PlEligibleCheckCapabilities )
                      {
                        PackageFullNameFromAppId = AppXGetPackageCapabilities(
                                                     pszPackageFullName._pszStringData,
                                                     &fFullTrust,
                                                     &pCapabilities,
                                                     &cCapabilities);
                        if ( PackageFullNameFromAppId >= 0 )
                        {
                          v14 = cCapabilities;
                          v15 = 1;
                          v16 = 0;
                          if ( !cCapabilities )
                            goto LABEL_29;
                          do
                          {
                            if ( *GetSidSubAuthorityCount(pCapabilities[v16].Sid) == 5 )
                              v15 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
                                       v13,
                                       pCapabilities[v16].Sid);
                            v14 = cCapabilities;
                            ++v16;
                          }
                          while ( v16 < cCapabilities );
                          if ( v15 )
                          {
LABEL_29:
                            PackageFullNameFromAppId = CApplicationPreLaunch::HasBackgroundMediaPlaybackCapability(
                                                         v13,
                                                         pCapabilities,
                                                         v14,
                                                         &hasBackgroundPlaybackCapability);
                            if ( PackageFullNameFromAppId >= 0 )
                              *pfShouldLaunch = hasBackgroundPlaybackCapability == 0;
                          }
                          AppXFreeMemory(pCapabilities);
                        }
                      }
                    }
                    else
                    {
                      *pfShouldLaunch = 0;
                    }
                  }
                }
                else
                {
                  LastError = GetLastError();
                  PackageFullNameFromAppId = LastError;
                  if ( LastError > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)LastError | 0x80070000;
                }
                FreeLibrary(v10);
              }
              else
              {
                v18 = GetLastError();
                PackageFullNameFromAppId = v18;
                if ( v18 > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)v18 | 0x80070000;
              }
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPackageFullName);
  return (unsigned int)PackageFullNameFromAppId;
}
