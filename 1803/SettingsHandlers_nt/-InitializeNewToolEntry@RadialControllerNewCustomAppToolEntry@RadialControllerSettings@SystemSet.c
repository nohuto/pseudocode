/*
 * XREFs of ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180204DF4
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180204C60 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EC0E0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EC608 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801EC63C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801FEE94 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180200024 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$SettingsAddTool@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z @ 0x180204988 (--$SettingsAddTool@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this)
{
  unsigned __int16 *StringRawBuffer; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v8; // rdi
  WCHAR *v9; // rax
  __int64 v10; // r14
  _QWORD *v11; // rax
  LPCWSTR v12[2]; // [rsp+20h] [rbp-D8h] BYREF
  void *v13[4]; // [rsp+30h] [rbp-C8h] BYREF
  void *v14[5]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v15[13]; // [rsp+78h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v12[1] = (LPCWSTR)-2LL;
  try
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v4 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
           Instance,
           StringRawBuffer,
           (unsigned int *)this + 80);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v9 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      std::wstring::wstring(v13, v9);
      v10 = *((int *)this + 80);
      v11 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
              (__int64 *)v8 + 36,
              v13);
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        (Windows::Data::Input::RadialControllerTool *)v14,
        (const struct Windows::Data::Input::RadialControllerTool *)(*v11 + 144 * v10));
      std::wstring::_Tidy(v13, 1, 0LL);
      if ( (_QWORD *)((char *)this + 256) != v15 )
        std::wstring::assign((_QWORD *)this + 32, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v12[0] = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      InputDial::InputDialTelemetry::SettingsAddTool<unsigned short const *,int &>(v12, (__int64)this + 320);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_1803D5B90);
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v14);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           98LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ernewcustomapptoolentry.cpp",
                           v6);
  }
  return result;
}
