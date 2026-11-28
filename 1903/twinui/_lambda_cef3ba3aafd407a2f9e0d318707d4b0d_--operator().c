/*
 * XREFs of _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033E014
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_ @ 0x18033CDE8 (Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ea_18033CDE8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802C0404 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___ @ 0x18033C3E4 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18033D764 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x18033DCF0 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x18033DDFC (--1CPickerResults@@QEAA@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18033EB90 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18033EC5C (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x180340054 (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180356AC8 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(
        __int64 stage,
        HRESULT hr,
        IPickerInitializationInfo *pPickerInitializationInfo,
        CUpdateFilesAsyncVectorViewResult *result,
        CUpdateFilesAsyncVectorViewResult *a5)
{
  HRESULT v6; // ebx
  __int64 v8; // r9
  IImmersiveWindowManager *fInProcOverride; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  CPickerResults results; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h]
  CCallerInformation callerInformation; // [rsp+50h] [rbp-B8h] BYREF
  CPickerParameters params; // [rsp+90h] [rbp-78h] BYREF

  callerInformation.pszPackageFullName = (wchar_t *)-2LL;
  v6 = (int)pPickerInitializationInfo;
  if ( hr == 1 )
  {
    if ( (int)pPickerInitializationInfo >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)&params.contactSelectionMode);
      v6 = (*(__int64 (__fastcall **)(__int64, CONTACT_SELECTION_MODE *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &params.contactSelectionMode);
      if ( v6 >= 0 )
      {
        LOBYTE(params.type) = 0;
        memset(&callerInformation.pszPackageFamilyName, 0, 56);
        v6 = ((__int64 (__fastcall *)(CUpdateFilesAsyncVectorViewResult *, wchar_t **))result->m_asyncInfoWeak[4].__vftable)(
               result,
               &callerInformation.pszPackageFamilyName);
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(CUpdateFilesAsyncVectorViewResult *, CPickerResults *))result->m_asyncInfoWeak[5].__vftable)(
                 result,
                 &results);
          if ( v6 >= 0 )
          {
            fInProcOverride = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fInProcOverride);
            *(_QWORD *)&results.cCallbacks = &params.contactSelectionMode;
            results.ppCallbacks = (IStreamedFileDataRequestedCallback **)&callerInformation.pszPackageFamilyName;
            LODWORD(v13) = results.pResults;
            v6 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___(
                   *(CCachedFileUpdateManager::UpdateFilesAsync::__l8::<lambda_cef3ba3aafd407a2f9e0d318707d4b0d>::()::__l17::<lambda_7e2d11f4dd7a2db6acde96370f594ac9> **)(stage + 8),
                   (CFilePickerInvoker **)&results.cCallbacks,
                   &fInProcOverride);
            if ( v6 >= 0 )
            {
              *(_QWORD *)&results.cCallbacks = 0LL;
              LODWORD(results.ppCallbacks) = 0;
              v13 = 0LL;
              v6 = CPickerInvoker::Show(
                     (CPickerInvoker *)fInProcOverride,
                     *(HWND__ **)stage,
                     (PICKER_RESULTS *)&results.cCallbacks);
              if ( v6 >= 0 )
                v6 = CUpdateFilesAsyncVectorViewResult::Initialize(a5, (const PICKER_RESULTS *)&results.cCallbacks);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(*(_QWORD *)(stage + 8) + 40LL));
              CPickerResults::~CPickerResults((CPickerResults *)&results.cCallbacks);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fInProcOverride);
          }
        }
        CCallerInformation::~CCallerInformation((CCallerInformation *)&callerInformation.pszPackageFamilyName);
      }
      CPickerParameters::Clear((CPickerParameters *)&params.contactSelectionMode);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled(a5, v6);
  }
  if ( hr == 2 )
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(CAsyncForwarder<CFilePickerInvoker> **)(stage + 8));
  return (unsigned int)v6;
}
