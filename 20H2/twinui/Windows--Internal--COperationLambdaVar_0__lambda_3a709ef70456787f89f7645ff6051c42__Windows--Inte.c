/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_3a709ef70456787f89f7645ff6051c42___ @ 0x1801F0518
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801F7380 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B8C00 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_3a709ef70456787f89f7645ff6051c42___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  v3 = (_QWORD *)(a1 + 8);
  *v3 = 0LL;
  if ( v3 != a2 )
  {
    *v3 = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)a1 = off_18045B988;
  *(_DWORD *)(a1 + 16) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 24),
    8uLL,
    1,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  *(_DWORD *)(a1 + 16) = 0;
  return a1;
}
