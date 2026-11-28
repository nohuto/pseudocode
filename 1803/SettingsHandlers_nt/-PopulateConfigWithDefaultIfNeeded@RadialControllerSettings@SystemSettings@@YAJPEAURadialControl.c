/*
 * XREFs of ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802009E4
 * Callers:
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1801FFFA0 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180047E80 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE428 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802008A0 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActions *a2)
{
  _DWORD *v3; // rcx
  _DWORD *i; // rax
  __int64 j; // rbx
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_DWORD **)this;
  for ( i = v3; i != *((_DWORD **)this + 1); ++i )
  {
    if ( *i != -1 )
      break;
  }
  if ( i == *((_DWORD **)this + 1) )
  {
    *((_QWORD *)this + 1) = v3;
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned int)j >= 5 )
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          "na",
          0x151u,
          "PopulateConfigWithDefaultIfNeeded: actionCount=%d",
          (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2);
        break;
      }
      try
      {
        v11 = dword_1802FAE50[j];
        std::vector<int>::push_back((__int64 *)this, &v11);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               334LL,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcont"
                                        "rollersingleton.cpp",
                               v6);
      }
    }
  }
  v7 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
         (SystemSettings::RadialControllerSettings *)((char *)this + 32),
         a2);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    340LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
