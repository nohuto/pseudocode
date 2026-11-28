/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180107166
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x18010715A (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x180107337 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x1801073E6 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x1801074B3 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1801074C5 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x1801074E9 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180107592 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x1801075B0 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x1801075C2 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x1801076B3 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x180107750 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180107762 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180107774 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x180107786 (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1801077EC (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1801078D1 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1801078E3 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1801078F5 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x1801079BC (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1801079CE (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1801079E0 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1801079F2 (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x180107C0B (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x180107C65 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x180107FBE (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x180107FD0 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180107FE2 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoCreateGuid @ 0x18010802A (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x18010803C (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x18010804E (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x180108060 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x180108157 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180108169 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180108333 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x1801083C3 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoDisconnectObject @ 0x1801084C6 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoGetCallerTID @ 0x1801102FF (__imp_load_CoGetCallerTID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180039EA0 (__delayLoadHelper2.c)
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
