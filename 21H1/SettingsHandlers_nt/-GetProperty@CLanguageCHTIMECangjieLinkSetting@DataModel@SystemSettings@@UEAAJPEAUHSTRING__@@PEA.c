/*
 * XREFs of ?GetProperty@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EDD40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F5214 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int String; // ebx
  __int64 v7; // rdx
  int v9; // eax
  struct IInspectable *v10; // rcx
  struct IInspectable *v11; // rcx
  const WCHAR *v12; // rax
  struct IInspectable *v13; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[1952]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Src[888]; // [rsp+7E0h] [rbp+6E0h] BYREF
  unsigned __int16 v16[532]; // [rsp+B58h] [rbp+A58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+FA8h] [rbp+EA8h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
  {
    memset_0(Src, 0, 0x794uLL);
    String = StringCchCopyW(
               (char *)v16,
               256LL,
               (char *)L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}");
    if ( String < 0 )
    {
      v7 = 248LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    v13 = 0LL;
    memcpy_0(v14, Src, 0x794uLL);
    v9 = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v14, &v13);
    String = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)v9);
      v10 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
      }
      return (unsigned int)String;
    }
    v11 = v13;
    if ( v13 )
    {
      ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->AddRef)(v13);
      v11 = v13;
    }
    *a3 = v11;
    if ( v11 )
    {
      v13 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"CHTIMECangjiePageSource", -1, 0) == 2 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"VMInstance/TimeRegionLanguagePageCHTChangjieIMEViewmodel.xaml",
                 a3);
      if ( String < 0 )
      {
        v7 = 256LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
