/*
 * XREFs of ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1802084F8
 * Callers:
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1802082C8 (-GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV-$map@V-$ba.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180109B2C (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801FEB18 (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801FED88 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1802087DC (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 *     ?GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU?$IVectorView@PEAVApplication@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180208984 (-GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU-$IVectorView@PEAVApplicat.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps(
        __int64 a1,
        __int64 *a2)
{
  int ModernAppsList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // esi
  __int64 v9; // rbx
  int v10; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v11; // r9
  int ModernAppInfo; // eax
  __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  SystemSettings::RadialControllerSettings *v17; // [rsp+30h] [rbp-D8h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v18[3]; // [rsp+38h] [rbp-D0h] BYREF
  void *v19[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v20; // [rsp+70h] [rbp-98h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-80h]
  __int16 v23; // [rsp+90h] [rbp-78h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  __int64 v25; // [rsp+A8h] [rbp-60h]
  int v26; // [rsp+B0h] [rbp-58h]
  char v27; // [rsp+B4h] [rbp-54h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v18[1] = (struct Windows::Internal::StateRepository::IApplication *)-2LL;
  v16 = 0LL;
  v15 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ModernAppsList = SystemSettings::RadialControllerSettings::GetModernAppsList(&v16);
  v4 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v5 = 287LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)ModernAppsList);
    goto LABEL_19;
  }
  ModernAppsList = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
  v4 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v5 = 288LL;
    goto LABEL_5;
  }
  v18[0] = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationResourceResolver",
    0x3Du,
    0x3Cu);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
         v29,
         (__int64 *)v18);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0;
    try
    {
      while ( v8 < v15 )
      {
        v17 = 0LL;
        v9 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::RadialControllerSettings **))(*(_QWORD *)v9 + 48LL))(
                v9,
                v8,
                &v17);
        if ( v10 >= 0 )
        {
          v19[3] = (void *)7;
          v19[2] = 0LL;
          LOWORD(v19[0]) = 0;
          v22 = 7LL;
          v21 = 0LL;
          v20 = 0;
          v25 = 7LL;
          v24 = 0LL;
          v23 = 0;
          v26 = 0;
          v27 = 0;
          ModernAppInfo = SystemSettings::RadialControllerSettings::GetModernAppInfo(
                            v17,
                            v18[0],
                            (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v19,
                            v11);
          if ( ModernAppInfo >= 0 )
          {
            if ( v27 )
            {
              v13 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
                      a2,
                      v19);
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v13, (__int64)v19);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              304LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              (const char *)(unsigned int)ModernAppInfo);
          }
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v19);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            301LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        ++v8;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      294LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v4;
}
