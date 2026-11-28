/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801D32EC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801D60A0 (std--_Func_impl_std--_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std_ea_1801D60A0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18001C820 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180029D74 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1800B5D2C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1800B76C8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800CC8B8 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800D019C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801D0C00 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(__int64 *a1)
{
  int v2; // r12d
  void **v3; // rax
  const char *v4; // r9
  _QWORD *v5; // r15
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  void **v11; // rax
  void **v12; // rax
  void **v13; // rax
  __int64 v14; // rcx
  _QWORD *i; // rax
  __int64 v16; // [rsp+28h] [rbp-200h]
  unsigned int v17[4]; // [rsp+40h] [rbp-1E8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-1D8h]
  __int128 v19; // [rsp+60h] [rbp-1C8h] BYREF
  __int128 v20; // [rsp+70h] [rbp-1B8h]
  __int64 v21; // [rsp+80h] [rbp-1A8h]
  _QWORD v22[2]; // [rsp+90h] [rbp-198h] BYREF
  char v23; // [rsp+A0h] [rbp-188h] BYREF
  _BYTE v24[128]; // [rsp+A8h] [rbp-180h] BYREF
  _QWORD v25[13]; // [rsp+128h] [rbp-100h] BYREF
  __int128 v26; // [rsp+190h] [rbp-98h] BYREF
  __int128 v27; // [rsp+1A0h] [rbp-88h] BYREF
  __int128 v28; // [rsp+1B0h] [rbp-78h] BYREF
  void *v29[3]; // [rsp+1C0h] [rbp-68h] BYREF
  unsigned __int64 v30; // [rsp+1D8h] [rbp-50h]
  __int128 v31[2]; // [rsp+1E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v21 = -2LL;
  v17[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v17) >= 0
    && v17[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v22);
      *(_QWORD *)&v18 = L", ";
      *((_QWORD *)&v18 + 1) = &v23;
      v19 = v18;
      std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        v31,
        *a1,
        a1[1],
        &v19);
      std::basic_stringbuf<unsigned short>::str((__int64)v24, v29);
      v2 = 1;
      v3 = v29;
      if ( v30 >= 8 )
        v3 = (void **)v29[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x6Du,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v3);
      std::wstring::_Tidy(v29, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v25);
      v25[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v25);
      v5 = (_QWORD *)a1[13];
      v6 = (_QWORD *)*v5;
      while ( v6 != v5 )
      {
        v7 = v6[8];
        v8 = v6[9];
        while ( v7 != v8 )
        {
          v9 = (_QWORD *)(v7 + 40);
          if ( *(_QWORD *)(v7 + 64) >= 8uLL )
            v9 = (_QWORD *)*v9;
          if ( v6[7] < 8uLL )
            v10 = v6 + 4;
          else
            v10 = (_QWORD *)v6[4];
          LODWORD(v16) = *(_DWORD *)v7;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x74u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v10,
            v16,
            v9);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v22);
          *(_QWORD *)&v18 = L", ";
          *((_QWORD *)&v18 + 1) = &v23;
          v31[0] = v18;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v26,
            *(_QWORD *)(v7 + 120),
            *(_QWORD *)(v7 + 128),
            v31);
          std::basic_stringbuf<unsigned short>::str((__int64)v24, v29);
          v11 = v29;
          if ( v30 >= 8 )
            v11 = (void **)v29[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x78u,
            " |-------- action=%ws, values=%ws",
            L"click",
            v11);
          std::ios_base::clear(
            (std::ios_base *)((char *)v22 + *(int *)(v22[0] + 4LL)),
            *(_QWORD *)&v24[*(int *)(v22[0] + 4LL) + 48] == 0LL ? 4 : 0,
            0);
          *(_QWORD *)&v20 = L", ";
          *((_QWORD *)&v20 + 1) = &v23;
          v31[0] = v20;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v27,
            *(_QWORD *)(v7 + 72),
            *(_QWORD *)(v7 + 80),
            v31);
          std::basic_stringbuf<unsigned short>::str((__int64)v24, v31);
          std::wstring::assign(v29, (void **)v31);
          std::wstring::_Tidy((void **)v31, 1, 0LL);
          v12 = v29;
          if ( v30 >= 8 )
            v12 = (void **)v29[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x7Du,
            " |-------- action=%ws, values=%ws",
            L"left",
            v12);
          std::ios_base::clear(
            (std::ios_base *)((char *)v22 + *(int *)(v22[0] + 4LL)),
            *(_QWORD *)&v24[*(int *)(v22[0] + 4LL) + 48] == 0LL ? 4 : 0,
            0);
          *(_QWORD *)&v19 = L", ";
          *((_QWORD *)&v19 + 1) = &v23;
          v31[0] = v19;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v28,
            *(_QWORD *)(v7 + 96),
            *(_QWORD *)(v7 + 104),
            v31);
          std::basic_stringbuf<unsigned short>::str((__int64)v24, v31);
          v2 |= 0xEu;
          std::wstring::assign(v29, (void **)v31);
          std::wstring::_Tidy((void **)v31, 1, 0LL);
          v13 = v29;
          if ( v30 >= 8 )
            v13 = (void **)v29[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x82u,
            " |-------- action=%ws, values=%ws",
            L"right",
            v13);
          std::wstring::_Tidy(v29, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v25);
          v25[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v25);
          v7 += 144LL;
        }
        if ( !*((_BYTE *)v6 + 25) )
        {
          v14 = v6[2];
          if ( *(_BYTE *)(v14 + 25) )
          {
            for ( i = (_QWORD *)v6[1]; !*((_BYTE *)i + 25) && v6 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
              v6 = i;
          }
          else
          {
            i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v14);
          }
          v6 = i;
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x86,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        v4);
    }
  }
}
