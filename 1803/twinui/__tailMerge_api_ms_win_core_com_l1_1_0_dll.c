/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180058183
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180058177 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x180058311 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x180058323 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180058335 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x180058347 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180058353 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x18005835F (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x180058371 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180058402 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x18005841A (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x180058426 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoGetApartmentType @ 0x18005843E (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoTaskMemAlloc @ 0x180058450 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800596BA (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800596C6 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800596D2 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x180059714 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180059720 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_PropVariantClear @ 0x1800597DB (__imp_load_PropVariantClear.c)
 *     __imp_load_CoCreateGuid @ 0x180059805 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CLSIDFromString @ 0x180059811 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x18005981D (__imp_load_StringFromGUID2.c)
 *     __imp_load_StringFromCLSID @ 0x1800599EE (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x180059A84 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180059A90 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x180059A9C (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x180059AA8 (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_PropVariantCopy @ 0x180059AC0 (__imp_load_PropVariantCopy.c)
 *     __imp_load_GetHGlobalFromStream @ 0x180059ADE (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x18005E287 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x18005E293 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x18005E2B7 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x18005E2C3 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x18005E2FF (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x18005E32F (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromIID @ 0x18005E33B (__imp_load_StringFromIID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180043200 (__delayLoadHelper2.c)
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
