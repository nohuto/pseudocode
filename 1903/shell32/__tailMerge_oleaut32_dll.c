/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x180106FA6
 * Callers:
 *     __imp_load_SysFreeString @ 0x180106F9A (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x180107067 (__imp_load_SysAllocString.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x180107164 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x180107176 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_VariantClear @ 0x180107334 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x180107346 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x180107358 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x18010736A (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x18010738E (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x1801073A0 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x180107497 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_SafeArrayCreate @ 0x1801077E3 (__imp_load_SafeArrayCreate.c)
 *     __imp_load_LoadTypeLib @ 0x1801078A4 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x1801078B6 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_VariantChangeType @ 0x180107D53 (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x180107EB1 (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SysAllocStringByteLen @ 0x180107FFC (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x180108141 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x180108153 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x180108165 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x180108177 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x180108189 (__imp_load_VariantInit.c)
 *     __imp_load_VariantCopy @ 0x18010819B (__imp_load_VariantCopy.c)
 *     __imp_load_SetErrorInfo @ 0x1801081B9 (__imp_load_SetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180094230 (__delayLoadHelper2.c)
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
