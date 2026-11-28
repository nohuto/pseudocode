/*
 * XREFs of ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x18019E9D8
 * Callers:
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x18019EB48 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801A0358 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A05B8 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControl.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019956C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x1801A21B8 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 *     ?_Reserve@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1801A2904 (-_Reserve@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  char *v3; // rsi
  _QWORD *v4; // rbx
  char *v5; // rcx
  char v6; // al
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rsi
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_QWORD *)this == *((_QWORD *)this + 1)
    && (v3 = (char *)this + 24, *((_QWORD *)this + 3) == *((_QWORD *)this + 4))
    && (v4 = (_QWORD *)((char *)this + 48), *((_QWORD *)this + 6) == *((_QWORD *)this + 7)) )
  {
    v5 = (char *)this + 24;
    try
    {
      std::vector<int>::push_back(v5);
      std::vector<int>::push_back(v3);
      std::vector<int>::push_back(this);
      std::vector<int>::push_back(this);
      std::vector<int>::push_back(this);
      std::vector<int>::push_back(v4);
      if ( (unsigned __int64)"T" >= v4[1] || *v4 > (unsigned __int64)"T" )
      {
        v7 = 0;
        v6 = 0;
      }
      else
      {
        v6 = 1;
        v7 = 0;
      }
      v8 = v4[2];
      if ( v6 )
      {
        v9 = (__int64)&aT_0[-*v4] >> 2;
        if ( v4[1] == v8 )
          std::vector<int>::_Reserve(v4);
        *(_DWORD *)v4[1] = *(_DWORD *)(*v4 + 4 * v9);
      }
      else
      {
        if ( v4[1] == v8 )
          std::vector<int>::_Reserve(v4);
        *(_DWORD *)v4[1] = 84;
      }
      v4[1] += 4LL;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        42,
        "PopulateConfigWithDefaultCustomActionsIfEmpty",
        -2LL);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x2C,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontro"
                                      "llersingleton.cpp",
                             v10);
    }
  }
  else
  {
    return 0;
  }
  return v7;
}
