/*
 * XREFs of ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801236F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C86C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_Description(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  unsigned __int32 ValueW; // eax
  int ResourceStringById; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+60h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp+20h] BYREF

  if ( !IsOS(0x1Du) )
  {
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Cortana",
               L"IsAvailable",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    if ( ValueW != 2 )
    {
      if ( ValueW )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x50,
          (__int64)"onecoreuap\\internal\\shell\\inc\\CortanaCapabilities.h",
          (const char *)ValueW);
      }
      else if ( pvData == 1 )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundOverlayCortanaEnabledTitle",
                               a2,
                               v3);
        if ( ResourceStringById >= 0 )
          return (unsigned int)ResourceStringById;
        v6 = 77LL;
        goto LABEL_7;
      }
    }
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundOverlayTitle",
                         a2,
                         v3);
  if ( ResourceStringById < 0 )
  {
    v6 = 81LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  return (unsigned int)ResourceStringById;
}
