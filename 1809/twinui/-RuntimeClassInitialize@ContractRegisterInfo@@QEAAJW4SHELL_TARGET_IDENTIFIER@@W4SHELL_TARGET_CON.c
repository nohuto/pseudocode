/*
 * XREFs of ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x180010BE4
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x180010B20 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContractRegisterInfo::RuntimeClassInitialize(
        _DWORD *a1,
        enum AgileReferenceOptions a2,
        int a3,
        struct IUnknown *a4,
        int a5)
{
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  __int64 result; // rax
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (a3 & 1) != 0 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->QueryInterface)(
           a4,
           &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
           v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v9,
        v13[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
      return v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  v11 = AgileGitPtr::Initialize((AgileGitPtr *)(a1 + 14), a2, &GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7, a4);
  v10 = v11;
  if ( v11 >= 0 )
  {
    a1[16] = a5;
    result = 0LL;
    a1[12] = a2;
    a1[13] = a3;
    return result;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
    (const char *)(unsigned int)v11,
    v13[0]);
  return v10;
}
