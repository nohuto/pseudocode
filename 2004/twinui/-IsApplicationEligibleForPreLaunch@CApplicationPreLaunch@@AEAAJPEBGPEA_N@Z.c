/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18003F96C
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18003F7B0 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x18003FB24 (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x18003FED4 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x18003FFF8 (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180046980 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180246494 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_N.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1803290BC (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH@Z @ 0x180329194 (-HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x18032926C (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        CallerIdentity *a2,
        bool *a3)
{
  unsigned __int16 **v6; // r8
  signed int PackageFullNameFromAppId; // ebx
  __int64 v8; // rdx
  CApplicationPreLaunch *v9; // rcx
  CApplicationPreLaunch *v11; // rcx
  HMODULE Library; // rax
  HMODULE v13; // r12
  FARPROC ProcAddress; // rax
  int v15; // eax
  CApplicationPreLaunch *v16; // rcx
  unsigned int v17; // r8d
  int v18; // r14d
  unsigned int v19; // esi
  signed int LastError; // eax
  signed int v21; // eax
  int v22; // [rsp+30h] [rbp-30h] BYREF
  int v23; // [rsp+34h] [rbp-2Ch] BYREF
  _BYTE v24[8]; // [rsp+38h] [rbp-28h] BYREF
  struct _SID_AND_ATTRIBUTES *v25; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 v26[4]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  __int64 v28; // [rsp+58h] [rbp-8h]
  unsigned int v29; // [rsp+B0h] [rbp+50h] BYREF
  int v30; // [rsp+B8h] [rbp+58h] BYREF

  *(_QWORD *)v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  *a3 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26);
  v27 = -1LL;
  v28 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, v26, v6);
  if ( PackageFullNameFromAppId >= 0 )
  {
    PackageFullNameFromAppId = QuirkIsEnabledForPackage(*(_QWORD *)v26, a2, 1114116LL, &v30);
    if ( PackageFullNameFromAppId >= 0 && v30
      || CompareStringOrdinal((LPCWCH)a2, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2
      && (LOBYTE(v8) = 1,
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
            v8,
            0LL),
          (unsigned __int8)GetInstalledBrowserChannelInfo()) )
    {
      *a3 = 0;
    }
    else if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = CApplicationPreLaunch::IsStartMenuApplication(this, (const unsigned __int16 *)a2, &v29);
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( v29 )
        {
          CApplicationPreLaunch::IsBackgroundAccessAllowed(v9, (const unsigned __int16 *)a2, &v29);
          if ( v29 )
          {
            PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                         v11,
                                         (const unsigned __int16 *)a2,
                                         (int *)&v29);
            if ( PackageFullNameFromAppId >= 0 && !v29 )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
              v13 = Library;
              if ( Library )
              {
                ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( ProcAddress )
                {
                  v15 = ((__int64 (__fastcall *)(CallerIdentity *, int *))ProcAddress)(a2, &v22);
                  PackageFullNameFromAppId = v15;
                  if ( v15 > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)v15 | 0x80070000;
                  if ( PackageFullNameFromAppId >= 0 )
                  {
                    if ( v22 )
                    {
                      if ( v22 == 2 )
                      {
                        *a3 = 1;
                      }
                      else if ( v22 == 1 )
                      {
                        PackageFullNameFromAppId = AppXGetPackageCapabilities(*(_QWORD *)v26, v24, &v25, &v29);
                        if ( PackageFullNameFromAppId >= 0 )
                        {
                          v17 = v29;
                          v18 = 1;
                          v19 = 0;
                          if ( !v29 )
                            goto LABEL_31;
                          do
                          {
                            if ( *GetSidSubAuthorityCount(v25[v19].Sid) == 5 )
                              v18 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(v16, v25[v19].Sid);
                            v17 = v29;
                            ++v19;
                          }
                          while ( v19 < v29 );
                          if ( v18 )
                          {
LABEL_31:
                            PackageFullNameFromAppId = CApplicationPreLaunch::HasBackgroundMediaPlaybackCapability(
                                                         v16,
                                                         v25,
                                                         v17,
                                                         &v23);
                            if ( PackageFullNameFromAppId >= 0 )
                              *a3 = v23 == 0;
                          }
                          AppXFreeMemory(v25);
                        }
                      }
                    }
                    else
                    {
                      *a3 = 0;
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
                FreeLibrary(v13);
              }
              else
              {
                v21 = GetLastError();
                PackageFullNameFromAppId = v21;
                if ( v21 > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)v21 | 0x80070000;
              }
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26);
  return (unsigned int)PackageFullNameFromAppId;
}
