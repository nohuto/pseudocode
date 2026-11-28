/*
 * XREFs of ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C5510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SettingsToolRemoved@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z @ 0x1801C4FFC (--$SettingsToolRemoved@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D4C58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801D53FC (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::Invoke(
        HSTRING *this,
        HWND a2)
{
  int *v3; // rdi
  const unsigned __int16 *v4; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPCWSTR StringRawBuffer; // [rsp+30h] [rbp+8h] BYREF

  v3 = (int *)(this + 28);
  StringRawBuffer = WindowsGetStringRawBuffer(this[27], 0LL);
  InputDial::InputDialTelemetry::SettingsToolRemoved<unsigned short const *,int &>(&StringRawBuffer, (__int64)v3);
  v4 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[27], 0LL);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v6 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(Instance, v4, *v3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
