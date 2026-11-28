/*
 * XREFs of __tailMerge_ncaapi_dll @ 0x18001BFE2
 * Callers:
 *     __imp_load_?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z @ 0x18001BFD6 (__imp_load_-NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z.c)
 *     __imp_load_?NcaEngineOpen@@YAKPEAPEAX@Z @ 0x18001C061 (__imp_load_-NcaEngineOpen@@YAKPEAPEAX@Z.c)
 *     __imp_load_?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z @ 0x18001C073 (__imp_load_-NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z.c)
 *     __imp_load_?NcaNetworkClose@@YAKPEAX0@Z @ 0x18001C085 (__imp_load_-NcaNetworkClose@@YAKPEAX0@Z.c)
 *     __imp_load_?NcaEngineClose@@YAKPEAX@Z @ 0x18001C097 (__imp_load_-NcaEngineClose@@YAKPEAX@Z.c)
 *     __imp_load_?NcaGetConfig@@YAKPEAXW4NCA_CONFIG_@@0PEAK@Z @ 0x18001C0A9 (__imp_load_-NcaGetConfig@@YAKPEAXW4NCA_CONFIG_@@0PEAK@Z.c)
 *     __imp_load_?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z @ 0x18001C0BB (__imp_load_-NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z.c)
 *     __imp_load_?NcaStatusEventUnsubscribe@@YAKPEAX0@Z @ 0x18001C0CD (__imp_load_-NcaStatusEventUnsubscribe@@YAKPEAX0@Z.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800135B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ncaapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_NcaApi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
