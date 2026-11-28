/*
 * XREFs of ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x18030DA24
 * Callers:
 *     ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AEAAJAEBW4AsyncStage@12@AEAJAEAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z @ 0x18030C6AC (--$UnmarshalAndCall@$0A@@-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x18028E2B4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ??$BeginInvoke@V_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x18030BB94 (--$BeginInvoke@V_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18030D0DC (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x18030D6F8 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x18030D804 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18030E6C4 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18030E790 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x18030FCD4 (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180326550 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        Windows::Internal::CResultBase *a5)
{
  int v6; // ebx
  __int64 v8; // r9
  CPickerInvoker *v11; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  _BYTE v16[56]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h]
  char v18; // [rsp+90h] [rbp-78h]
  _BYTE v19[192]; // [rsp+98h] [rbp-70h] BYREF

  *(_QWORD *)v16 = -2LL;
  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v19);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v19);
      if ( v6 >= 0 )
      {
        v18 = 0;
        memset(&v16[8], 0, 48);
        v17 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 32LL))(a4, &v16[8]);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 40LL))(a4, &v12);
          if ( v6 >= 0 )
          {
            v11 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
            v13 = v19;
            v14 = &v16[8];
            LODWORD(v15) = v12;
            v6 = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_7e2d11f4dd7a2db6acde96370f594ac9_>(
                   *(_QWORD *)(a1 + 8),
                   (__int64)&v13,
                   (__int64 *)&v11);
            if ( v6 >= 0 )
            {
              v13 = 0LL;
              LODWORD(v14) = 0;
              v15 = 0LL;
              v6 = CPickerInvoker::Show(v11, *(HWND *)a1, (struct PICKER_RESULTS *)&v13);
              if ( v6 >= 0 )
                v6 = CUpdateFilesAsyncVectorViewResult::Initialize(a5, (const struct PICKER_RESULTS *)&v13);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) + 40LL));
              CPickerResults::~CPickerResults((CPickerResults *)&v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          }
        }
        CCallerInformation::~CCallerInformation((LPVOID *)&v16[8]);
      }
      CPickerParameters::Clear((CPickerParameters *)v19);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled(a5, v6);
  }
  if ( a2 == 2 )
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)(a1 + 8));
  return (unsigned int)v6;
}
