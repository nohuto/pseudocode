/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CC994
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800C7424 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CCDAC (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18000E4E4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800B2568 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800B2568.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800B2658 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800B2658.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B7F70 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B85B8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x1800BCA34 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800CB9C0 (_anonymous_namespace_--SetStringKey.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800CF9D4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D12BC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 a2)
{
  int DeviceInfoForId; // eax
  unsigned int v3; // ebx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  void **v9; // rax
  void **v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  void **v13; // rax
  const char *v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD v17[2]; // [rsp+20h] [rbp-148h] BYREF
  void *v18[4]; // [rsp+30h] [rbp-138h] BYREF
  void *v19[4]; // [rsp+50h] [rbp-118h] BYREF
  _WORD v20[8]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v21; // [rsp+80h] [rbp-E8h]
  __int64 v22; // [rsp+88h] [rbp-E0h]
  _WORD v23[8]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-C8h]
  __int64 v25; // [rsp+A8h] [rbp-C0h]
  _WORD v26[8]; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-A8h]
  __int64 v28; // [rsp+C8h] [rbp-A0h]
  void *v29[4]; // [rsp+D0h] [rbp-98h] BYREF
  void *v30[4]; // [rsp+F0h] [rbp-78h] BYREF
  void *Src[4]; // [rsp+110h] [rbp-58h] BYREF
  void *v32[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v17[1] = -2LL;
  v18[3] = (void *)7;
  v18[2] = 0LL;
  LOWORD(v18[0]) = 0;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v19[3] = (void *)7;
    v19[2] = 0LL;
    LOWORD(v19[0]) = 0;
    v22 = 7LL;
    v21 = 0LL;
    v20[0] = 0;
    v25 = 7LL;
    v24 = 0LL;
    v23[0] = 0;
    v28 = 7LL;
    v27 = 0LL;
    v26[0] = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, v19);
    v3 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1371LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v19);
      std::wstring::_Tidy(v18, 1, 0LL);
      return v3;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
      &qword_180366748,
      v17,
      v20);
    if ( v17[0] == qword_180366748 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1374LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v19);
      std::wstring::_Tidy(v18, 1, 0LL);
      return 2147549183LL;
    }
    try
    {
      v5 = v17[0] + 64LL;
      if ( (unsigned int)std::wstring::compare(v23, L"Serial") )
      {
        v11 = std::operator+<unsigned short>(v29, v5, L" ");
        v12 = std::operator+<unsigned short>(v30, (__int64)v11, (__int64)v23);
        v13 = (void **)std::operator+<unsigned short>((__int64)Src, v12, L":");
        std::wstring::assign(v18, v13);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v30, 1, 0LL);
        v10 = v29;
      }
      else
      {
        v6 = std::operator+<unsigned short>(Src, v5, L" ");
        v7 = std::operator+<unsigned short>(v30, (__int64)v6, (__int64)v23);
        v8 = std::operator+<unsigned short>((__int64)v29, v7, L":");
        v9 = (void **)std::operator+<unsigned short>(v32, v8, (__int64)v26);
        std::wstring::assign(v18, v9);
        std::wstring::_Tidy(v32, 1, 0LL);
        std::wstring::_Tidy(v29, 1, 0LL);
        std::wstring::_Tidy(v30, 1, 0LL);
        v10 = Src;
      }
      std::wstring::_Tidy(v10, 1, 0LL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v19);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x56D,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v14);
    }
  }
  v15 = anonymous_namespace_::SetStringKey(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceConfig", v18);
  v16 = v15;
  if ( v15 >= 0 )
  {
    std::wstring::_Tidy(v18, 1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1386LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v15);
    std::wstring::_Tidy(v18, 1, 0LL);
    return v16;
  }
}
