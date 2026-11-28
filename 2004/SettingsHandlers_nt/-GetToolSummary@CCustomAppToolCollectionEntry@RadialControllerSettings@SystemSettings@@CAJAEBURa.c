/*
 * XREFs of ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B89BC
 * Callers:
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801B84E8 (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180034F18 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180035088 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180035174 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18003CBA4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180199654 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801B874C (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180239BD8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int ActionSummary; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  unsigned int v15; // ebx
  HSTRING v16; // rbx
  WCHAR *StringRawBuffer; // r14
  WCHAR *v18; // rsi
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  _QWORD *v23; // rsi
  HSTRING string[2]; // [rsp+20h] [rbp-1C8h] BYREF
  _BYTE v25[16]; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v26[17]; // [rsp+40h] [rbp-1A8h] BYREF
  _QWORD v27[13]; // [rsp+C8h] [rbp-120h] BYREF
  void *v28[2]; // [rsp+130h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+140h] [rbp-A8h]
  unsigned __int64 v30; // [rsp+148h] [rbp-A0h]
  void *v31[2]; // [rsp+150h] [rbp-98h] BYREF
  __int64 v32; // [rsp+160h] [rbp-88h]
  unsigned __int64 v33; // [rsp+168h] [rbp-80h]
  void *v34[3]; // [rsp+170h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+188h] [rbp-60h]
  void *v36[4]; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  v35 = 7LL;
  v34[2] = 0LL;
  LOWORD(v34[0]) = 0;
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(v31[0]) = 0;
  v30 = 7LL;
  v29 = 0LL;
  LOWORD(v28[0]) = 0;
  v4 = a1 + 24;
  try
  {
    ActionSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(v4, v34);
    v6 = ActionSummary;
    if ( ActionSummary >= 0 )
    {
      v9 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1, v31);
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
            std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v25);
            v16 = string[0];
            StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
            v18 = (WCHAR *)WindowsGetStringRawBuffer(v16, 0LL);
            v19 = std::operator<<<unsigned short>(v26, v34);
            v20 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v19, v18);
            v21 = std::operator<<<unsigned short>(v20, v31);
            v22 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>(
                               (__int64)v21,
                               StringRawBuffer);
            std::operator<<<unsigned short>(v22, v28);
            v23 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                    (__int64)v25,
                    v36);
            if ( (_QWORD *)a2 != v23 )
            {
              if ( *(_QWORD *)(a2 + 24) >= 8uLL )
                operator delete(*(void **)a2);
              *(_QWORD *)(a2 + 24) = 7LL;
              *(_QWORD *)(a2 + 16) = 0LL;
              *(_WORD *)a2 = 0;
              std::wstring::_Assign_rv((_QWORD *)a2, v23);
            }
            if ( v36[3] >= (void *)8 )
              operator delete(v36[0]);
            std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v27);
            v27[0] = &std::ios_base::`vftable';
            std::ios_base::_Ios_base_dtor((struct std::ios_base *)v27);
            WindowsDeleteString(v16);
            if ( v30 >= 8 )
              operator delete(v28[0]);
            v30 = 7LL;
            v29 = 0LL;
            LOWORD(v28[0]) = 0;
            if ( v33 >= 8 )
              operator delete(v31[0]);
            v33 = 7LL;
            v32 = 0LL;
            LOWORD(v31[0]) = 0;
            if ( v35 >= 8 )
              operator delete(v34[0]);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7A,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomappto"
                       "olcollectionentry.cpp",
              (const char *)(unsigned int)ResourceStringById);
            WindowsDeleteString(string[0]);
            if ( v30 >= 8 )
              operator delete(v28[0]);
            v30 = 7LL;
            v29 = 0LL;
            LOWORD(v28[0]) = 0;
            if ( v33 >= 8 )
              operator delete(v31[0]);
            v33 = 7LL;
            v32 = 0LL;
            LOWORD(v31[0]) = 0;
            if ( v35 >= 8 )
              operator delete(v34[0]);
            result = v15;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x77,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v11);
          if ( v30 >= 8 )
            operator delete(v28[0]);
          v30 = 7LL;
          v29 = 0LL;
          LOWORD(v28[0]) = 0;
          if ( v33 >= 8 )
            operator delete(v31[0]);
          v33 = 7LL;
          v32 = 0LL;
          LOWORD(v31[0]) = 0;
          if ( v35 >= 8 )
            operator delete(v34[0]);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v9);
        v30 = 7LL;
        v29 = 0LL;
        LOWORD(v28[0]) = 0;
        if ( v33 >= 8 )
          operator delete(v31[0]);
        v33 = 7LL;
        v32 = 0LL;
        LOWORD(v31[0]) = 0;
        if ( v35 >= 8 )
          operator delete(v34[0]);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ActionSummary);
      v30 = 7LL;
      v29 = 0LL;
      LOWORD(v28[0]) = 0;
      v33 = 7LL;
      v32 = 0LL;
      LOWORD(v31[0]) = 0;
      if ( v35 >= 8 )
        operator delete(v34[0]);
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
