/*
 * XREFs of ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F0440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180094F80 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180096CA0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE710 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  const unsigned __int16 *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string2; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string1; // [rsp+68h] [rbp+20h] BYREF

  string1 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set(
         &string1,
         (const WCHAR *)L"RadialControllerAvailableAppsCollection_",
         0x28u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    string2 = 0LL;
    v11 = v6;
    v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((Microsoft::WRL::Wrappers::HString *)&string2, &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = WindowsConcatString(string1, string2, a2);
      v5 = v7;
      if ( v7 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          "na",
          0x324u,
          "get_Id: id=%ws",
          StringRawBuffer);
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 802LL;
    }
    else
    {
      v8 = 801LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    WindowsDeleteString(string2);
    string2 = 0LL;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    798LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  WindowsDeleteString(string1);
  return v5;
}
