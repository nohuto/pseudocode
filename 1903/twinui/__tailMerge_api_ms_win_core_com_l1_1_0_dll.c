/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1800AEACB
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800AEABF (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x1800AECDD (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x1800AECFB (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800AED19 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x1800AED37 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800AED49 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x1800AED5B (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800AED79 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800AEE16 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800AEE3A (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800AEE4C (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetApartmentType @ 0x1800B0462 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800B048C (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800B049E (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800B04B0 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800B04C2 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x1800B0534 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1800B0546 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_PropVariantClear @ 0x1800B0631 (__imp_load_PropVariantClear.c)
 *     __imp_load_CLSIDFromString @ 0x1800B06F8 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x1800B070A (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x1800B07B3 (__imp_load_CoCreateGuid.c)
 *     __imp_load_StringFromCLSID @ 0x1800B09F6 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x1800B0AE6 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1800B0AF8 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x1800B0B0A (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x1800B0B1C (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_PropVariantCopy @ 0x1800B0B88 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetClassObject @ 0x1800B0BB8 (__imp_load_CoGetClassObject.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1800B0BCA (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x1800B65DC (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1800B65EE (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x1800B6600 (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x1800B6612 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1800B665A (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800B66A2 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromIID @ 0x1800B66B4 (__imp_load_StringFromIID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
