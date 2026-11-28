/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x18010E636
 * Callers:
 *     __imp_load_SysFreeString @ 0x18010E62A (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x18010E702 (__imp_load_SysAllocString.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x18010E7FF (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x18010E811 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_VariantClear @ 0x18010E9CF (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x18010E9E1 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x18010E9F3 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x18010EA05 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x18010EA29 (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x18010EA3B (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x18010EB32 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_SafeArrayCreate @ 0x18010EE7E (__imp_load_SafeArrayCreate.c)
 *     __imp_load_LoadTypeLib @ 0x18010EF3F (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x18010EF51 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_VariantChangeType @ 0x18010F3EE (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x18010F54C (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SysAllocStringByteLen @ 0x18010F697 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x18010F7EE (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x18010F800 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x18010F812 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x18010F824 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x18010F836 (__imp_load_VariantInit.c)
 *     __imp_load_VariantCopy @ 0x18010F848 (__imp_load_VariantCopy.c)
 *     __imp_load_SetErrorInfo @ 0x18010F866 (__imp_load_SetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_oleaut32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_OLEAUT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
