/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x180107416
 * Callers:
 *     __imp_load_SysFreeString @ 0x18010740A (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x1801074D7 (__imp_load_SysAllocString.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x1801075D4 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x1801075E6 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_VariantClear @ 0x1801077A4 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x1801077B6 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x1801077C8 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x1801077DA (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x1801077FE (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x180107810 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x180107907 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_SafeArrayCreate @ 0x180107C53 (__imp_load_SafeArrayCreate.c)
 *     __imp_load_LoadTypeLib @ 0x180107D14 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x180107D26 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_VariantChangeType @ 0x1801081C3 (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x180108321 (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SysAllocStringByteLen @ 0x18010846C (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x1801085B1 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x1801085C3 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x1801085D5 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x1801085E7 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x1801085F9 (__imp_load_VariantInit.c)
 *     __imp_load_VariantCopy @ 0x18010860B (__imp_load_VariantCopy.c)
 *     __imp_load_SetErrorInfo @ 0x180108629 (__imp_load_SetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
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
