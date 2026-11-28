/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002932C
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180028BD0 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800291E4 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180021360 (_anonymous_namespace_--SetStringKey.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002822C (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18002980C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180033220 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18003AE08 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x18003D090 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_18003D090.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003F4F8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003F694 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int DeviceInfoForId; // eax
  unsigned int v5; // ebx
  __int64 v7; // r11
  __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD v17[2]; // [rsp+20h] [rbp-148h] BYREF
  void *v18[2]; // [rsp+30h] [rbp-138h] BYREF
  __int64 v19; // [rsp+40h] [rbp-128h]
  unsigned __int64 v20; // [rsp+48h] [rbp-120h]
  void *v21[2]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v22; // [rsp+60h] [rbp-108h]
  unsigned __int64 v23; // [rsp+68h] [rbp-100h]
  void *v24[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v25; // [rsp+80h] [rbp-E8h]
  unsigned __int64 v26; // [rsp+88h] [rbp-E0h]
  void *v27[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 v29; // [rsp+A8h] [rbp-C0h]
  void *v30[4]; // [rsp+B0h] [rbp-B8h] BYREF
  void *v31[4]; // [rsp+D0h] [rbp-98h] BYREF
  _WORD v32[8]; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+100h] [rbp-68h]
  __int64 v34; // [rsp+108h] [rbp-60h]
  _WORD v35[8]; // [rsp+110h] [rbp-58h] BYREF
  __int64 v36; // [rsp+120h] [rbp-48h]
  __int64 v37; // [rsp+128h] [rbp-40h]
  _WORD v38[8]; // [rsp+130h] [rbp-38h] BYREF
  __int64 v39; // [rsp+140h] [rbp-28h]
  __int64 v40; // [rsp+148h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v17[1] = -2LL;
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v31[3] = (void *)7;
    v31[2] = 0LL;
    LOWORD(v31[0]) = 0;
    v34 = 7LL;
    v33 = 0LL;
    v32[0] = 0;
    v37 = 7LL;
    v36 = 0LL;
    v35[0] = 0;
    v40 = 7LL;
    v39 = 0LL;
    v38[0] = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, v31);
    v5 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x567,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v31);
      return v5;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
      &qword_18039A408,
      v17,
      v32);
    if ( v17[0] == qword_18039A408 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v31);
      if ( v20 >= 8 )
        operator delete(v18[0]);
      return 2147549183LL;
    }
    try
    {
      if ( (unsigned __int8)std::operator==<unsigned short>(v35, L"Serial") )
      {
        v8 = std::operator+<unsigned short>(v30, v7, L" ");
        v9 = (_QWORD *)std::wstring::append(v8, v35, 0LL, -1LL);
        v26 = 7LL;
        v25 = 0LL;
        LOWORD(v24[0]) = 0;
        std::wstring::_Assign_rv(v24, v9);
        v10 = (_QWORD *)std::wstring::append(v24, L":");
        v23 = 7LL;
        v22 = 0LL;
        LOWORD(v21[0]) = 0;
        std::wstring::_Assign_rv(v21, v10);
        v11 = (_QWORD *)std::wstring::append(v21, v38, 0LL, -1LL);
        v29 = 7LL;
        v28 = 0LL;
        LOWORD(v27[0]) = 0;
        std::wstring::_Assign_rv(v27, v11);
        if ( v20 >= 8 )
          operator delete(v18[0]);
        v20 = 7LL;
        v19 = 0LL;
        LOWORD(v18[0]) = 0;
        std::wstring::_Assign_rv(v18, v27);
        if ( v29 >= 8 )
          operator delete(v27[0]);
        v29 = 7LL;
        v28 = 0LL;
        LOWORD(v27[0]) = 0;
        if ( v23 >= 8 )
          operator delete(v21[0]);
        v23 = 7LL;
        v22 = 0LL;
        LOWORD(v21[0]) = 0;
        if ( v26 >= 8 )
          operator delete(v24[0]);
        v26 = 7LL;
        v25 = 0LL;
        LOWORD(v24[0]) = 0;
      }
      else
      {
        v12 = std::operator+<unsigned short>(v30, v7, L" ");
        v13 = (_QWORD *)std::wstring::append(v12, v35, 0LL, -1LL);
        v23 = 7LL;
        v22 = 0LL;
        LOWORD(v21[0]) = 0;
        std::wstring::_Assign_rv(v21, v13);
        v14 = (_QWORD *)std::wstring::append(v21, L":");
        v26 = 7LL;
        v25 = 0LL;
        LOWORD(v24[0]) = 0;
        std::wstring::_Assign_rv(v24, v14);
        if ( v20 >= 8 )
          operator delete(v18[0]);
        v20 = 7LL;
        v19 = 0LL;
        LOWORD(v18[0]) = 0;
        std::wstring::_Assign_rv(v18, v24);
        if ( v26 >= 8 )
          operator delete(v24[0]);
        v26 = 7LL;
        v25 = 0LL;
        LOWORD(v24[0]) = 0;
        if ( v23 >= 8 )
          operator delete(v21[0]);
        v23 = 7LL;
        v22 = 0LL;
        LOWORD(v21[0]) = 0;
      }
      if ( v30[3] >= (void *)8 )
        operator delete(v30[0]);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v31);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x579,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             a4);
    }
  }
  v15 = anonymous_namespace_::SetStringKey(
          L"Software\\Microsoft\\Narrator\\NoRoam",
          (const WCHAR *)L"BrailleDeviceConfig",
          v18,
          (__int64)a4,
          v17[0]);
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( v20 >= 8 )
      operator delete(v18[0]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x576,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v15);
    if ( v20 >= 8 )
      operator delete(v18[0]);
    return v16;
  }
}
