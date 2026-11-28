/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x180043234
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180042D48 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180043538 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800435D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180043948 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
  HSTRING v24; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B8h]
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v32[2]; // [rsp+78h] [rbp-90h] BYREF
  HSTRING string; // [rsp+88h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-78h] BYREF
  WCHAR pszPathOut[520]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+500h] [rbp+3F8h]

  v32[1] = -2LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v7 = 0LL;
  pv = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v8 = 0LL;
  v32[0] = 0LL;
  v24 = 0LL;
  v9 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                   &string,
                   L"Windows.Internal.StateRepository.Package");
  ActivationFactory = RoGetActivationFactory(*v9, &GUID_bb7966ba_e363_4f5d_b1bf_901fabfb603b, &v31);
  PackageFullNameFromAppId = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v22 = (unsigned int)ActivationFactory;
    v23 = 1026LL;
  }
  else
  {
    v26 = -1LL;
    v27 = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, (const unsigned __int16 *)&pv, v11);
    v7 = pv;
    if ( PackageFullNameFromAppId < 0 )
      goto LABEL_17;
    if ( pv )
    {
      PackageFullNameFromAppId = Windows::Internal::String::_InitializeHelper(
                                   (Windows::Internal::String *)v32,
                                   (const unsigned __int16 *)pv);
      v8 = (HSTRING)v32[0];
    }
    else
    {
      PackageFullNameFromAppId = -2147467261;
    }
    if ( PackageFullNameFromAppId < 0 )
    {
      v23 = 1031LL;
LABEL_38:
      v22 = (unsigned int)PackageFullNameFromAppId;
      goto LABEL_39;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v31 + 496LL))(v31, 0LL, v8, &v30);
    v14 = v13;
    PackageFullNameFromAppId = -2147023728;
    if ( v13 == -2147023728 )
      goto LABEL_17;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40B,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v13);
      PackageFullNameFromAppId = v14;
      goto LABEL_17;
    }
    if ( WindowsCreateStringReference(
           L"Windows.Internal.StateRepository.PackageLocation",
           0x30u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v15 = RoGetActivationFactory(string, &GUID_dd4cd077_46ac_4e8f_9afb_f0055ae35b32, &v29);
    PackageFullNameFromAppId = v15;
    if ( v15 < 0 )
    {
      v22 = (unsigned int)v15;
      v23 = 1037LL;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v29 + 96LL))(v29, v30, &v28);
      PackageFullNameFromAppId = v16;
      if ( v16 < 0 )
      {
        v22 = (unsigned int)v16;
        v23 = 1039LL;
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 144LL))(v28, &v24);
        PackageFullNameFromAppId = v17;
        if ( v17 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v24, 0LL);
          if ( a3 )
          {
            v19 = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, a3);
            PackageFullNameFromAppId = v19;
            if ( v19 < 0 )
            {
              v22 = (unsigned int)v19;
              v23 = 1045LL;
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
              v23 = 1047LL;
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
          v23 = 1051LL;
          goto LABEL_38;
        }
        v22 = (unsigned int)v17;
        v23 = 1041LL;
      }
    }
  }
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v22);
LABEL_17:
  if ( v24 )
    WindowsDeleteString(v24);
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    pv = 0LL;
  }
  v26 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return (unsigned int)PackageFullNameFromAppId;
}
