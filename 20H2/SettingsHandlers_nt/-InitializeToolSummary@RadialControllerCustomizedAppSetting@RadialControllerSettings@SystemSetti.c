/*
 * XREFs of ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180197498
 * Callers:
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x18019709C (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180033B08 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180033C78 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180033D64 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18003B584 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18019AC1C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??1?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x18019ADA4 (--1-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18019AE14 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18019B4D4 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18023C2F8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this)
{
  _QWORD *v2; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rbx
  char *v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r15
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // edi
  int i; // ebx
  __int64 v15; // rsi
  WCHAR *StringRawBuffer; // rax
  _QWORD *v17; // rdi
  void **v18; // rbx
  HSTRING string; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v20[5]; // [rsp+28h] [rbp-170h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v22[136]; // [rsp+60h] [rbp-138h] BYREF
  _QWORD v23[13]; // [rsp+E8h] [rbp-B0h] BYREF
  void *v24[3]; // [rsp+150h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+168h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v20[3] = -2LL;
  v2 = (_QWORD *)((char *)this + 272);
  *((_QWORD *)this + 36) = 0LL;
  if ( *((_QWORD *)this + 37) >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  try
  {
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v4 = (char *)*((_QWORD *)this + 31);
    v25 = 7LL;
    v24[2] = 0LL;
    LOWORD(v24[0]) = 0;
    if ( *(_WORD *)v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v4[2 * v5] );
    }
    else
    {
      v5 = 0LL;
    }
    std::wstring::assign(v24, v4, v5);
    v6 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
           (char *)Instance + 288,
           v24);
    std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(v20, v6);
    if ( v25 >= 8 )
      operator delete(v24[0]);
    v7 = (v20[1] - v20[0]) / 144LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                           &string,
                           v8);
    v10 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v13 = 0;
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v21);
      for ( i = 0; i < (int)v7; ++i )
      {
        v15 = 144LL * i;
        if ( *(_QWORD *)(v15 + v20[0] + 56) )
        {
          if ( v13 > 0 )
          {
            StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
            std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v22, StringRawBuffer);
          }
          std::operator<<<unsigned short>(v22, v15 + v20[0] + 40LL);
          ++v13;
        }
      }
      v17 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
              (__int64)v21,
              v24);
      v18 = (void **)((char *)this + 272);
      if ( (_QWORD *)((char *)this + 272) != v17 )
      {
        if ( *((_QWORD *)this + 37) >= 8uLL )
          operator delete(*v18);
        *((_QWORD *)this + 37) = 7LL;
        *((_QWORD *)this + 36) = 0LL;
        *(_WORD *)v18 = 0;
        std::wstring::_Assign_rv((_QWORD *)this + 34, v17);
      }
      if ( v25 >= 8 )
        operator delete(v24[0]);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v23);
      v23[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v23);
      WindowsDeleteString(string);
      std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>(v20);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      std::vector<Windows::Data::Input::RadialControllerTool>::~vector<Windows::Data::Input::RadialControllerTool>(v20);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x157,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ersettingshandlers.cpp",
                           v11);
  }
  return result;
}
