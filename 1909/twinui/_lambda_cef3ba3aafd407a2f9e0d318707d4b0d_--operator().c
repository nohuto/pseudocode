/*
 * XREFs of _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033D1F4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::UnmarshalAndCall_0_ @ 0x18033BFC8 (Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ea_18033BFC8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802BF274 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___ @ 0x18033B5C4 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18033C944 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x18033CED0 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x18033CFDC (--1CPickerResults@@QEAA@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18033DD4C (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18033DE18 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x18033F224 (-Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180355C58 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(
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
            v6 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___(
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
