/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___ @ 0x18014FB38
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015D784 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___(
        CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l3::<lambda_5fa38f3941713045adb8e19e19129c50> *lambda,
        __int64 a2)
{
  Windows::Internal::AsyncWindowOptions *p_options; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx

  lambda->awo._hwndOwner = (HWND__ *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  p_options = &lambda->awo._options;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&lambda->awo._options,
    (const Windows::Internal::AsyncWindowOperation *)a2);
  p_options[8] = *(Windows::Internal::AsyncWindowOptions *)(a2 + 32);
  v5 = (_QWORD *)(a2 + 40);
  v6 = p_options + 10;
  *v6 = 0LL;
  if ( v6 != v5 )
  {
    *v6 = *v5;
    *v5 = 0LL;
  }
  lambda->awo._hwndOwner = (HWND__ *)Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
  lambda[1].awo._options = None;
  `eh vector constructor iterator'(
    &lambda[1].awo._spWindowData,
    8uLL,
    1uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda[1].awo._options = None;
}
