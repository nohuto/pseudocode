/*
 * XREFs of ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D92E0
 * Callers:
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801D8BB4 (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18001C820 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1800B1E18 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1800B5D2C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1800B76C8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800D019C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801BE9EC (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801D8DC0 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
        __int64 a1,
        void **a2)
{
  __int64 v4; // rcx
  int ActionSummary; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  unsigned int v15; // ebx
  HSTRING v16; // rbx
  WCHAR *StringRawBuffer; // rsi
  WCHAR *v18; // rdi
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-1B8h] BYREF
  __int64 v24; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-198h] BYREF
  _BYTE v26[128]; // [rsp+48h] [rbp-190h] BYREF
  _QWORD v27[13]; // [rsp+C8h] [rbp-110h] BYREF
  void *v28[4]; // [rsp+130h] [rbp-A8h] BYREF
  void *v29[4]; // [rsp+150h] [rbp-88h] BYREF
  void *v30[4]; // [rsp+170h] [rbp-68h] BYREF
  void *v31[4]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  v30[3] = (void *)7;
  v30[2] = 0LL;
  LOWORD(v30[0]) = 0;
  v29[3] = (void *)7;
  v29[2] = 0LL;
  LOWORD(v29[0]) = 0;
  v28[3] = (void *)7;
  v28[2] = 0LL;
  LOWORD(v28[0]) = 0;
  v4 = a1 + 24;
  try
  {
    ActionSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(v4, v30);
    v6 = ActionSummary;
    if ( ActionSummary >= 0 )
    {
      v9 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1, v29);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1 + 48, v28);
        v12 = v11;
        if ( v11 >= 0 )
        {
          WindowsDeleteString(0LL);
          string[0] = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                                 string,
                                 v13);
          v15 = ResourceStringById;
          if ( ResourceStringById >= 0 )
          {
            std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v24);
            v16 = string[0];
            StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
            v18 = (WCHAR *)WindowsGetStringRawBuffer(v16, 0LL);
            v19 = std::operator<<<unsigned short>(&v25, v30);
            v20 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v19, v18);
            v21 = std::operator<<<unsigned short>(v20, v29);
            v22 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>(
                               (__int64)v21,
                               StringRawBuffer);
            std::operator<<<unsigned short>(v22, v28);
            std::basic_stringbuf<unsigned short>::str((__int64)v26, v31);
            std::wstring::assign(a2, v31);
            std::wstring::_Tidy(v31, 1, 0LL);
            std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v27);
            v27[0] = &std::ios_base::`vftable';
            std::ios_base::_Ios_base_dtor((struct std::ios_base *)v27);
            WindowsDeleteString(v16);
            std::wstring::_Tidy(v28, 1, 0LL);
            std::wstring::_Tidy(v29, 1, 0LL);
            std::wstring::_Tidy(v30, 1, 0LL);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              122LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomappto"
                       "olcollectionentry.cpp",
              (const char *)(unsigned int)ResourceStringById);
            WindowsDeleteString(string[0]);
            std::wstring::_Tidy(v28, 1, 0LL);
            std::wstring::_Tidy(v29, 1, 0LL);
            std::wstring::_Tidy(v30, 1, 0LL);
            result = v15;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            119LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v11);
          std::wstring::_Tidy(v28, 1, 0LL);
          std::wstring::_Tidy(v29, 1, 0LL);
          std::wstring::_Tidy(v30, 1, 0LL);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          118LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v9);
        std::wstring::_Tidy(v28, 1, 0LL);
        std::wstring::_Tidy(v29, 1, 0LL);
        std::wstring::_Tidy(v30, 1, 0LL);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        117LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ActionSummary);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy(v29, 1, 0LL);
      std::wstring::_Tidy(v30, 1, 0LL);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ercustomapptoolcollectionentry.cpp",
                           v7);
  }
  return result;
}
