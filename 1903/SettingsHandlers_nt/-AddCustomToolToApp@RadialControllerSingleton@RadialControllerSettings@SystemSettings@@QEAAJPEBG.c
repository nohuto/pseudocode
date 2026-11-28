/*
 * XREFs of ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801D2DEC
 * Callers:
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801D845C (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801C05F4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C0630 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801D40FC (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801D4A8C (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?push_back@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801D7C3C (-push_back@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  _QWORD *v6; // rax
  struct Windows::Data::Input::RadialControllerTool *v7; // rdx
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // rax
  void *v13[4]; // [rsp+40h] [rbp-E8h] BYREF
  void *v14; // [rsp+60h] [rbp-C8h] BYREF
  __int16 v15; // [rsp+68h] [rbp-C0h]
  __int64 v16; // [rsp+78h] [rbp-B0h]
  __int64 v17; // [rsp+80h] [rbp-A8h]
  __int16 v18; // [rsp+88h] [rbp-A0h]
  __int64 v19; // [rsp+98h] [rbp-90h]
  __int64 v20; // [rsp+A0h] [rbp-88h]
  __int64 v21; // [rsp+A8h] [rbp-80h]
  __int128 v22; // [rsp+B0h] [rbp-78h]
  __int128 v23; // [rsp+C0h] [rbp-68h]
  __int128 v24; // [rsp+D0h] [rbp-58h]
  __int128 v25; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  std::wstring::wstring(v13, a2);
  v6 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)this + 36,
                   v13);
  *a3 = (v6[1] - *v6) / 144LL;
  std::wstring::_Tidy(v13, 1, 0LL);
  if ( *a3 < 0x10 )
  {
    try
    {
      LODWORD(v14) = 256;
      v17 = 7LL;
      v16 = 0LL;
      v15 = 0;
      v20 = 7LL;
      v19 = 0LL;
      v18 = 0;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v9 = SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(
             (SystemSettings::RadialControllerSettings *)&v14,
             v7);
      v10 = v9;
      if ( v9 >= 0 )
      {
        std::wstring::wstring(v13, a2);
        v12 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                (__int64 *)this + 36,
                v13);
        std::vector<Windows::Data::Input::RadialControllerTool>::push_back(v12, &v14);
        std::wstring::_Tidy(v13, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          536LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)v9);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&v14);
        result = v10;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x21D,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontro"
                                      "llersingleton.cpp",
                             v11);
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x211u,
      "Attempted to add a custom app tool beyond the limit of %d",
      16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      530LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
