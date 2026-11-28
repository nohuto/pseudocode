/*
 * XREFs of ??_E?$COperationLambdaVar@$0A@V_lambda_b3150c1118875fb42faa06308da66c49_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x180140D60
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800147D8 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

char *__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_b3150c1118875fb42faa06308da66c49_,Windows::Internal::CNoResult,>::`vector deleting destructor'(
        char *a1,
        char a2)
{
  `vector destructor iterator'(a1 + 72, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::~WeakRef);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 24));
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
