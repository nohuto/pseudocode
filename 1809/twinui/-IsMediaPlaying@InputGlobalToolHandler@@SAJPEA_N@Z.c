/*
 * XREFs of ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x18027D968
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180277AF0 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputGlobalToolHandler::IsMediaPlaying(bool *a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  LPVOID v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // edx
  unsigned __int8 v11; // cl
  __int64 v13; // [rsp+38h] [rbp-9h] BYREF
  __int64 v14; // [rsp+40h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+7h] BYREF
  int v16[2]; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+58h] [rbp+17h]
  _BYTE v18[8]; // [rsp+60h] [rbp+1Fh] BYREF
  int v19; // [rsp+68h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v17 = -2LL;
  *a1 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
         0LL,
         4u,
         &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    v2 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, v16);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 707LL;
      goto LABEL_5;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x2C5u,
      "IsMediaPlaying: count=%d",
      v16[0]);
    if ( *(_QWORD *)v16 )
    {
      v14 = 0LL;
      v5 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v14);
      v3 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CA,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v6);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        goto LABEL_20;
      }
      v13 = 0LL;
      v7 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v13);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 717LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        goto LABEL_14;
      }
      memset_0(v18, 0, 0x28uLL);
      v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v18);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 720LL;
        goto LABEL_13;
      }
      v10 = v19;
      v11 = 1;
      if ( (unsigned int)(v19 - 5) > 1 )
        v11 = *a1;
      else
        *a1 = 1;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x2D8u,
        "IsMediaPlaying: state=%d, isPlaying=%d",
        v10,
        v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    v3 = 0;
    goto LABEL_20;
  }
  v4 = 703LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v2);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
