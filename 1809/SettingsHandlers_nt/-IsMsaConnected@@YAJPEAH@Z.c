/*
 * XREFs of ?IsMsaConnected@@YAJPEAH@Z @ 0x18006040C
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060124 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800959C8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800D93E4 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D9470 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DF988 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800F74B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IsMsaConnected(int *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rbx
  HSTRING v9; // r8
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v16[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16[1] = (const WCHAR *)-2LL;
  v16[0] = (const WCHAR *)L"https://login.windows.local";
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  string = 0LL;
  if ( a1 )
  {
    *a1 = 0;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
      0x46u,
      0x45u);
    v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           v18,
           &v14);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v6 = v14;
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 88LL))(
             v6,
             *(_QWORD *)(v7 + 24),
             &v12);
      v2 = v5;
      if ( v5 >= 0 )
      {
        v5 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
               v12,
               &v13);
        v2 = v5;
        if ( v5 >= 0 )
        {
          if ( v13 )
          {
            v5 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
                   &v13,
                   &v15);
            v2 = v5;
            if ( v5 < 0 )
            {
              v4 = 79LL;
              goto LABEL_14;
            }
            v8 = v15;
            WindowsDeleteString(string);
            string = 0LL;
            v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 56LL))(v8, &string);
            v2 = v5;
            if ( v5 < 0 )
            {
              v4 = 80LL;
              goto LABEL_14;
            }
            v18 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"consumers", 0xAu, 9u);
            if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                  (Microsoft::WRL::Wrappers::Details *)string,
                                  v18,
                                  v9) )
              *a1 = 1;
          }
          v2 = 0;
          goto LABEL_19;
        }
        v4 = 73LL;
      }
      else
      {
        v4 = 71LL;
      }
    }
    else
    {
      v4 = 69LL;
    }
LABEL_14:
    v3 = (unsigned int)v5;
    goto LABEL_15;
  }
  v2 = -2147024809;
  v3 = 2147942487LL;
  v4 = 64LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)v3,
    (int)string);
LABEL_19:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v2;
}
