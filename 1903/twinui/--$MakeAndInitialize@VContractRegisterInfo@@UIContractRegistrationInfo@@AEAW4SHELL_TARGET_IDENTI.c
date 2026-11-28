/*
 * XREFs of ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x1800122F8
 * Callers:
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x180012260 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 * Callees:
 *     ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x1800123BC (-RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CON.c)
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x180012470 (--0ContractRegisterInfo@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
        IContractRegistrationInfo **result,
        SHELL_TARGET_IDENTIFIER *<args_0>,
        SHELL_TARGET_CONTRACT_FLAGS *<args_1>,
        IShellTargetingContractNotification **<args_2>,
        unsigned int *<args_3>)
{
  ContractRegisterInfo *v9; // rax
  ContractRegisterInfo *v10; // rax
  ContractRegisterInfo *v11; // rbx
  int v12; // edi

  *result = 0LL;
  v9 = (ContractRegisterInfo *)operator new(0x48uLL, &std::nothrow);
  if ( v9 )
  {
    ContractRegisterInfo::ContractRegisterInfo(v9);
    v11 = v10;
    v12 = ContractRegisterInfo::RuntimeClassInitialize(v10, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
    if ( v12 >= 0 )
      v12 = v11->QueryInterface(v11, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, (void **)result);
    if ( v11 )
      v11->Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
