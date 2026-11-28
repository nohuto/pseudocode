/*
 * XREFs of ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800F1384
 * Callers:
 *     ?get_Description@CSModeSwitchHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047B50 (-get_Description@CSModeSwitchHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047CC0 (-get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047E30 (-get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetKeyboardName@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAJHPEAG@Z @ 0x18004CBE8 (-GetKeyboardName@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAJHPEAG@Z.c)
 *     ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004D0B0 (-GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005C9B0 (-GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2C20 (-GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING.c)
 *     ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F5020 (-get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F5230 (-get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x180107B70 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x18018A620 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 *     ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801A83B4 (-FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUI.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D8ECC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F4788 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::DataModel::FormatResourceMessageArgAlloc(
        SystemSettings::DataModel *this,
        STRSAFE_LPWSTR *a2,
        unsigned __int16 **a3,
        ...)
{
  HSTRING *v4; // r8
  int ResourceStringById; // ebx
  unsigned __int64 v6; // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  signed int LastError; // eax
  const unsigned __int16 *v11; // r8
  LPWSTR lpBuffer; // [rsp+20h] [rbp-58h]
  va_list Arguments; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-30h] BYREF
  WCHAR Buffer[4]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-18h]
  __int64 v18; // [rsp+68h] [rbp-10h]
  unsigned __int16 **v20; // [rsp+B0h] [rbp+38h] BYREF

  v20 = a3;
  string[1] = (HSTRING)-2LL;
  *(_QWORD *)Buffer = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  va_copy(Arguments, (va_list)&v20);
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this, string, v4);
  if ( ResourceStringById < 0 )
    goto LABEL_11;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(Buffer);
  v6 = -1LL;
  v17 = -1LL;
  v18 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
  if ( FormatMessageW(0x500u, StringRawBuffer, 0, 0, Buffer, 0, &Arguments) )
  {
    Arguments = 0LL;
LABEL_7:
    v11 = (const unsigned __int16 *)&pszDefault;
    if ( *(_QWORD *)Buffer )
      v11 = *(const unsigned __int16 **)Buffer;
    do
      ++v6;
    while ( v11[v6] );
    ResourceStringById = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v11, v6, (__int64)lpBuffer, a2);
    goto LABEL_11;
  }
  LastError = GetLastError();
  ResourceStringById = LastError;
  if ( LastError > 0 )
    ResourceStringById = (unsigned __int16)LastError | 0x80070000;
  Arguments = 0LL;
  if ( ResourceStringById >= 0 )
    goto LABEL_7;
LABEL_11:
  WindowsDeleteString(string[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(Buffer);
  return (unsigned int)ResourceStringById;
}
