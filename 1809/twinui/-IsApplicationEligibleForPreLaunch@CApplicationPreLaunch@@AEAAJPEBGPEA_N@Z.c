/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18004677C
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180046A20 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800435D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180046C24 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x1800492B8 (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x1800581F0 (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800AC758 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x1803383C8 (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        CallerIdentity *a2,
        bool *a3)
{
  bool v3; // bl
  unsigned __int16 **v7; // r8
  int PackageFullNameFromAppId; // edi
  CApplicationPreLaunch *v9; // rcx
  CApplicationPreLaunch *v10; // rcx
  HMODULE Library; // rax
  HMODULE v12; // r13
  FARPROC ProcAddress; // rax
  int v14; // eax
  int v15; // r15d
  unsigned int v16; // r14d
  CApplicationPreLaunch *v17; // rcx
  __int64 v18; // rcx
  signed int LastError; // eax
  signed int v20; // eax
  int v22; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v23[4]; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v25[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h]
  __int64 v27; // [rsp+50h] [rbp-10h]
  unsigned int v28; // [rsp+B0h] [rbp+50h] BYREF
  int v29; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  *a3 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
  v26 = -1LL;
  v27 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, v25, v7);
  if ( PackageFullNameFromAppId >= 0 )
  {
    PackageFullNameFromAppId = QuirkIsEnabledForPackage(*(_QWORD *)v25, a2, 1114116LL, &v29);
    if ( PackageFullNameFromAppId >= 0 && v29
      || CompareStringOrdinal((LPCWCH)a2, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2
      && IsBrowserReplacementFeaturePresent() )
    {
      *a3 = 0;
    }
    else if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = CApplicationPreLaunch::IsStartMenuApplication(this, (const unsigned __int16 *)a2, &v28);
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( v28 )
        {
          CApplicationPreLaunch::IsBackgroundAccessAllowed(v9, (const unsigned __int16 *)a2, &v28);
          if ( v28 )
          {
            PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                         v10,
                                         (const unsigned __int16 *)a2,
                                         (int *)&v28);
            if ( PackageFullNameFromAppId >= 0 && !v28 )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
              v12 = Library;
              if ( Library )
              {
                ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( ProcAddress )
                {
                  v14 = ((__int64 (__fastcall *)(CallerIdentity *, int *))ProcAddress)(a2, &v22);
                  PackageFullNameFromAppId = v14;
                  if ( v14 > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)v14 | 0x80070000;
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
                        PackageFullNameFromAppId = AppXGetPackageCapabilities(*(_QWORD *)v25, v23, &v24, &v28);
                        if ( PackageFullNameFromAppId >= 0 )
                        {
                          v15 = 1;
                          v16 = 0;
                          if ( !v28 )
                            goto LABEL_29;
                          do
                          {
                            if ( *GetSidSubAuthorityCount(*(PSID *)(v24 + 16LL * v16)) == 5 )
                              v15 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
                                       v17,
                                       *(void **)(v24 + 16LL * v16));
                            ++v16;
                          }
                          while ( v16 < v28 );
                          if ( v15 )
LABEL_29:
                            v3 = 1;
                          v18 = v24;
                          *a3 = v3;
                          AppXFreeMemory(v18);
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
                FreeLibrary(v12);
              }
              else
              {
                v20 = GetLastError();
                PackageFullNameFromAppId = v20;
                if ( v20 > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)v20 | 0x80070000;
              }
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
  return (unsigned int)PackageFullNameFromAppId;
}
