/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_3304ecf0c97b6fc806dabc3de854b302___ @ 0x1800BAC2C
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_3304ecf0c97b6fc806dabc3de854b302___ @ 0x1800BB404 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B1ECC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::_lambda_f179b4159c2b73a5a463d90cf7673ee8_ @ 0x1800BB758 (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--_lambda_f179b4159c2b73a5a463d90cf7673ee8_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_3304ecf0c97b6fc806dabc3de854b302___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v8; // r14
  HRESULT AgileReference; // eax
  unsigned __int64 v10; // rbx
  IUnknown *v11; // rdi
  _QWORD v13[4]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v14[3]; // [rsp+68h] [rbp-9h] BYREF

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda_f179b4159c2b73a5a463d90cf7673ee8_::_lambda_f179b4159c2b73a5a463d90cf7673ee8_(a1 + 8);
  *(_QWORD *)a1 = off_180479680;
  *(_DWORD *)(a1 + 392) = 0;
  v8 = (__int64 *)(a1 + 400);
  `eh vector constructor iterator'(
    (void *)(a1 + 400),
    8uLL,
    4,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  v13[0] = a3;
  v13[1] = a4;
  v13[2] = a5;
  v13[3] = 0LL;
  v14[0] = &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea;
  v14[1] = &GUID_bafa21d8_b071_4cd8_853e_341203e557d3;
  v14[2] = &GUID_2e228ba3_ea25_4378_97b6_d574faeba356;
  AgileReference = 0;
  v10 = 0LL;
  do
  {
    if ( v10 >= 3 )
      break;
    v11 = *(IUnknown **)((char *)v8 + (_QWORD)v13 - a1 - 400);
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)v8 + (_QWORD)v14 - a1 - 400),
                         v11,
                         (IAgileReference **)v8);
    }
    ++v10;
    ++v8;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 392) = AgileReference;
  return a1;
}
