/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180033D20
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x180034370 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180033C24 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x180033F7C (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x18003413C (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180034F90 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180061A2C (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x1802D1488 (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        CallerIdentity *a2,
        bool *a3)
{
  int PackageFullNameFromAppId; // eax
  void *v7; // r15
  int IsEnabledForPackage; // ebx
  bool v9; // di
  CApplicationPreLaunch *v10; // rcx
  CApplicationPreLaunch *v11; // rcx
  HMODULE Library; // rax
  HMODULE v13; // r13
  FARPROC ProcAddress; // rax
  int v15; // eax
  unsigned int v16; // r14d
  int v17; // r15d
  CApplicationPreLaunch *v18; // rcx
  __int64 v19; // rcx
  signed int LastError; // eax
  signed int v21; // eax
  int v23; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v24[4]; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+B0h] [rbp+50h] BYREF
  int v28; // [rsp+B8h] [rbp+58h] BYREF

  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  pv[0] = 0LL;
  *a3 = 0;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               a2,
                               (const unsigned __int16 *)pv,
                               (unsigned __int16 **)a3);
  v7 = pv[0];
  IsEnabledForPackage = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId >= 0 )
  {
    IsEnabledForPackage = QuirkIsEnabledForPackage(pv[0], a2, 1114116LL, &v28);
    if ( IsEnabledForPackage >= 0 && v28
      || (v9 = 1,
          CompareStringOrdinal((LPCWCH)a2, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2)
      && IsBrowserReplacementFeaturePresent() )
    {
      *a3 = 0;
    }
    else if ( IsEnabledForPackage >= 0 )
    {
      IsEnabledForPackage = CApplicationPreLaunch::IsStartMenuApplication(this, (const unsigned __int16 *)a2, &v27);
      if ( IsEnabledForPackage >= 0 )
      {
        if ( v27 )
        {
          CApplicationPreLaunch::IsBackgroundAccessAllowed(v10, (const unsigned __int16 *)a2, &v27);
          if ( v27 )
          {
            IsEnabledForPackage = CApplicationPreLaunch::PackageContainsCentennialApp(
                                    v11,
                                    (const unsigned __int16 *)a2,
                                    (int *)&v27);
            if ( IsEnabledForPackage >= 0 && !v27 )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
              v13 = Library;
              if ( Library )
              {
                ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( ProcAddress )
                {
                  v15 = ((__int64 (__fastcall *)(CallerIdentity *, int *))ProcAddress)(a2, &v23);
                  IsEnabledForPackage = v15;
                  if ( v15 > 0 )
                    IsEnabledForPackage = (unsigned __int16)v15 | 0x80070000;
                  if ( IsEnabledForPackage >= 0 )
                  {
                    if ( v23 )
                    {
                      if ( v23 == 2 )
                      {
                        *a3 = 1;
                      }
                      else if ( v23 == 1 )
                      {
                        IsEnabledForPackage = AppXGetPackageCapabilities(v7, v24, &v25, &v27);
                        if ( IsEnabledForPackage >= 0 )
                        {
                          v16 = 0;
                          v17 = 1;
                          if ( v27 )
                          {
                            do
                            {
                              if ( *GetSidSubAuthorityCount(*(PSID *)(v25 + 16LL * v16)) == 5 )
                                v17 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
                                         v18,
                                         *(void **)(v25 + 16LL * v16));
                              ++v16;
                            }
                            while ( v16 < v27 );
                            if ( !v17 )
                              v9 = 0;
                          }
                          v19 = v25;
                          *a3 = v9;
                          AppXFreeMemory(v19);
                          v7 = pv[0];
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
                  IsEnabledForPackage = LastError;
                  if ( LastError > 0 )
                    IsEnabledForPackage = (unsigned __int16)LastError | 0x80070000;
                }
                FreeLibrary(v13);
              }
              else
              {
                v21 = GetLastError();
                IsEnabledForPackage = v21;
                if ( v21 > 0 )
                  IsEnabledForPackage = (unsigned __int16)v21 | 0x80070000;
              }
            }
          }
        }
      }
    }
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)IsEnabledForPackage;
}
