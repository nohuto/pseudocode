/*
 * XREFs of ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802008A0
 * Callers:
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802000A0 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1802001E4 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802009E4 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180047E80 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE428 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  __int64 *v3; // rdi
  __int64 *v4; // rsi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v3 = (__int64 *)((char *)this + 24);
    if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
    {
      v4 = (__int64 *)((char *)this + 48);
      if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
      {
        try
        {
          v8 = 17;
          std::vector<int>::push_back((__int64 *)this + 3, &v8);
          v8 = 9;
          std::vector<int>::push_back(v3, &v8);
          v8 = 17;
          std::vector<int>::push_back((__int64 *)this, &v8);
          v8 = 16;
          std::vector<int>::push_back((__int64 *)this, &v8);
          v8 = 9;
          std::vector<int>::push_back((__int64 *)this, &v8);
          v8 = 17;
          std::vector<int>::push_back(v4, &v8);
          std::vector<int>::push_back(v4, (unsigned int *)"T");
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x2Au,
            "PopulateConfigWithDefaultCustomActionsIfEmpty",
            -2LL);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 44LL,
                                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialco"
                                          "ntrollersingleton.cpp",
                                 v5);
        }
      }
    }
  }
  return 0LL;
}
