/*
 * XREFs of ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012F070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008B134 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18012F50C (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV-$unique_any_t@V-$uniqu.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetProperty(
        const WCHAR **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int String; // ebx
  __int64 v8; // rdx
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  unsigned int v13; // edi
  const WCHAR *v14; // rax
  char v15; // di
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  unsigned __int16 **v18; // r8
  unsigned __int16 *v19; // rbx
  unsigned __int16 *v20; // r14
  int ResourceStringById; // eax
  unsigned __int16 **v22; // r8
  unsigned int v23; // esi
  void *v24; // rdi
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  unsigned __int16 *v30[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  LPVOID pv; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v33; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"GlyphIcon", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a3);
    if ( String < 0 )
    {
      v8 = 202LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"PreviewItemName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[31], a3);
    if ( String < 0 )
    {
      v8 = 206LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"PreviewItemValue", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[34], a3);
    if ( String < 0 )
    {
      v8 = 210LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v12 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v12, -1, L"PreviewItemColor", -1, 0) == 2 )
  {
    v13 = *((_DWORD *)this + 75);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v13,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v8 = 214LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"IsColorValueShown", -1, 0) == 2 )
  {
    v15 = *((_BYTE *)this + 296);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v16) = v15,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v16,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v8 = 218LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"ThemePreviewAutomationName", -1, 0) != 2 )
    return 0LL;
  v19 = 0LL;
  v33 = 0LL;
  v20 = 0LL;
  memset(v30, 0, sizeof(v30));
  pv = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)this[31],
                         (unsigned __int16 **)&pv,
                         v18);
  v23 = ResourceStringById;
  v24 = pv;
  if ( ResourceStringById < 0 )
  {
    v25 = 225LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_37;
  }
  v26 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Preview_AutomationText",
          &v33,
          v22);
  v23 = v26;
  if ( v26 >= 0 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      pv = 0LL;
      SystemSettings::Personalization::ThemePreviewItem::GetColorName(v27, *((unsigned int *)this + 75), &pv);
      v19 = v33;
      v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v30,
              v33,
              v24,
              pv);
      v23 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v28);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_46;
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      v19 = v33;
      v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v30,
              v33,
              v24,
              this[34]);
      v23 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v29);
LABEL_46:
        v20 = v30[0];
        goto LABEL_37;
      }
    }
    v20 = v30[0];
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v30[0], a3);
    v23 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v25 = 238LL;
      goto LABEL_36;
    }
    if ( v24 )
      CoTaskMemFree(v24);
    if ( v20 )
      CoTaskMemFree(v20);
    if ( v19 )
      CoTaskMemFree(v19);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)v26);
  v19 = v33;
LABEL_37:
  if ( v24 )
    CoTaskMemFree(v24);
  if ( v20 )
    CoTaskMemFree(v20);
  if ( v19 )
    CoTaskMemFree(v19);
  return v23;
}
