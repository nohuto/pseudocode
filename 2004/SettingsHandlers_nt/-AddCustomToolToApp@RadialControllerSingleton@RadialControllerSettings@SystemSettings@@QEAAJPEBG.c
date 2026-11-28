/*
 * XREFs of ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801A2ED4
 * Callers:
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801B7F18 (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180198D9C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18019A584 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18019A5FC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019AE7C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801A0458 (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801A19F4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?_Reserve@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801A3ED0 (-_Reserve@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char *Src,
        unsigned int *a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // esi
  const char *v13; // r9
  __int64 v14; // rbx
  char v15; // al
  __int64 v16; // r8
  __int64 v17; // rdi
  void *v18[2]; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-E8h]
  unsigned __int64 v20; // [rsp+58h] [rbp-E0h]
  void *v21; // [rsp+60h] [rbp-D8h] BYREF
  __int16 v22; // [rsp+68h] [rbp-D0h]
  __int64 v23; // [rsp+78h] [rbp-C0h]
  __int64 v24; // [rsp+80h] [rbp-B8h]
  __int16 v25; // [rsp+88h] [rbp-B0h]
  __int64 v26; // [rsp+98h] [rbp-A0h]
  __int64 v27; // [rsp+A0h] [rbp-98h]
  __int64 v28; // [rsp+A8h] [rbp-90h]
  __int128 v29; // [rsp+B0h] [rbp-88h]
  __int128 v30; // [rsp+C0h] [rbp-78h]
  __int128 v31; // [rsp+D0h] [rbp-68h]
  __int128 v32; // [rsp+E0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  v6 = -1LL;
  if ( *(_WORD *)Src )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&Src[2 * v7] );
  }
  else
  {
    v7 = 0LL;
  }
  std::wstring::assign(v18, Src, v7);
  v8 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)this + 36,
                   v18);
  v9 = (v8[1] - *v8) / 144LL;
  *a3 = v9;
  if ( v20 >= 8 )
  {
    operator delete(v18[0]);
    v9 = *a3;
  }
  if ( (unsigned int)v9 < 0x10 )
  {
    try
    {
      LODWORD(v21) = 256;
      v24 = 7LL;
      v23 = 0LL;
      v22 = 0;
      v27 = 7LL;
      v26 = 0LL;
      v25 = 0;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v11 = SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(
              &v21,
              (struct Windows::Data::Input::RadialControllerTool *)v9);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v20 = 7LL;
        v19 = 0LL;
        LOWORD(v18[0]) = 0;
        if ( *(_WORD *)Src )
        {
          do
            ++v6;
          while ( *(_WORD *)&Src[2 * v6] );
        }
        else
        {
          v6 = 0LL;
        }
        std::wstring::assign(v18, Src, v6);
        v14 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                (__int64 *)this + 36,
                v18);
        if ( (unsigned __int64)&v21 >= *(_QWORD *)(v14 + 8) || (v15 = 1, *(_QWORD *)v14 > (unsigned __int64)&v21) )
          v15 = 0;
        v16 = *(_QWORD *)(v14 + 16);
        if ( v15 )
        {
          v17 = ((__int64)&v21 - *(_QWORD *)v14) / 144;
          if ( *(_QWORD *)(v14 + 8) == v16 )
            std::vector<Windows::Data::Input::RadialControllerTool>::_Reserve(v14);
          Windows::Data::Input::RadialControllerTool::RadialControllerTool(
            *(Windows::Data::Input::RadialControllerTool **)(v14 + 8),
            (void **)(*(_QWORD *)v14 + 144 * v17));
        }
        else
        {
          if ( *(_QWORD *)(v14 + 8) == v16 )
            std::vector<Windows::Data::Input::RadialControllerTool>::_Reserve(v14);
          Windows::Data::Input::RadialControllerTool::RadialControllerTool(
            *(Windows::Data::Input::RadialControllerTool **)(v14 + 8),
            &v21);
        }
        *(_QWORD *)(v14 + 8) += 144LL;
        if ( v20 >= 8 )
          operator delete(v18[0]);
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&v21);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x218,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)v11);
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&v21);
        result = v12;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x21D,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontro"
                                      "llersingleton.cpp",
                             v13);
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      529,
      "Attempted to add a custom app tool beyond the limit of %d",
      16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
