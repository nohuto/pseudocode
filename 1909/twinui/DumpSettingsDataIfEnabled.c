/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x18028F904
 * Callers:
 *     _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18028E8F8 (_lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800B1B68 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18013A570 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18020C2D4 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18020C9D4 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180216490 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18028BA1C (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18028DF7C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  __int128 *v2; // rcx
  const char *v3; // r9
  _QWORD *v4; // r13
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r12
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  unsigned int *v10; // r14
  unsigned int *v11; // rdi
  __int128 *v12; // rax
  unsigned int *v13; // r14
  unsigned int *v14; // rdi
  __int128 *v15; // rax
  unsigned int *v16; // r14
  unsigned int *v17; // rdi
  __int128 *v18; // rax
  __int64 v19; // rcx
  _QWORD *i; // rax
  __int64 v21; // [rsp+28h] [rbp-1C0h]
  int v22; // [rsp+30h] [rbp-1B8h]
  int v23; // [rsp+40h] [rbp-1A8h]
  unsigned int v24[3]; // [rsp+44h] [rbp-1A4h] BYREF
  __int128 v25; // [rsp+50h] [rbp-198h]
  __int128 v26; // [rsp+60h] [rbp-188h] BYREF
  __int128 v27; // [rsp+70h] [rbp-178h]
  __int64 v28; // [rsp+80h] [rbp-168h]
  _QWORD v29[2]; // [rsp+90h] [rbp-158h] BYREF
  char v30; // [rsp+A0h] [rbp-148h] BYREF
  _BYTE v31[128]; // [rsp+A8h] [rbp-140h] BYREF
  _QWORD v32[13]; // [rsp+128h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+190h] [rbp-58h] BYREF
  unsigned __int64 v34; // [rsp+1A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v28 = -2LL;
  v24[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v24) >= 0
    && v24[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v29);
      *(_QWORD *)&v25 = L", ";
      *((_QWORD *)&v25 + 1) = &v30;
      v26 = v25;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v33,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v26);
      std::basic_stringbuf<unsigned short>::str((__int64)v31, (__int64)&v33);
      v23 = 1;
      v2 = &v33;
      if ( v34 >= 8 )
        v2 = (__int128 *)v33;
      v22 = *(_DWORD *)(a1 + 28);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xDFu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v2,
        v22);
      std::wstring::_Tidy((void **)&v33, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v32);
      v32[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v32);
      v4 = *(_QWORD **)(a1 + 104);
      v5 = (_QWORD *)*v4;
      while ( v5 != v4 )
      {
        v6 = v5[8];
        v7 = v5[9];
        while ( v6 != v7 )
        {
          v8 = (_QWORD *)(v6 + 40);
          if ( *(_QWORD *)(v6 + 64) >= 8uLL )
            v8 = (_QWORD *)*v8;
          if ( v5[7] < 8uLL )
            v9 = v5 + 4;
          else
            v9 = (_QWORD *)v5[4];
          LODWORD(v21) = *(_DWORD *)v6;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE6u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v9,
            v21,
            v8);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v29);
          *(_QWORD *)&v25 = L", ";
          *((_QWORD *)&v25 + 1) = &v30;
          v10 = *(unsigned int **)(v6 + 128);
          v11 = *(unsigned int **)(v6 + 120);
          v33 = v25;
          while ( v11 != v10 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v33, v11++);
          std::basic_stringbuf<unsigned short>::str((__int64)v31, (__int64)&v33);
          v12 = &v33;
          if ( v34 >= 8 )
            v12 = (__int128 *)v33;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"click",
            v12);
          std::wstring::_Tidy((void **)&v33, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v32);
          v32[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v32);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v29);
          *(_QWORD *)&v27 = L", ";
          *((_QWORD *)&v27 + 1) = &v30;
          v13 = *(unsigned int **)(v6 + 80);
          v14 = *(unsigned int **)(v6 + 72);
          v33 = v27;
          while ( v14 != v13 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v33, v14++);
          std::basic_stringbuf<unsigned short>::str((__int64)v31, (__int64)&v33);
          v15 = &v33;
          if ( v34 >= 8 )
            v15 = (__int128 *)v33;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"left",
            v15);
          std::wstring::_Tidy((void **)&v33, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v32);
          v32[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v32);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v29);
          *(_QWORD *)&v26 = L", ";
          *((_QWORD *)&v26 + 1) = &v30;
          v16 = *(unsigned int **)(v6 + 104);
          v17 = *(unsigned int **)(v6 + 96);
          v33 = v26;
          while ( v17 != v16 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v33, v17++);
          std::basic_stringbuf<unsigned short>::str((__int64)v31, (__int64)&v33);
          v23 |= 0xEu;
          v18 = &v33;
          if ( v34 >= 8 )
            v18 = (__int128 *)v33;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"right",
            v18);
          std::wstring::_Tidy((void **)&v33, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v32);
          v32[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v32);
          v6 += 144LL;
        }
        if ( !*((_BYTE *)v5 + 25) )
        {
          v19 = v5[2];
          if ( *(_BYTE *)(v19 + 25) )
          {
            for ( i = (_QWORD *)v5[1]; !*((_BYTE *)i + 25) && v5 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
              v5 = i;
          }
          else
          {
            i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v19);
          }
          v5 = i;
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v3);
    }
  }
}
