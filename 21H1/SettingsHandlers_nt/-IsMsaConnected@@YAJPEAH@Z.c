/*
 * XREFs of ?IsMsaConnected@@YAJPEAH@Z @ 0x18018FCC4
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180190198 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18008D87C (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IsMsaConnected(int *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  HRESULT v5; // eax
  HSTRING v6; // rbx
  __int64 v7; // rcx
  int ActivationFactory; // eax
  __int64 v9; // rbx
  HSTRING_HEADER *v10; // rsi
  _QWORD *v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  HSTRING string1; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-58h] BYREF
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-40h] BYREF
  INT32 result[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v28 = -2LL;
  *(_QWORD *)result = L"https://login.windows.local";
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  string1 = 0LL;
  if ( !a1 )
  {
    v2 = -2147024809;
    v3 = 2147942487LL;
    v4 = 64LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)v3);
    goto LABEL_28;
  }
  *a1 = 0;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    JUMPOUT(0x18018FFD0LL);
  }
  v6 = string;
  v7 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  ActivationFactory = RoGetActivationFactory(v6, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v24);
  v2 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v4 = 69LL;
LABEL_21:
    v3 = (unsigned int)ActivationFactory;
    goto LABEL_22;
  }
  v9 = v24;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)result);
  v11 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v11 + 16LL))(v11, *v11);
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD **))(*(_QWORD *)v9 + 88LL))(
                        v9,
                        v10[1].Reserved.Reserved1,
                        &v23);
  v2 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v4 = 71LL;
    goto LABEL_21;
  }
  ActivationFactory = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
                        (__int64)v23,
                        (__int64 *)&v26);
  v2 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v4 = 73LL;
    goto LABEL_21;
  }
  v12 = v26;
  if ( v26 )
  {
    v13 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v12 = v26;
    }
    ActivationFactory = (**v12)(v12, &GUID_4a01eb05_4e42_41d4_b518_e008a5163614, &v25);
    v2 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v4 = 79LL;
      goto LABEL_21;
    }
    v14 = v25;
    WindowsDeleteString(string1);
    string1 = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 56LL))(v14, &string1);
    v2 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v4 = 80LL;
      goto LABEL_21;
    }
    string = 0LL;
    v15 = WindowsCreateStringReference(L"consumers", 9u, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
      __debugbreak();
    }
    result[0] = 0;
    v16 = WindowsCompareStringOrdinal(string1, string, result);
    if ( v16 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
      __debugbreak();
    }
    if ( !result[0] )
      *a1 = 1;
  }
  v2 = 0;
LABEL_28:
  WindowsDeleteString(string1);
  string1 = 0LL;
  v17 = (__int64)v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v20 + 16LL))(v20, *v20);
  }
  return v2;
}
