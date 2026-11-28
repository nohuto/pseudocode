/*
 * XREFs of ?GetContractFlags@ContractRegisterInfo@@UEAA?AW4SHELL_TARGET_CONTRACT_FLAGS@@XZ @ 0x1800437E0
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180015190 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180015340 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ContractRegisterInfo::GetContractFlags(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}
