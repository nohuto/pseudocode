/*
 * XREFs of ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019C110
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180090170 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0F60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CAC24 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18019BC38 (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV-$unique_any_t@V-$uniqu.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetProperty(
        SystemSettings::Personalization::ThemePreviewItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int String; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  void *v14; // rbx
  unsigned __int16 **v15; // r8
  int ResourceStringById; // eax
  void *v17; // rdi
  unsigned int v18; // esi
  __int64 v19; // rdx
  unsigned __int16 **v20; // r8
  int v21; // eax
  __int64 v22; // rcx
  int v23; // edx
  int v24; // eax
  unsigned __int16 *v25[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID v27; // [rsp+80h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E57B8, (const unsigned __int16 *)a3) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3);
    if ( String < 0 )
    {
      v8 = 209LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803CA250, v6) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 31), a3);
    if ( String < 0 )
    {
      v8 = 213LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803CA200, v10) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 34), a3);
    if ( String < 0 )
    {
      v8 = 217LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803CA228, v11) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 75), a3);
    if ( String < 0 )
    {
      v8 = 221LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803CA1A0, v12) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 296), a3);
    if ( String < 0 )
    {
      v8 = 225LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803CA1C8, v13) )
    return 0LL;
  v14 = 0LL;
  memset(v25, 0, 24);
  pv = 0LL;
  v27 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         *((SystemSettings::DataModel **)this + 31),
                         (STRSAFE_LPWSTR *)&pv,
                         v15);
  v17 = pv;
  v18 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v19 = 232LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_31;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v27,
    0LL);
  v21 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Preview_AutomationText",
          (STRSAFE_LPWSTR *)&v27,
          v20);
  v18 = v21;
  if ( v21 >= 0 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v23 = *((_DWORD *)this + 75);
      pv = 0LL;
      SystemSettings::Personalization::ThemePreviewItem::GetColorName(v22, v23, (unsigned __int16 **)&pv);
      v14 = v27;
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v25,
              v27,
              v17,
              pv);
      v18 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          238LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v24);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_31;
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      v14 = v27;
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                             (__int64)v25,
                             v27,
                             v17,
                             *((_QWORD *)this + 34));
      v18 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 242LL;
        goto LABEL_30;
      }
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v25[0], a3);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 245LL;
      goto LABEL_30;
    }
    if ( v17 )
      CoTaskMemFree(v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    if ( v14 )
      CoTaskMemFree(v14);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    233LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)v21);
  v14 = v27;
LABEL_31:
  if ( v17 )
    CoTaskMemFree(v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  if ( v14 )
    CoTaskMemFree(v14);
  return v18;
}
