/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800482D0
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x18004B2C4 (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800438D8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800473C0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x180048410 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18004B174 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180119D8C (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize(
        HSTRING *this,
        unsigned __int16 **a2)
{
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
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  CallerIdentity *v18; // [rsp+78h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF
  LPVOID v20; // [rsp+88h] [rbp+38h]

  v18 = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v18, a2);
  pv = 0LL;
  if ( CallingProcessAppId >= 0 )
  {
    pv = 0LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v18, (unsigned __int16 *)&pv, v4);
    v6 = PackageFullNameFromAppId;
    v7 = pv;
    if ( PackageFullNameFromAppId < 0 )
    {
      v10 = 85LL;
    }
    else
    {
      v20 = pv;
      PackageFullNameFromAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 9);
      v6 = PackageFullNameFromAppId;
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( v7 )
          CoTaskMemFree(v7);
        goto LABEL_6;
      }
      v10 = 86LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId);
    if ( v7 )
      CoTaskMemFree(v7);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
  v11 = CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_de25675a_72de_44b4_9373_05170450c140, &pv);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 93LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
    goto LABEL_9;
  }
  v13 = (__int64 *)pv;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v18,
    0LL);
  v14 = *v13;
  CurrentProcessId = GetCurrentProcessId();
  v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, CallerIdentity **, _QWORD, _QWORD, _QWORD))(v14 + 48))(
          v13,
          CurrentProcessId,
          &v18,
          0LL,
          0LL,
          0LL);
  v6 = v11;
  if ( v11 < 0 )
  {
    v12 = 94LL;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
LABEL_6:
  pv = v18;
  JumpList = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 8);
  v6 = JumpList;
  if ( JumpList < 0 )
  {
    v16 = 96LL;
  }
  else
  {
    JumpList = Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList((Windows::Internal::UI::StartScreen::JumpListBrokered *)this);
    v6 = JumpList;
    if ( JumpList >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v16 = 97LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)JumpList);
LABEL_9:
  if ( v18 )
    CoTaskMemFree(v18);
  return v6;
}
