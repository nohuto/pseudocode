/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180080EFC
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18008072C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180081290 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x1800815F8 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        const wchar_t *pwszPathSuffix,
        Windows::Internal::String *pwsKGLLocation)
{
  void *cchStringData; // rsi
  HSTRING__ *hstring; // rbx
  _QWORD *v9; // rax
  int ActivationFactory; // eax
  int PackageFullNameFromAppId; // edi
  HRESULT v12; // eax
  HRESULT v13; // r14d
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const wchar_t *StringRawBuffer; // rax
  HRESULT v18; // eax
  int v19; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocation> spPackageLocation; // [rsp+50h] [rbp-B8h]
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> spPackageLocationStatics; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> spPackage; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> spPackageStatics; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::String strPackageFullName; // [rsp+70h] [rbp-98h] BYREF
  Windows::Internal::String v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h]
  Windows::Internal::StringReference v31; // [rsp+88h] [rbp-80h] BYREF
  wchar_t pszPathOut[520]; // [rsp+A8h] [rbp-60h] BYREF
  void *retaddr; // [rsp+500h] [rbp+3F8h]

  v30 = -2LL;
  strPackageFullName._hstring = 0LL;
  spPackageStatics.ptr_ = 0LL;
  spPackage.ptr_ = 0LL;
  spPackageLocationStatics.ptr_ = 0LL;
  cchStringData = 0LL;
  spPackageLocation.ptr_ = 0LL;
  hstring = 0LL;
  v29._hstring = 0LL;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  Windows::Internal::StringReference::StringReference(
    &v31,
    (const wchar_t (*)[41])RuntimeClass_Windows_Internal_StateRepository_Package);
  ActivationFactory = RoGetActivationFactory(*v9, &GUID_4408fb32_c420_41c5_b6c1_edce489bb84d, &strPackageFullName);
  PackageFullNameFromAppId = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v21 = ActivationFactory;
    v22 = 1027;
  }
  else
  {
    spszPackageFullName._cchStringDataCapacity = -1LL;
    spPackageLocation.ptr_ = (Windows::Internal::StateRepository::IPackageLocation *)-1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                                 pwszAppId,
                                 (wchar_t **)&spszPackageFullName._cchStringData);
    cchStringData = (void *)spszPackageFullName._cchStringData;
    if ( PackageFullNameFromAppId < 0 )
      goto LABEL_17;
    if ( spszPackageFullName._cchStringData )
    {
      PackageFullNameFromAppId = Windows::Internal::String::_InitializeHelper(
                                   &v29,
                                   (const wchar_t *)spszPackageFullName._cchStringData);
      hstring = v29._hstring;
    }
    else
    {
      PackageFullNameFromAppId = -2147467261;
    }
    if ( PackageFullNameFromAppId < 0 )
    {
      v22 = 1032;
LABEL_38:
      v21 = PackageFullNameFromAppId;
      goto LABEL_39;
    }
    v12 = (*(__int64 (__fastcall **)(HSTRING__ *, _QWORD, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> *))(*(_QWORD *)strPackageFullName._hstring + 416LL))(
            strPackageFullName._hstring,
            0LL,
            hstring,
            &spPackageStatics);
    v13 = v12;
    PackageFullNameFromAppId = -2147023728;
    if ( v12 == -2147023728 )
      goto LABEL_17;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x40Cu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v12);
      PackageFullNameFromAppId = v13;
      goto LABEL_17;
    }
    if ( WindowsCreateStringReference(
           RuntimeClass_Windows_Internal_StateRepository_PackageLocation,
           0x30u,
           &v31._header,
           &v31._hstring) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v14 = RoGetActivationFactory(v31._hstring, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &spPackage);
    PackageFullNameFromAppId = v14;
    if ( v14 < 0 )
    {
      v21 = v14;
      v22 = 1038;
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackage *, Windows::Internal::StateRepository::IPackageStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> *))spPackage.ptr_->GetPackageFamily)(
              spPackage.ptr_,
              spPackageStatics.ptr_,
              &spPackageLocationStatics);
      PackageFullNameFromAppId = v15;
      if ( v15 < 0 )
      {
        v21 = v15;
        v22 = 1040;
      }
      else
      {
        v16 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageLocationStatics *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))spPackageLocationStatics.ptr_->FindByVolume)(
                spPackageLocationStatics.ptr_,
                &spszPackageFullName);
        PackageFullNameFromAppId = v16;
        if ( v16 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)spszPackageFullName._pszStringData, 0LL);
          if ( pwszPathSuffix )
          {
            v18 = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, pwszPathSuffix);
            PackageFullNameFromAppId = v18;
            if ( v18 < 0 )
            {
              v21 = v18;
              v22 = 1046;
            }
            else
            {
              v19 = Windows::Internal::String::_InitializeHelper(pwsKGLLocation, pszPathOut);
              PackageFullNameFromAppId = v19;
              if ( v19 >= 0 )
              {
LABEL_16:
                PackageFullNameFromAppId = 0;
                goto LABEL_17;
              }
              v21 = v19;
              v22 = 1048;
            }
            goto LABEL_39;
          }
          if ( StringRawBuffer )
            PackageFullNameFromAppId = Windows::Internal::String::_InitializeHelper(pwsKGLLocation, StringRawBuffer);
          else
            PackageFullNameFromAppId = -2147467261;
          if ( PackageFullNameFromAppId >= 0 )
            goto LABEL_16;
          v22 = 1052;
          goto LABEL_38;
        }
        v21 = v16;
        v22 = 1042;
      }
    }
  }
LABEL_39:
  wil::details::in1diag3::Return_Hr(retaddr, v22, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v21);
LABEL_17:
  if ( spszPackageFullName._pszStringData )
    WindowsDeleteString((HSTRING)spszPackageFullName._pszStringData);
  if ( hstring )
    WindowsDeleteString(hstring);
  if ( cchStringData )
  {
    CoTaskMemFree(cchStringData);
    spszPackageFullName._cchStringData = 0LL;
  }
  spszPackageFullName._cchStringDataCapacity = 0LL;
  spPackageLocation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackageLocationStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackage);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPackageStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&strPackageFullName);
  return (unsigned int)PackageFullNameFromAppId;
}
