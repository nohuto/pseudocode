/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::_scalar_deleting_destructor_ @ 0x180140060
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B1F4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  `vector destructor iterator'(
    (char *)a1 + 72,
    8uLL,
    1uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1 + 1);
  *(_QWORD *)a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
