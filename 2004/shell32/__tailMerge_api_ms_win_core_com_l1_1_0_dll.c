/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180112D9C
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x180112D90 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x180112F8F (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x18011304A (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x180113147 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180113159 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x18011317D (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180113232 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x180113250 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x180113262 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x180113298 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x180113335 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180113347 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180113359 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x18011336B (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1801133E9 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x18011350A (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1801135BF (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1801135D1 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x18011368C (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x18011369E (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1801136B0 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1801136C2 (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x1801138E7 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x18011394D (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x180113C09 (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x180113C1B (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180113C2D (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoCreateGuid @ 0x180113D12 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180113D24 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x180113D36 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x180113D48 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x180113EE8 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180113EFA (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoCreateInstanceEx @ 0x180113F1E (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1801141BB (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x180114239 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoDisconnectObject @ 0x18011433C (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoGetCallerTID @ 0x18011CEB1 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x18011D71D (__imp_load_CoIncrementMTAUsage.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18009C2E0 (__delayLoadHelper2.c)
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
