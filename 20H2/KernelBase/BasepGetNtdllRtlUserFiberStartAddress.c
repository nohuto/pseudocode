/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x180061730
 * Callers:
 *     CreateFiberEx @ 0x180061490 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x18002E730 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x180061790 (GetProcAddressForCaller.c)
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
