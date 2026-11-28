/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180106CF6
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x180106CEA (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x180106EC7 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x180106F76 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x180107043 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180107055 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x180107079 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180107122 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x180107140 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x180107152 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x180107243 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1801072E0 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1801072F2 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180107304 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x180107316 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x18010737C (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180107461 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180107473 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x180107485 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x18010754C (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18010755E (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x180107570 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x180107582 (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x18010779B (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x1801077F5 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x180107B4E (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x180107B60 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180107B72 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoCreateGuid @ 0x180107BBA (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180107BCC (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x180107BDE (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x180107BF0 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x180107CE7 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180107CF9 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180107EC3 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x180107F53 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoDisconnectObject @ 0x180108056 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoGetCallerTID @ 0x18010FE8F (__imp_load_CoGetCallerTID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180094230 (__delayLoadHelper2.c)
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
