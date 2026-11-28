/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015620
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180015190 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180015340 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x180015684 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContractRegistrationInfo@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180073580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICo_ea_180073580.c)
 * Callees:
 *     ??_GContractRegisterInfo@@UEAAPEAXI@Z @ 0x1800157E0 (--_GContractRegisterInfo@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContractRegistrationInfo,Microsoft::WRL::FtmBase>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  ContractRegisterInfo *v3; // r10
  void *(__fastcall *v4)(ContractRegisterInfo *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(ContractRegisterInfo *__hidden, unsigned int))(*(_QWORD *)v3 + 56LL);
      v5 = v2 + 1;
      if ( v4 == ContractRegisterInfo::`scalar deleting destructor' )
        ContractRegisterInfo::`scalar deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
