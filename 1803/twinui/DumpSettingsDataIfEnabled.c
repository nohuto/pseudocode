/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x18020237C
 * Callers:
 *     _lambda_50480b72107e79803bd9de45e538a971_::operator() @ 0x1802018A8 (_lambda_50480b72107e79803bd9de45e538a971_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180059250 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1801A4690 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1801A4F08 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1801AE584 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801FE6B8 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180200B74 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18020894C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  __int128 *v2; // rcx
  __int64 v3; // rdx
  const char *v4; // r9
  __int64 *v5; // r13
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r12
  _QWORD *v9; // rax
  __int64 v10; // rcx
  unsigned int *v11; // r14
  unsigned int *v12; // rdi
  __int128 *v13; // rax
  unsigned int *v14; // r14
  unsigned int *v15; // rdi
  __int128 *v16; // rax
  unsigned int *v17; // r14
  unsigned int *v18; // rdi
  __int128 *v19; // rax
  __int64 v20; // rcx
  __int64 i; // rax
  __int64 v22; // [rsp+28h] [rbp-4C0h]
  int v23; // [rsp+30h] [rbp-4B8h]
  int v24; // [rsp+40h] [rbp-4A8h]
  unsigned int v25[3]; // [rsp+44h] [rbp-4A4h] BYREF
  __int128 v26; // [rsp+50h] [rbp-498h]
  __int128 v27; // [rsp+60h] [rbp-488h] BYREF
  __int128 v28; // [rsp+70h] [rbp-478h]
  __int64 v29; // [rsp+80h] [rbp-468h]
  __int64 v30; // [rsp+90h] [rbp-458h] BYREF
  char v31; // [rsp+A0h] [rbp-448h] BYREF
  _BYTE v32[128]; // [rsp+A8h] [rbp-440h] BYREF
  _QWORD v33[13]; // [rsp+128h] [rbp-3C0h] BYREF
  __int64 v34; // [rsp+190h] [rbp-358h] BYREF
  char v35; // [rsp+1A0h] [rbp-348h] BYREF
  _BYTE v36[128]; // [rsp+1A8h] [rbp-340h] BYREF
  _QWORD v37[13]; // [rsp+228h] [rbp-2C0h] BYREF
  __int64 v38; // [rsp+290h] [rbp-258h] BYREF
  char v39; // [rsp+2A0h] [rbp-248h] BYREF
  _BYTE v40[128]; // [rsp+2A8h] [rbp-240h] BYREF
  _QWORD v41[13]; // [rsp+328h] [rbp-1C0h] BYREF
  __int64 v42; // [rsp+390h] [rbp-158h] BYREF
  char v43; // [rsp+3A0h] [rbp-148h] BYREF
  _BYTE v44[128]; // [rsp+3A8h] [rbp-140h] BYREF
  _QWORD v45[13]; // [rsp+428h] [rbp-C0h] BYREF
  __int128 v46; // [rsp+490h] [rbp-58h] BYREF
  unsigned __int64 v47; // [rsp+4A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v29 = -2LL;
  v25[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v25) >= 0
    && v25[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v30);
      *(_QWORD *)&v26 = L", ";
      *((_QWORD *)&v26 + 1) = &v31;
      v27 = v26;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v46,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v27);
      std::basic_stringbuf<unsigned short>::str((__int64)v32, (__int64)&v46);
      v24 = 1;
      v2 = &v46;
      if ( v47 >= 8 )
        v2 = (__int128 *)v46;
      v23 = *(_DWORD *)(a1 + 28);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xDFu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v2,
        v23);
      std::wstring::_Tidy((void **)&v46, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v33);
      v33[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v33);
      v5 = *(__int64 **)(a1 + 104);
      v6 = *v5;
      while ( (__int64 *)v6 != v5 )
      {
        v7 = *(_QWORD *)(v6 + 64);
        v8 = *(_QWORD *)(v6 + 72);
        while ( v7 != v8 )
        {
          v9 = (_QWORD *)(v7 + 40);
          if ( *(_QWORD *)(v7 + 64) >= 8uLL )
            v9 = (_QWORD *)*v9;
          if ( *(_QWORD *)(v6 + 56) < 8uLL )
            v10 = v6 + 32;
          else
            v10 = *(_QWORD *)(v6 + 32);
          LODWORD(v22) = *(_DWORD *)v7;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE6u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v10,
            v22,
            v9);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v34);
          *(_QWORD *)&v26 = L", ";
          *((_QWORD *)&v26 + 1) = &v35;
          v11 = *(unsigned int **)(v7 + 128);
          v12 = *(unsigned int **)(v7 + 120);
          v46 = v26;
          while ( v12 != v11 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v46, v12++);
          std::basic_stringbuf<unsigned short>::str((__int64)v36, (__int64)&v46);
          v13 = &v46;
          if ( v47 >= 8 )
            v13 = (__int128 *)v46;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"click",
            v13);
          std::wstring::_Tidy((void **)&v46, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v37);
          v37[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v37);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v38);
          *(_QWORD *)&v28 = L", ";
          *((_QWORD *)&v28 + 1) = &v39;
          v14 = *(unsigned int **)(v7 + 80);
          v15 = *(unsigned int **)(v7 + 72);
          v46 = v28;
          while ( v15 != v14 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v46, v15++);
          std::basic_stringbuf<unsigned short>::str((__int64)v40, (__int64)&v46);
          v16 = &v46;
          if ( v47 >= 8 )
            v16 = (__int128 *)v46;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"left",
            v16);
          std::wstring::_Tidy((void **)&v46, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v41);
          v41[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v41);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v42);
          *(_QWORD *)&v27 = L", ";
          *((_QWORD *)&v27 + 1) = &v43;
          v17 = *(unsigned int **)(v7 + 104);
          v18 = *(unsigned int **)(v7 + 96);
          v46 = v27;
          while ( v18 != v17 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v46, v18++);
          std::basic_stringbuf<unsigned short>::str((__int64)v44, (__int64)&v46);
          v24 |= 0xEu;
          v19 = &v46;
          if ( v47 >= 8 )
            v19 = (__int128 *)v46;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"right",
            v19);
          std::wstring::_Tidy((void **)&v46, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v45);
          v45[0] = &std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((struct std::ios_base *)v45);
          v7 += 144LL;
        }
        if ( !*(_BYTE *)(v6 + 25) )
        {
          v20 = *(_QWORD *)(v6 + 16);
          if ( *(_BYTE *)(v20 + 25) )
          {
            for ( i = *(_QWORD *)(v6 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
            {
              if ( v6 != *(_QWORD *)(i + 16) )
                break;
              v6 = i;
            }
            v6 = i;
          }
          else
          {
            v6 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
                   v20,
                   v3);
          }
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v4);
    }
  }
}
