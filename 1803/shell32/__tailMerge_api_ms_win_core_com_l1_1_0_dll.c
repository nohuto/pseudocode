/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1800DF8AC
 * Callers:
 *     __imp_load_CoTaskMemFree @ 0x1800DF8A0 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1800DFA0B (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetMalloc @ 0x1800DFAA8 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoUninitialize @ 0x1800DFB57 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x1800DFB63 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoInitializeEx @ 0x1800DFB7B (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1800DFC12 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_PropVariantClear @ 0x1800DFC24 (__imp_load_PropVariantClear.c)
 *     __imp_load_PropVariantCopy @ 0x1800DFC30 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoGetApartmentType @ 0x1800DFCF7 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1800DFD88 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x1800DFD94 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1800DFDA0 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x1800DFDAC (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x1800DFDEE (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoCreateGuid @ 0x1800DFE24 (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x1800DFE30 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x1800DFE3C (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_GetHGlobalFromStream @ 0x1800DFE48 (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CLSIDFromString @ 0x1800DFEF1 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1800DFEFD (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1800DFF09 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1800DFF15 (__imp_load_CoCancelCall.c)
 *     __imp_load_CLSIDFromProgID @ 0x1800E00EC (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromCLSID @ 0x1800E0128 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoFreeUnusedLibraries @ 0x1800E042D (__imp_load_CoFreeUnusedLibraries.c)
 *     __imp_load_CoRegisterClassObject @ 0x1800E0439 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1800E0445 (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x1800E0475 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x1800E0481 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x1800E048D (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x1800E055A (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x1800E0566 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1800E0761 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoDisconnectObject @ 0x1800E0876 (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoGetCallContext @ 0x1800E6E0A (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1800E6E16 (__imp_load_CoGetCallerTID.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180097E90 (__delayLoadHelper2.c)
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
