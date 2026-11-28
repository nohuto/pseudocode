/*
 * XREFs of ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801B9094
 * Callers:
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801B95AC (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x180160ACC (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019956C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::GetModernAppInfo(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        void **a3,
        struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *a4)
{
  int LaunchableAppInfo; // eax
  unsigned int v6; // r14d
  char v8; // al
  void **v9; // rcx
  void **v10; // rax
  const char *v11; // r9
  unsigned int v12; // [rsp+30h] [rbp-88h]
  void *v13[3]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-60h]
  void *v15[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v16; // [rsp+70h] [rbp-48h]
  unsigned __int64 v17; // [rsp+78h] [rbp-40h]
  char v18; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v14 = 7LL;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  v18 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v13,
                        a4);
  v6 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    if ( v17 >= 8 )
      operator delete(v15[0]);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    if ( v14 >= 8 )
      operator delete(v13[0]);
    return v6;
  }
  v8 = v18;
  if ( v18 )
  {
    try
    {
      *((_DWORD *)a3 + 24) = 0;
      if ( a3 != v13 )
        std::wstring::assign(a3, v13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( a3 + 8 != v15 )
        std::wstring::assign(a3 + 8, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v15;
      if ( v17 >= 8 )
        v9 = (void **)v15[0];
      v10 = v13;
      if ( v14 >= 8 )
        v10 = (void **)v13[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        "na",
        228,
        "GetInstalledModernApps: AppId=%ws, FriendlyName=%ws",
        v10,
        v9);
      v8 = v18;
    }
    catch ( ... )
    {
      v12 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xE6,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              v11);
      if ( v17 >= 8 )
        operator delete(v15[0]);
      v17 = 7LL;
      v16 = 0LL;
      LOWORD(v15[0]) = 0;
      if ( v14 >= 8 )
        operator delete(v13[0]);
      return v12;
    }
  }
  *((_BYTE *)a3 + 100) = v8;
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v14 >= 8 )
    operator delete(v13[0]);
  return 0LL;
}
