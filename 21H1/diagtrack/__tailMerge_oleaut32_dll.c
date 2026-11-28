/*
 * XREFs of __tailMerge_oleaut32_dll @ 0x180166108
 * Callers:
 *     __imp_load_SysFreeString @ 0x1801660F0 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x1801666A5 (__imp_load_SysAllocString.c)
 *     __imp_load_SysAllocStringLen @ 0x1801666B7 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SysStringLen @ 0x18016CD61 (__imp_load_SysStringLen.c)
 *     __imp_load_VariantInit @ 0x18016CD7F (__imp_load_VariantInit.c)
 *     __imp_load_VariantClear @ 0x18016CD91 (__imp_load_VariantClear.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18014F100 (__delayLoadHelper2.c)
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
