/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1800B096B
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800B095F (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x1800B0B7D (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x1800B0B9B (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800B0BB9 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x1800B0BD7 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800B0BE9 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x1800B0BFB (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800B0C19 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800B0CB6 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800B0CDA (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800B0CEC (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetApartmentType @ 0x1800B2302 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800B232C (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800B233E (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800B2350 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800B2362 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x1800B23D4 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1800B23E6 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_PropVariantClear @ 0x1800B24D1 (__imp_load_PropVariantClear.c)
 *     __imp_load_CLSIDFromString @ 0x1800B2598 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x1800B25AA (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x1800B2653 (__imp_load_CoCreateGuid.c)
 *     __imp_load_StringFromCLSID @ 0x1800B2896 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x1800B2986 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1800B2998 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1800B29AA (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x1800B29BC (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_PropVariantCopy @ 0x1800B2A28 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetClassObject @ 0x1800B2A58 (__imp_load_CoGetClassObject.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1800B2A6A (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x1800B847C (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1800B848E (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x1800B84A0 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x1800B84B2 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1800B84FA (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800B8542 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromIID @ 0x1800B8554 (__imp_load_StringFromIID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180078C90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
