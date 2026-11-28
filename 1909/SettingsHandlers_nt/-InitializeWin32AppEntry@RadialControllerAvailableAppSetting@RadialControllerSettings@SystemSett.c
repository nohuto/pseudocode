/*
 * XREFs of ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801C36C8
 * Callers:
 *     ?SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C3C10 (-SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIThemeManager2@@@01@$$T@Z @ 0x18001E450 (--$-8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIThemeManager2@@@01@$$T@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E820 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F388 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F734 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x1801C3AD8 (-SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 *     ?SetWin32AppId@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801C3DF8 (-SetWin32AppId@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAA.c)
 *     ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x1801D3D74 (-AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@Q.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D4C58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::InitializeWin32AppEntry(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const char *v7; // r9
  __int64 v8; // r9
  _QWORD *v9; // rax
  bool v10; // bl
  const unsigned __int16 *v11; // rbx
  const unsigned __int16 *v12; // rdi
  const unsigned __int16 *v13; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v18; // [rsp+58h] [rbp+10h]

  v18 = a2;
  *((_WORD *)this + 124) = 257;
  v17 = *a2;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  v4 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetWin32AppId(this, &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetFriendlyNameFromPath(
           this,
           *((const unsigned __int16 *const *)this + 27));
    v5 = v4;
    if ( v4 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v17,
        *((char **)this + 27),
        0xFFFFFFFFFFFFFFFFuLL,
        v7);
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 30,
             &v17);
      v10 = Microsoft::WRL::operator==<IThemeManager2>(v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
      if ( v10 )
      {
        v5 = -2147024882;
        v8 = 2147942414LL;
        v6 = 825LL;
        goto LABEL_8;
      }
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 30);
      v12 = (const unsigned __int16 *)*((_QWORD *)this + 29);
      v13 = (const unsigned __int16 *)*((_QWORD *)this + 27);
      Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v4 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
             Instance,
             v13,
             v12,
             v11);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v6 = 827LL;
    }
    else
    {
      v6 = 824LL;
    }
  }
  else
  {
    v6 = 823LL;
  }
  v8 = (unsigned int)v4;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)v8);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v5;
}
