/*
 * XREFs of ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801D845C
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D8290 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B1304 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801C00D0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801C05F4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C0630 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801D2DEC (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D3F28 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$SettingsAddTool@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z @ 0x1801D7F94 (--$SettingsAddTool@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this)
{
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v3; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v5; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  __int64 result; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v9; // rdi
  WCHAR *v10; // rax
  __int64 v11; // r14
  _QWORD *v12; // rax
  unsigned int v13; // r8d
  LPCWSTR v14[2]; // [rsp+20h] [rbp-D8h] BYREF
  void *v15[4]; // [rsp+30h] [rbp-C8h] BYREF
  void *v16[5]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v17[13]; // [rsp+78h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v14[1] = (LPCWSTR)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
  try
  {
    v3 = (unsigned __int16 *)StringRawBuffer;
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v5 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
           Instance,
           v3,
           (unsigned int *)this + 80);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v10 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      std::wstring::wstring(v15, v10);
      v11 = *((int *)this + 80);
      v12 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                        (__int64 *)v9 + 36,
                        v15);
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        (Windows::Data::Input::RadialControllerTool *)v16,
        (const struct Windows::Data::Input::RadialControllerTool *)(*v12 + 144 * v11));
      std::wstring::_Tidy(v15, 1, 0LL);
      if ( (_QWORD *)((char *)this + 256) != v17 )
        std::wstring::assign((_QWORD *)this + 32, v17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v14[0] = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      InputDial::InputDialTelemetry::SettingsAddTool<unsigned short const *,int &>(v14, (__int64)this + 320);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this + 32),
        (const WCHAR *)&stru_1802FE698,
        v13);
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v16);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ernewcustomapptoolentry.cpp",
                           v7);
  }
  return result;
}
