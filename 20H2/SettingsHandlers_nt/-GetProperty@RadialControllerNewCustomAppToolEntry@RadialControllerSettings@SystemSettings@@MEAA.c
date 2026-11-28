/*
 * XREFs of ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B9CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801B9E28 (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BAE90 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801BD5E8 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  const unsigned __int16 *v11; // rax
  int Property; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
    "na",
    62,
    "RadialControllerAddCustomAppToolSetting::GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
  {
    if ( *((_DWORD *)this + 72) == -1 )
    {
      v8 = SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry((SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this - 32));
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x46,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
    v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
    Property = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 37,
                 v11,
                 *((_DWORD *)this + 72),
                 a3);
    if ( Property < 0 )
    {
      v13 = 73LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)Property);
      return (unsigned int)Property;
    }
  }
  else
  {
    Property = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(this, a2, a3);
    if ( Property < 0 )
    {
      v13 = 77LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
