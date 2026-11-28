/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801A0C3C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801B0BD0 (std--_Func_impl_std--_Callable_obj__lambda_eee2c6c77ed3ba2891a71106d787637e__0__std_ea_1801B0BD0.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180034F18 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180035088 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180035174 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18004AEB8 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019AE7C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801A5200 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180239BD8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(_QWORD *a1)
{
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  void **v4; // rax
  const char *v5; // r9
  __int64 *v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  void **v12; // rax
  void **v13; // r12
  void **v14; // rax
  void **v15; // r12
  void **v16; // rax
  __int64 **v17; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  PVOID pvData; // [rsp+28h] [rbp-200h]
  int v21; // [rsp+40h] [rbp-1E8h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-1E4h] BYREF
  const wchar_t *v23; // [rsp+50h] [rbp-1D8h] BYREF
  _BYTE *v24; // [rsp+58h] [rbp-1D0h]
  _QWORD v25[2]; // [rsp+60h] [rbp-1C8h] BYREF
  _QWORD v26[4]; // [rsp+70h] [rbp-1B8h] BYREF
  _QWORD v27[2]; // [rsp+90h] [rbp-198h] BYREF
  _BYTE v28[136]; // [rsp+A0h] [rbp-188h] BYREF
  _QWORD v29[13]; // [rsp+128h] [rbp-100h] BYREF
  _BYTE v30[16]; // [rsp+190h] [rbp-98h] BYREF
  _BYTE v31[16]; // [rsp+1A0h] [rbp-88h] BYREF
  _BYTE v32[16]; // [rsp+1B0h] [rbp-78h] BYREF
  void *v33[2]; // [rsp+1C0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+1D0h] [rbp-58h]
  unsigned __int64 v35; // [rsp+1D8h] [rbp-50h]
  void *v36[3]; // [rsp+1E0h] [rbp-48h] BYREF
  unsigned __int64 v37; // [rsp+1F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v26[2] = -2LL;
  v21 = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\InputDial",
             L"DebugAppSettings",
             0x10u,
             0LL,
             &v21,
             pcbData);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  if ( v3 >= 0 && v21 )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v27);
      v23 = L", ";
      v24 = v28;
      std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        v25,
        *a1,
        a1[1],
        &v23);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        (__int64)v27,
        v33);
      v4 = v33;
      if ( v35 >= 8 )
        v4 = (void **)v33[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        109,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v4);
      if ( v35 >= 8 )
        operator delete(v33[0]);
      v35 = 7LL;
      v34 = 0LL;
      LOWORD(v33[0]) = 0;
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v29);
      v29[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v29);
      v6 = (__int64 *)a1[13];
      v7 = (__int64 *)*v6;
      while ( v7 != v6 )
      {
        v8 = v7[8];
        v9 = v7[9];
        while ( v8 != v9 )
        {
          v10 = (_QWORD *)(v8 + 40);
          if ( *(_QWORD *)(v8 + 64) >= 8uLL )
            v10 = (_QWORD *)*v10;
          if ( (unsigned __int64)v7[7] < 8 )
            v11 = (__int64)(v7 + 4);
          else
            v11 = v7[4];
          LODWORD(pvData) = *(_DWORD *)v8;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            116,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v11,
            pvData,
            v10);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v27);
          v23 = L", ";
          v24 = v28;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            v30,
            *(_QWORD *)(v8 + 120),
            *(_QWORD *)(v8 + 128),
            &v23);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v27,
            v33);
          v12 = v33;
          if ( v35 >= 8 )
            v12 = (void **)v33[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            120,
            " |-------- action=%ws, values=%ws",
            L"click",
            v12);
          std::ios_base::clear(
            (std::ios_base *)((char *)v27 + *(int *)(v27[0] + 4LL)),
            *(_QWORD *)&v28[*(int *)(v27[0] + 4LL) + 56] == 0LL ? 4 : 0,
            0);
          v26[0] = L", ";
          v26[1] = v28;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            v31,
            *(_QWORD *)(v8 + 72),
            *(_QWORD *)(v8 + 80),
            v26);
          v13 = (void **)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                           (__int64)v27,
                           v36);
          if ( v33 != v13 )
          {
            if ( v35 >= 8 )
              operator delete(v33[0]);
            v35 = 7LL;
            v34 = 0LL;
            LOWORD(v33[0]) = 0;
            std::wstring::_Assign_rv(v33, v13);
          }
          if ( v37 >= 8 )
            operator delete(v36[0]);
          v14 = v33;
          if ( v35 >= 8 )
            v14 = (void **)v33[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            125,
            " |-------- action=%ws, values=%ws",
            L"left",
            v14);
          std::ios_base::clear(
            (std::ios_base *)((char *)v27 + *(int *)(v27[0] + 4LL)),
            *(_QWORD *)&v28[*(int *)(v27[0] + 4LL) + 56] == 0LL ? 4 : 0,
            0);
          v25[0] = L", ";
          v25[1] = v28;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            v32,
            *(_QWORD *)(v8 + 96),
            *(_QWORD *)(v8 + 104),
            v25);
          v15 = (void **)std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                           (__int64)v27,
                           v36);
          if ( v33 != v15 )
          {
            if ( v35 >= 8 )
              operator delete(v33[0]);
            v35 = 7LL;
            v34 = 0LL;
            LOWORD(v33[0]) = 0;
            std::wstring::_Assign_rv(v33, v15);
          }
          if ( v37 >= 8 )
            operator delete(v36[0]);
          v16 = v33;
          if ( v35 >= 8 )
            v16 = (void **)v33[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            130,
            " |-------- action=%ws, values=%ws",
            L"right",
            v16);
          if ( v35 >= 8 )
            operator delete(v33[0]);
          v35 = 7LL;
          v34 = 0LL;
          LOWORD(v33[0]) = 0;
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v29);
          v29[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v29);
          v8 += 144LL;
        }
        if ( !*((_BYTE *)v7 + 25) )
        {
          v17 = (__int64 **)v7[2];
          if ( *((_BYTE *)v17 + 25) )
          {
            for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v7 = i;
            v7 = i;
          }
          else
          {
            v7 = (__int64 *)v7[2];
            for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v7 = j;
          }
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x86,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        v5);
    }
  }
}
