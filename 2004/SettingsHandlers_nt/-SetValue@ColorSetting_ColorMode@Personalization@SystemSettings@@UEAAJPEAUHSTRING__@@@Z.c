/*
 * XREFs of ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801118C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001CD8 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801016A0 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801397B0 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x180139AB8 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x18013A3F8 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::SetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rsi
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  HSTRING v7; // rbx
  const WCHAR *v8; // rax
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  HSTRING *v12; // r8
  const WCHAR *v13; // rax
  _QWORD v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v17; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  v15[1] = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v3);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v7 = string;
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 1) == 2 )
    {
      SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(1u);
      SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(1u);
      SystemSettings::Personalization::ColorSingleton::s_showColorModes = 0;
      v17 = 3;
      v15[0] = &v17;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        &SystemSettings::Personalization::g_ColorSingleton,
        v15);
      v9 = PersonalizeSettingsLogging::Provider();
      if ( *(_DWORD *)v9 <= 5u
        || (*((_QWORD *)v9 + 2) & 0x400000000000LL) == 0
        || (*((_QWORD *)v9 + 3) & 0x400000000000LL) != *((_QWORD *)v9 + 3) )
      {
        goto LABEL_21;
      }
      v17 = 0;
    }
    else
    {
      WindowsDeleteString(v7);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                             &string,
                             v12);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v6 = 231LL;
        goto LABEL_10;
      }
      v7 = string;
      v13 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v13, -1, StringRawBuffer, -1, 1) == 2 )
      {
        SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(0);
        SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(0);
        SystemSettings::Personalization::ColorSingleton::s_showColorModes = 0;
        v17 = 3;
        v15[0] = &v17;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
          &SystemSettings::Personalization::g_ColorSingleton,
          v15);
        v9 = PersonalizeSettingsLogging::Provider();
        if ( *(_DWORD *)v9 <= 5u
          || (*((_QWORD *)v9 + 2) & 0x400000000000LL) == 0
          || (*((_QWORD *)v9 + 3) & 0x400000000000LL) != *((_QWORD *)v9 + 3) )
        {
          goto LABEL_21;
        }
        v17 = 1;
      }
      else
      {
        SystemSettings::Personalization::ColorSingleton::s_showColorModes = 1;
        v17 = 3;
        v15[0] = &v17;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
          &SystemSettings::Personalization::g_ColorSingleton,
          v15);
        v9 = PersonalizeSettingsLogging::Provider();
        if ( *(_DWORD *)v9 <= 5u
          || (*((_QWORD *)v9 + 2) & 0x400000000000LL) == 0
          || (*((_QWORD *)v9 + 3) & 0x400000000000LL) != *((_QWORD *)v9 + 3) )
        {
          goto LABEL_21;
        }
        v17 = 2;
      }
    }
    string = (HSTRING)50331648;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v9,
      byte_18032A247,
      v10,
      v11,
      (__int64)&v17,
      (__int64)&string);
LABEL_21:
    v5 = 0;
    goto LABEL_22;
  }
  v6 = 221LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById);
  v7 = string;
LABEL_22:
  WindowsDeleteString(v7);
  return v5;
}
