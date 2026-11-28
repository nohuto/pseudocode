/*
 * XREFs of _lambda_0c85c90c7813688a68eb7ac3eef1d172_::operator() @ 0x1800E9618
 * Callers:
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18020CCAC (-AreAppDefaultsRestricted@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020C3D0 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

__int64 lambda_0c85c90c7813688a68eb7ac3eef1d172_::operator()()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+38h] [rbp-30h]
  _BYTE v6[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  v0 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
         v5,
         &v7);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v0 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 72LL))(v7, v6);
    v1 = v0;
    if ( v0 >= 0 )
    {
      m_AreAppDefaultsRestricted = 2 - (v6[0] != 0);
      v1 = 0;
      goto LABEL_7;
    }
    v2 = 698LL;
  }
  else
  {
    v2 = 696LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v2,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v0);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v1;
}
