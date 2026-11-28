/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180037DE0
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18003810C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180034F90 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180035864 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        CallerIdentity *a2,
        const WCHAR *a3,
        struct Windows::Internal::String *a4)
{
  HSTRING v7; // rbx
  HSTRING *v8; // rax
  int ActivationFactory; // eax
  int v10; // edi
  unsigned __int16 **v11; // r8
  int PackageFullNameFromAppId; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  HRESULT v18; // eax
  int v19; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  HSTRING v23; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING v28; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h]
  __int64 v31; // [rsp+78h] [rbp-90h]
  __int64 v32; // [rsp+80h] [rbp-88h]
  HSTRING string; // [rsp+88h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-78h] BYREF
  WCHAR pszPathOut[520]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v32 = -2LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v8 = Windows::Internal::StringReference::StringReference(&string, L"Windows.Internal.StateRepository.Package");
  ActivationFactory = RoGetActivationFactory(*v8, &GUID_bb7966ba_e363_4f5d_b1bf_901fabfb603b, &v27);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v21 = (unsigned int)ActivationFactory;
    v22 = 1004LL;
    goto LABEL_37;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  v30 = -1LL;
  v31 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)&v29, v11);
  v10 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v21 = (unsigned int)PackageFullNameFromAppId;
    v22 = 1006LL;
    goto LABEL_37;
  }
  if ( v29 )
  {
    v10 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v28, v29);
    v7 = v28;
  }
  else
  {
    v10 = -2147467261;
  }
  if ( v10 < 0 )
  {
    v22 = 1008LL;
LABEL_36:
    v21 = (unsigned int)v10;
    goto LABEL_37;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v27 + 496LL))(v27, 0LL, v7, &v26);
  v10 = v13;
  if ( v13 < 0 )
  {
    v21 = (unsigned int)v13;
    v22 = 1009LL;
    goto LABEL_37;
  }
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackageLocation", 0x30u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v14 = RoGetActivationFactory(string, &GUID_dd4cd077_46ac_4e8f_9afb_f0055ae35b32, &v25);
  v10 = v14;
  if ( v14 < 0 )
  {
    v21 = (unsigned int)v14;
    v22 = 1011LL;
    goto LABEL_37;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v25 + 96LL))(v25, v26, &v24);
  v10 = v15;
  if ( v15 < 0 )
  {
    v21 = (unsigned int)v15;
    v22 = 1013LL;
    goto LABEL_37;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 144LL))(v24, &v23);
  v10 = v16;
  if ( v16 < 0 )
  {
    v21 = (unsigned int)v16;
    v22 = 1015LL;
    goto LABEL_37;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v23, 0LL);
  if ( !a3 )
  {
    if ( StringRawBuffer )
      v10 = Windows::Internal::String::_InitializeHelper(a4, StringRawBuffer);
    else
      v10 = -2147467261;
    if ( v10 >= 0 )
      goto LABEL_15;
    v22 = 1025LL;
    goto LABEL_36;
  }
  v18 = PathCchCombine(pszPathOut, 0x208uLL, (PCWSTR)StringRawBuffer, a3);
  v10 = v18;
  if ( v18 < 0 )
  {
    v21 = (unsigned int)v18;
    v22 = 1019LL;
  }
  else
  {
    v19 = Windows::Internal::String::_InitializeHelper(a4, (const unsigned __int16 *)pszPathOut);
    v10 = v19;
    if ( v19 >= 0 )
    {
LABEL_15:
      v10 = 0;
      goto LABEL_16;
    }
    v21 = (unsigned int)v19;
    v22 = 1021LL;
  }
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v21);
LABEL_16:
  if ( v23 )
    WindowsDeleteString(v23);
  if ( v7 )
    WindowsDeleteString(v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return (unsigned int)v10;
}
