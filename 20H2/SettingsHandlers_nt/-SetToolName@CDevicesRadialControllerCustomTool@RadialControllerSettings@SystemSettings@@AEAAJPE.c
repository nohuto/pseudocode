/*
 * XREFs of ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019E174
 * Callers:
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18019F110 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SettingsToolCustomizeName@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x1801A1F6C (--$SettingsToolCustomizeName@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801A525C (-SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v9; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 length; // [rsp+48h] [rbp+10h] BYREF
  HSTRING string; // [rsp+50h] [rbp+18h]

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  try
  {
    v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)a2 + 152LL))(a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      length = 0;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, &length);
      InputDial::InputDialTelemetry::SettingsToolCustomizeName<unsigned int &>(&length);
      v9 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
      Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v11 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetCustomToolName(
              Instance,
              v9,
              *((_DWORD *)this + 68),
              StringRawBuffer);
      v12 = v11;
      if ( v11 >= 0 )
      {
        WindowsDeleteString(string);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(string);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v4);
      WindowsDeleteString(string);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x78,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           v6);
  }
  return result;
}
