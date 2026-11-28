/*
 * XREFs of ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x18021EC64
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800F0884 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2930 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800F61E4 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F6270 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800FC5A8 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180175F8C (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180181038 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall CProviderUtils::IsMSAConnected(int *a1)
{
  int Lpcwstr; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-19h] BYREF
  __int64 v9; // [rsp+28h] [rbp-11h] BYREF
  HSTRING string; // [rsp+30h] [rbp-9h] BYREF
  HSTRING v11; // [rsp+38h] [rbp-1h] BYREF
  __int64 v12; // [rsp+40h] [rbp+7h] BYREF
  __int64 v13; // [rsp+48h] [rbp+Fh] BYREF
  wchar_t *String2; // [rsp+50h] [rbp+17h] BYREF
  wchar_t *String1; // [rsp+58h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+27h] BYREF
  __int64 v17; // [rsp+78h] [rbp+3Fh]

  v9 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  string = 0LL;
  Lpcwstr = Windows::Internal::String::Initialize(&string, L"consumers", 9u);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  *a1 = 0;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  Lpcwstr = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
              v17,
              &v12);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  v4 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &hstringHeader,
         (const WCHAR **)&CProviderUtils::c_pwszProviderString,
         v5);
  Lpcwstr = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 88LL))(
              v4,
              v6[1].Reserved.Reserved1,
              &v8);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  Lpcwstr = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
              v8,
              &v9);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  if ( !v9 )
  {
    v3 = 0;
    goto LABEL_14;
  }
  Lpcwstr = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
              &v9,
              &v13);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0
    || (Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 56LL))(v13, &v11),
        v3 = Lpcwstr,
        Lpcwstr < 0)
    || (Lpcwstr = Windows::Internal::String::GetLpcwstr(&v11, (PCWSTR *)&String1), v3 = Lpcwstr, Lpcwstr < 0)
    || (Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (PCWSTR *)&String2), v3 = Lpcwstr, Lpcwstr < 0) )
  {
LABEL_2:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Lpcwstr);
    goto LABEL_14;
  }
  if ( !_wcsicmp(String1, String2) )
    *a1 = 1;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( string )
    WindowsDeleteString(string);
  if ( v11 )
    WindowsDeleteString(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v3;
}
