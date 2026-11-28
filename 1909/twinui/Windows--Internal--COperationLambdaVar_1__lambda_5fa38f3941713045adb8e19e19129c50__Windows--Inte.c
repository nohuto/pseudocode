/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___ @ 0x1801507A0
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015CEF4 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B1ECC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_1__lambda_5fa38f3941713045adb8e19e19129c50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_5fa38f3941713045adb8e19e19129c50___(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  v4 = a1 + 8;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 8),
    (const struct Windows::Internal::AsyncWindowOperation *)a2);
  *(_DWORD *)(v4 + 32) = a2[8];
  v5 = a2 + 10;
  v6 = (_QWORD *)(v4 + 40);
  *v6 = 0LL;
  if ( v6 != v5 )
  {
    *v6 = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = off_1804872D0;
  *(_DWORD *)(a1 + 56) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 64),
    8uLL,
    1,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  *(_DWORD *)(a1 + 56) = 0;
  return a1;
}
