/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x18005D7C8
 * Callers:
 *     CreateFiberEx @ 0x18005D540 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x180047CB0 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x18005DBB0 (GetProcAddressForCaller.c)
 */

__int64 BasepGetNtdllRtlUserFiberStartAddress()
{
  __int64 result; // rax
  HMODULE ModuleHandleW; // rax

  result = BaseNtdllRtlUserFiberStartAddress;
  if ( !BaseNtdllRtlUserFiberStartAddress )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW && (result = GetProcAddressForCaller(ModuleHandleW)) != 0 )
      BaseNtdllRtlUserFiberStartAddress = result;
    else
      return 0LL;
  }
  return result;
}
