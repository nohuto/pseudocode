/*
 * XREFs of _lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator() @ 0x180455B34
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804568B4 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802542B0 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

__int64 __fastcall lambda_4cfdd772b8c47192fcf19f1227c9061a_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const WCHAR **v6; // rdx
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  char v12; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v13[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
         v11,
         &v14);
  v4 = v2;
  if ( v2 >= 0 )
  {
    v6 = *(const WCHAR ***)a1;
    v7 = v14;
    v12 = 0;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v6, v3);
    v2 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v7 + 56LL))(v7, v8[1].Reserved.Reserved1, &v12);
    v4 = v2;
    if ( v2 >= 0 )
    {
      if ( v12 )
      {
        v13[0] = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 72LL))(v14, v13);
        v4 = v2;
        if ( v2 < 0 )
        {
          v5 = 516LL;
          goto LABEL_8;
        }
        **(_DWORD **)(a1 + 8) = v13[0] == 0;
      }
      v4 = 0;
      goto LABEL_11;
    }
    v5 = 512LL;
  }
  else
  {
    v5 = 510LL;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\shell32\\prshtcpp.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v4;
}
