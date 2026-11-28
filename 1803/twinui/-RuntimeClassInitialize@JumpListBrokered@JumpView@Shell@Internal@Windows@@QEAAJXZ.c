/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x18000B294
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x180008BC8 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x18000A070 (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000B76C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180010F08 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180034F90 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize(HSTRING *this)
{
  unsigned __int16 **v2; // rdx
  int CallingProcessAppId; // eax
  unsigned __int16 **v4; // r8
  int PackageFullNameFromAppId; // eax
  unsigned int v6; // edi
  void *v7; // rbx
  int JumpList; // eax
  __int64 v10; // rdx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rdi
  __int64 v14; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v16; // rdx
  int ppv; // [rsp+20h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  CallerIdentity *v19; // [rsp+78h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF
  LPVOID v21; // [rsp+88h] [rbp+38h]

  v19 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v19,
    0LL);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v19, v2);
  pv = 0LL;
  if ( CallingProcessAppId >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v19, (const unsigned __int16 *)&pv, v4);
    v6 = PackageFullNameFromAppId;
    v7 = pv;
    if ( PackageFullNameFromAppId < 0 )
    {
      v10 = 89LL;
    }
    else
    {
      v21 = pv;
      PackageFullNameFromAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 9);
      v6 = PackageFullNameFromAppId;
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( v7 )
          CoTaskMemFree(v7);
        goto LABEL_6;
      }
      v10 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId,
      ppv);
    if ( v7 )
      CoTaskMemFree(v7);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
  v11 = CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_de25675a_72de_44b4_9373_05170450c140, &pv);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 97LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11,
      ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
    goto LABEL_9;
  }
  v13 = (__int64 *)pv;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v19,
    0LL);
  v14 = *v13;
  CurrentProcessId = GetCurrentProcessId();
  ppv = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, CallerIdentity **, _QWORD))(v14 + 48))(
          v13,
          CurrentProcessId,
          &v19,
          0LL);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 98LL;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
LABEL_6:
  pv = v19;
  JumpList = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 8);
  v6 = JumpList;
  if ( JumpList < 0 )
  {
    v16 = 100LL;
  }
  else
  {
    JumpList = Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList((Windows::Internal::Shell::JumpView::JumpListBrokered *)this);
    v6 = JumpList;
    if ( JumpList >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v16 = 101LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)JumpList,
    ppv);
LABEL_9:
  if ( v19 )
    CoTaskMemFree(v19);
  return v6;
}
