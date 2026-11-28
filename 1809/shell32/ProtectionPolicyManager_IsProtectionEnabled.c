/*
 * XREFs of ProtectionPolicyManager_IsProtectionEnabled @ 0x18055B060
 * Callers:
 *     ?IsFileEdpProtected@@YAJPEBGAEA_N@Z @ 0x18055A274 (-IsFileEdpProtected@@YAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 ProtectionPolicyManager_IsProtectionEnabled()
{
  __int64 v0; // rbx
  unsigned int v1; // ebx
  _BYTE v3[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]

  v4 = 0LL;
  v6 = 0LL;
  v3[0] = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.EnterpriseData.ProtectionPolicyManager",
    0x38u,
    0x37u);
  v0 = v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  if ( (int)RoGetActivationFactory(v0, &GUID_b68f9a8c_39e0_4649_b2e4_070ab8a579b3, &v4) >= 0 )
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 112LL))(v4, v3);
  v1 = v3[0];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return v1;
}
