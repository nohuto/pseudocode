/*
 * XREFs of ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F0730
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F6EB4 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  struct IInspectable *v8; // rcx
  const WCHAR *v9; // rax
  const wchar_t *v10; // rcx
  const WCHAR *v11; // rax
  struct IInspectable *v13; // [rsp+30h] [rbp-F78h] BYREF
  _BYTE v14[1952]; // [rsp+40h] [rbp-F68h] BYREF
  _BYTE Src[888]; // [rsp+7E0h] [rbp-7C8h] BYREF
  unsigned __int16 v16[532]; // [rsp+B58h] [rbp-450h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  v5 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 0) != 2 )
  {
    v9 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v9, -1, L"CHSIMEWubiPageSource", -1, 0) == 2 )
    {
      v10 = L"VMInstance/TimeRegionLanguagePageNewCHSWubiIMEViewmodel.xaml";
    }
    else
    {
      v11 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v11, -1, L"CHSIMEWubiUDPPageSource", -1, 0) != 2 )
        return (unsigned int)v5;
      v10 = L"VMInstance/TimeRegionLanguagePageCHSWubiIMEEUDPViewmodel.xaml";
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a3);
  }
  memset_0(Src, 0, 0x794uLL);
  v5 = StringCchCopyW(
         (char *)v16,
         256LL,
         (char *)L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}");
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    memcpy_0(v14, Src, 0x794uLL);
    v7 = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v14, &v13);
    v8 = v13;
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( v13 )
      {
        ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->AddRef)(v13);
        v8 = v13;
      }
      *a3 = v8;
    }
    if ( v8 )
    {
      v13 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
    }
  }
  return (unsigned int)v5;
}
