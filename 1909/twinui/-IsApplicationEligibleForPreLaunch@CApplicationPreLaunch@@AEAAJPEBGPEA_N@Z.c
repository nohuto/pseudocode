/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18003EF4C
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18003ED90 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180037640 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x18003F214 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x18003F340 (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x18003F650 (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800C2244 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH@Z @ 0x180358168 (-HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x180358240 (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        CallerIdentity *a2,
        bool *a3)
{
  unsigned __int16 **v6; // r8
  int PackageFullNameFromAppId; // ebx
  CApplicationPreLaunch *v8; // rcx
  CApplicationPreLaunch *v9; // rcx
  HMODULE Library; // rax
  HMODULE v11; // r12
  FARPROC ProcAddress; // rax
  int v13; // eax
  CApplicationPreLaunch *v14; // rcx
  unsigned int v15; // r8d
  int v16; // r14d
  unsigned int v17; // esi
  signed int LastError; // eax
  signed int v19; // eax
  int v21; // [rsp+30h] [rbp-30h] BYREF
  int v22; // [rsp+34h] [rbp-2Ch] BYREF
  _BYTE v23[8]; // [rsp+38h] [rbp-28h] BYREF
  struct _SID_AND_ATTRIBUTES *v24; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 v25[4]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int64 v27; // [rsp+58h] [rbp-8h]
  unsigned int v28; // [rsp+B0h] [rbp+50h] BYREF
  int v29; // [rsp+B8h] [rbp+58h] BYREF

  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  *a3 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
  v26 = -1LL;
  v27 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, v25, v6);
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
          CApplicationPreLaunch::IsBackgroundAccessAllowed(v8, (const unsigned __int16 *)a2, &v28);
          if ( v28 )
          {
            PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                         v9,
                                         (const unsigned __int16 *)a2,
                                         (int *)&v28);
            if ( PackageFullNameFromAppId >= 0 && !v28 )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0LL, 0x880u);
              v11 = Library;
              if ( Library )
              {
                ProcAddress = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( ProcAddress )
                {
                  v13 = ((__int64 (__fastcall *)(CallerIdentity *, int *))ProcAddress)(a2, &v21);
                  PackageFullNameFromAppId = v13;
                  if ( v13 > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)v13 | 0x80070000;
                  if ( PackageFullNameFromAppId >= 0 )
                  {
                    if ( v21 )
                    {
                      if ( v21 == 2 )
                      {
                        *a3 = 1;
                      }
                      else if ( v21 == 1 )
                      {
                        PackageFullNameFromAppId = AppXGetPackageCapabilities(*(_QWORD *)v25, v23, &v24, &v28);
                        if ( PackageFullNameFromAppId >= 0 )
                        {
                          v15 = v28;
                          v16 = 1;
                          v17 = 0;
                          if ( !v28 )
                            goto LABEL_29;
                          do
                          {
                            if ( *GetSidSubAuthorityCount(v24[v17].Sid) == 5 )
                              v16 &= CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(v14, v24[v17].Sid);
                            v15 = v28;
                            ++v17;
                          }
                          while ( v17 < v28 );
                          if ( v16 )
                          {
LABEL_29:
                            PackageFullNameFromAppId = CApplicationPreLaunch::HasBackgroundMediaPlaybackCapability(
                                                         v14,
                                                         v24,
                                                         v15,
                                                         &v22);
                            if ( PackageFullNameFromAppId >= 0 )
                              *a3 = v22 == 0;
                          }
                          AppXFreeMemory(v24);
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
                FreeLibrary(v11);
              }
              else
              {
                v19 = GetLastError();
                PackageFullNameFromAppId = v19;
                if ( v19 > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)v19 | 0x80070000;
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
