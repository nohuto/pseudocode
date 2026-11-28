/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x1800DFACC
 * Callers:
 *     __imp_load_SysFreeString @ 0x1800DFAC0 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x1800DFB6F (__imp_load_SysAllocString.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x1800DFC3C (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x1800DFC48 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_VariantClear @ 0x1800DFDBE (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x1800DFDCA (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x1800DFDD6 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x1800DFDE2 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x1800DFDFA (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x1800DFE06 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x1800DFE54 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_SafeArrayCreate @ 0x1800E011C (__imp_load_SafeArrayCreate.c)
 *     __imp_load_LoadTypeLib @ 0x1800E0140 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x1800E014C (__imp_load_RegisterTypeLib.c)
 *     __imp_load_VariantChangeType @ 0x1800E061B (__imp_load_VariantChangeType.c)
 *     __imp_load_SafeArrayGetElement @ 0x1800E0755 (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SysAllocStringByteLen @ 0x1800E0846 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x1800E0949 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_LoadRegTypeLib @ 0x1800E0955 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_SysStringByteLen @ 0x1800E0961 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x1800E096D (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x1800E0979 (__imp_load_VariantInit.c)
 *     __imp_load_VariantCopy @ 0x1800E0985 (__imp_load_VariantCopy.c)
 *     __imp_load_SetErrorInfo @ 0x1800E0997 (__imp_load_SetErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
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
