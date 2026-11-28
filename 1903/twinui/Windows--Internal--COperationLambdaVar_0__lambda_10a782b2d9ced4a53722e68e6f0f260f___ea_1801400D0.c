/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x1801400D0
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B1F4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  `vector destructor iterator'(
    (char *)a1 + 72,
    8uLL,
    1uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  CoTaskMemFree(*((LPVOID *)a1 + 6));
  CoTaskMemFree(*((LPVOID *)a1 + 1));
  *(_QWORD *)a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
