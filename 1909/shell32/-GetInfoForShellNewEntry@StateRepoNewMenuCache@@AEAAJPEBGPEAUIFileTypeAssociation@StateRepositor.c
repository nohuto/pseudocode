/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180496F94
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1804964DC (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180205C30 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x180495D30 (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18049631C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1@Z @ 0x180496D3C (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 */

__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        char *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4,
        void ***a5)
{
  const char *v8; // r9
  void **v9; // rbx
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned int v12; // edi
  HSTRING *v13; // r9
  char *StringRawBuffer; // rax
  const char *v15; // r9
  void *v16; // rcx
  HSTRING *v17; // r9
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  char *v21; // rax
  const char *v22; // r9
  void *v23; // rcx
  StateRepoNewMenuCache *v24; // rcx
  int AppPackageInfo; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  char *v28; // rax
  const char *v29; // r9
  void *v30; // rcx
  char *v31; // rax
  const char *v32; // r9
  void *v33; // rcx
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  LPVOID v36; // [rsp+28h] [rbp-58h] BYREF
  LPVOID v37; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v38; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v39; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v40; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v41; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v42; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  NewMenuEntry *v44; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a5 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&v44);
  v9 = (void **)v44;
  if ( !v44 )
  {
    v10 = 239LL;
LABEL_10:
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_51;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    v8);
  if ( v9 == &pv )
  {
    v11 = pv;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v9,
      pv);
    v11 = 0LL;
  }
  if ( v11 )
    CoTaskMemFree(v11);
  if ( !*v9 )
  {
    v10 = 242LL;
    goto LABEL_10;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (StateRepoHelpers *)a4,
              (const WCHAR *)&stru_18061DBE8,
              (struct IInspectable *)&string,
              v13) < 0 )
    goto LABEL_19;
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v36,
    StringRawBuffer,
    0xFFFFFFFFFFFFFFFFuLL,
    v15);
  if ( v9 + 1 == &v36 )
  {
    v16 = v36;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v9 + 1,
      v36);
    v16 = 0LL;
  }
  if ( v16 )
    CoTaskMemFree(v16);
  if ( v9[1] )
  {
LABEL_19:
    v42 = 0LL;
    WindowsDeleteString(0LL);
    v42 = 0LL;
    v18 = StateRepoHelpers::LookupStringInPropertySet(
            (StateRepoHelpers *)a4,
            L"@ShellNewFileName",
            (struct IInspectable *)&v42,
            v17);
    v12 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 253LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)v19);
LABEL_49:
      WindowsDeleteString(v42);
      v42 = 0LL;
      goto LABEL_50;
    }
    v21 = (char *)WindowsGetStringRawBuffer(v42, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v37,
      v21,
      0xFFFFFFFFFFFFFFFFuLL,
      v22);
    if ( v9 + 2 == &v37 )
    {
      v23 = v37;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v9 + 2,
        v37);
      v23 = 0LL;
    }
    if ( v23 )
      CoTaskMemFree(v23);
    if ( !v9[2] )
    {
      v12 = -2147024882;
      v20 = 255LL;
      v19 = 2147942414LL;
      goto LABEL_28;
    }
    v40 = 0LL;
    v41 = 0LL;
    WindowsDeleteString(0LL);
    v41 = 0LL;
    WindowsDeleteString(v40);
    v40 = 0LL;
    AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v24, a3, &v40, &v41);
    v12 = AppPackageInfo;
    if ( AppPackageInfo >= 0 )
    {
      v28 = (char *)WindowsGetStringRawBuffer(v40, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v38,
        v28,
        0xFFFFFFFFFFFFFFFFuLL,
        v29);
      if ( v9 + 4 == &v38 )
      {
        v30 = v38;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v9 + 4,
          v38);
        v30 = 0LL;
      }
      if ( v30 )
        CoTaskMemFree(v30);
      if ( v9[4] )
      {
        v31 = (char *)WindowsGetStringRawBuffer(v41, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v39,
          v31,
          0xFFFFFFFFFFFFFFFFuLL,
          v32);
        if ( v9 + 3 == &v39 )
        {
          v33 = v39;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            v9 + 3,
            v39);
          v33 = 0LL;
        }
        if ( v33 )
          CoTaskMemFree(v33);
        if ( v9[3] )
        {
          v12 = 0;
          *a5 = v9;
          v9 = 0LL;
          goto LABEL_48;
        }
        v27 = 264LL;
      }
      else
      {
        v27 = 262LL;
      }
      v12 = -2147024882;
      v26 = 2147942414LL;
    }
    else
    {
      v26 = (unsigned int)AppPackageInfo;
      v27 = 260LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v26);
LABEL_48:
    WindowsDeleteString(v41);
    v41 = 0LL;
    WindowsDeleteString(v40);
    v40 = 0LL;
    goto LABEL_49;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF9,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL);
LABEL_50:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_51:
  if ( v9 )
    NewMenuEntry::`scalar deleting destructor'((NewMenuEntry *)v9);
  return v12;
}
