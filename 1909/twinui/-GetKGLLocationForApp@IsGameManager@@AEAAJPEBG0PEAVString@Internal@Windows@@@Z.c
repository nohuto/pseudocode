/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x1800372AC
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180036ADC (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180037640 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x1800379A8 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        CallerIdentity *a2,
        const WCHAR *a3,
        struct Windows::Internal::String *a4)
{
  void *v7; // rsi
  HSTRING v8; // rbx
  _QWORD *v9; // rax
  int ActivationFactory; // eax
  unsigned __int16 **v11; // r8
  int PackageFullNameFromAppId; // edi
  int v13; // eax
  int v14; // r14d
  int v15; // eax
  int v16; // eax
  int v17; // eax
  const WCHAR *StringRawBuffer; // rax
  HRESULT v19; // eax
  int v20; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // [rsp+28h] [rbp-E0h]
  HSTRING v25; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B8h]
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v33[2]; // [rsp+78h] [rbp-90h] BYREF
  HSTRING string; // [rsp+88h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-78h] BYREF
  WCHAR pszPathOut[520]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v33[1] = -2LL;
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v8 = 0LL;
  v33[0] = 0LL;
  v25 = 0LL;
  v9 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                   &string,
                   L"Windows.Internal.StateRepository.Package");
  ActivationFactory = RoGetActivationFactory(*v9, &GUID_4408fb32_c420_41c5_b6c1_edce489bb84d, &v32);
  PackageFullNameFromAppId = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v22 = (unsigned int)ActivationFactory;
    v23 = 1027LL;
  }
  else
  {
    v27 = -1LL;
    v28 = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, (const unsigned __int16 *)&pv, v11);
    v7 = pv;
    if ( PackageFullNameFromAppId < 0 )
      goto LABEL_17;
    if ( pv )
    {
      PackageFullNameFromAppId = Windows::Internal::String::_InitializeHelper(
                                   (Windows::Internal::String *)v33,
                                   (const unsigned __int16 *)pv);
      v8 = (HSTRING)v33[0];
    }
    else
    {
      PackageFullNameFromAppId = -2147467261;
    }
    if ( PackageFullNameFromAppId < 0 )
    {
      v23 = 1032LL;
LABEL_38:
      v22 = (unsigned int)PackageFullNameFromAppId;
      goto LABEL_39;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v32 + 416LL))(v32, 0LL, v8, &v31);
    v14 = v13;
    PackageFullNameFromAppId = -2147023728;
    if ( v13 == -2147023728 )
      goto LABEL_17;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40C,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v13,
        v24);
      PackageFullNameFromAppId = v14;
      goto LABEL_17;
    }
    if ( WindowsCreateStringReference(
           L"Windows.Internal.StateRepository.PackageLocation",
           0x30u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v15 = RoGetActivationFactory(string, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v30);
    PackageFullNameFromAppId = v15;
    if ( v15 < 0 )
    {
      v22 = (unsigned int)v15;
      v23 = 1038LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 96LL))(v30, v31, &v29);
      PackageFullNameFromAppId = v16;
      if ( v16 < 0 )
      {
        v22 = (unsigned int)v16;
        v23 = 1040LL;
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 128LL))(v29, &v25);
        PackageFullNameFromAppId = v17;
        if ( v17 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v25, 0LL);
          if ( a3 )
          {
            v19 = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, a3);
            PackageFullNameFromAppId = v19;
            if ( v19 < 0 )
            {
              v22 = (unsigned int)v19;
              v23 = 1046LL;
            }
            else
            {
              v20 = Windows::Internal::String::_InitializeHelper(a4, (const unsigned __int16 *)pszPathOut);
              PackageFullNameFromAppId = v20;
              if ( v20 >= 0 )
              {
LABEL_16:
                PackageFullNameFromAppId = 0;
                goto LABEL_17;
              }
              v22 = (unsigned int)v20;
              v23 = 1048LL;
            }
            goto LABEL_39;
          }
          if ( StringRawBuffer )
            PackageFullNameFromAppId = Windows::Internal::String::_InitializeHelper(
                                         a4,
                                         (const unsigned __int16 *)StringRawBuffer);
          else
            PackageFullNameFromAppId = -2147467261;
          if ( PackageFullNameFromAppId >= 0 )
            goto LABEL_16;
          v23 = 1052LL;
          goto LABEL_38;
        }
        v22 = (unsigned int)v17;
        v23 = 1042LL;
      }
    }
  }
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v22,
    v24);
LABEL_17:
  if ( v25 )
    WindowsDeleteString(v25);
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    pv = 0LL;
  }
  v27 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return (unsigned int)PackageFullNameFromAppId;
}
