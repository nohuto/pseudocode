/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180064AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048FA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180048FA0.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x180064F9C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180065818 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x180066434 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrast::GetValue(
        SystemSettings::DataModel::CHighContrast *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int Interface; // ebx
  __int64 v7; // rdx
  unsigned int v9; // edi
  const WCHAR *StringRawBuffer; // rbx
  SystemSettings::DataModel::CHighContrastHelper *v11; // rcx
  int SelectedHCTheme; // eax
  struct SystemSettings::DataModel::CHighContrastTheme *v13; // rbx
  int String; // eax
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  void (__fastcall *v17)(struct SystemSettings::DataModel::CHighContrastTheme *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING dwindex; // [rsp+80h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v20; // [rsp+88h] [rbp+48h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  if ( !byte_180392D3A && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, (LPDWORD)&dwindex);
  Interface = (int)dword_180392DB0;
  if ( (int)dword_180392DB0 < 0 )
  {
    v7 = 792LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)Interface);
    return (unsigned int)Interface;
  }
  if ( dword_180392DD8 == 2 )
  {
    v9 = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 1) == 2 )
      {
        Interface = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(this, 1);
        if ( Interface < 0 )
        {
          v7 = 824LL;
          goto LABEL_6;
        }
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                      *((_QWORD *)this + 30),
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a3);
        if ( Interface < 0 )
        {
          v7 = 825LL;
          goto LABEL_6;
        }
        return 0;
      }
      return v9;
    }
    v20 = 0LL;
    SelectedHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v11, &v20);
    v9 = SelectedHCTheme;
    v13 = v20;
    if ( SelectedHCTheme >= 0 )
    {
      dwindex = 0LL;
      WindowsDeleteString(0LL);
      dwindex = 0LL;
      String = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *))(*(_QWORD *)v13 + 48LL))(
                 v13,
                 &dwindex);
      v9 = String;
      if ( String >= 0 )
      {
        v16 = WindowsGetStringRawBuffer(dwindex, 0LL);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a3);
        v9 = String;
        if ( String >= 0 )
        {
          v9 = 0;
          WindowsDeleteString(dwindex);
          dwindex = 0LL;
          v17 = *(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v13 + 16LL);
          goto LABEL_22;
        }
        v15 = 816LL;
      }
      else
      {
        v15 = 815LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)String);
      WindowsDeleteString(dwindex);
      dwindex = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)SelectedHCTheme);
    }
    if ( !v13 )
      return v9;
    v17 = *(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v13 + 16LL);
LABEL_22:
    v17(v13);
    return v9;
  }
  if ( !dword_180392DD8 )
    SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
      (SystemSettings::DataModel::CHighContrastHelper *)&off_180392D10,
      0LL);
  return 0LL;
}
