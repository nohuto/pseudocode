/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x180113092
 * Callers:
 *     __imp_load_SysFreeString @ 0x18011307A (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x18011316B (__imp_load_SysAllocString.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x180113274 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x180113286 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_VariantClear @ 0x180113395 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x1801133A7 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x1801133C5 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x1801133D7 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x1801133FB (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x18011340D (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x1801135E3 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_SafeArrayCreate @ 0x18011393B (__imp_load_SafeArrayCreate.c)
 *     __imp_load_LoadTypeLib @ 0x1801139FC (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x180113A0E (__imp_load_RegisterTypeLib.c)
 *     __imp_load_VariantChangeType @ 0x180113F66 (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x1801140C4 (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SysAllocStringByteLen @ 0x1801142E2 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x1801143F7 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x180114409 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x18011441B (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x18011442D (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x18011443F (__imp_load_VariantInit.c)
 *     __imp_load_VariantCopy @ 0x180114451 (__imp_load_VariantCopy.c)
 *     __imp_load_SetErrorInfo @ 0x18011446F (__imp_load_SetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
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
