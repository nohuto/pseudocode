/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x1800671BC
 * Callers:
 *     CreateFiberEx @ 0x180066F20 (CreateFiberEx.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x18001AE30 (GetProcAddressForCaller.c)
 *     GetModuleHandleW @ 0x180057A00 (GetModuleHandleW.c)
 */

PVOID BasepGetNtdllRtlUserFiberStartAddress()
{
  PVOID result; // rax
  HMODULE ModuleHandleW; // rax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  result = (PVOID)BaseNtdllRtlUserFiberStartAddress;
  if ( !BaseNtdllRtlUserFiberStartAddress )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW && (result = GetProcAddressForCaller(ModuleHandleW, "RtlUserFiberStart", retaddr)) != 0LL )
      BaseNtdllRtlUserFiberStartAddress = (__int64)result;
    else
      return 0LL;
  }
  return result;
}
