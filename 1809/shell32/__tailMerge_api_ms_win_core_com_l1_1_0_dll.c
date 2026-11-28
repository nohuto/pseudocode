/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x18010E382
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x18010E376 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x18010E557 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x18010E606 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x18010E6D3 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x18010E6F0 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x18010E714 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x18010E7BD (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x18010E7DB (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x18010E7ED (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x18010E8DE (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x18010E97B (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x18010E98D (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x18010E99F (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x18010E9B1 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x18010EA17 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18010EAFC (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x18010EB0E (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x18010EB20 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x18010EBE7 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18010EBF9 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x18010EC0B (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x18010EC1D (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x18010EE36 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x18010EE90 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x18010F1E9 (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x18010F1FB (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x18010F20D (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoCreateGuid @ 0x18010F255 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x18010F267 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x18010F279 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x18010F28B (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x18010F382 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x18010F394 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x18010F55E (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x18010F5EE (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoDisconnectObject @ 0x18010F703 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoGetCallerTID @ 0x180117506 (__imp_load_CoGetCallerTID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B20F0 (__delayLoadHelper2.c)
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
