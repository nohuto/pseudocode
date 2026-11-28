/*
 * XREFs of ??_G?$COperationLambdaVar@$0A@V_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x1801433A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180014B38 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@QEAA@XZ @ 0x18014218C (--1_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@QEAA@XZ.c)
 */

char *__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_,Windows::Internal::CHSTRINGResult,>::`scalar deleting destructor'(
        char *a1,
        char a2)
{
  `vector destructor iterator'(a1 + 80, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::~WeakRef);
  _lambda_a1e75da4ef2c3c065ffeb9f08cddd285_::~_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_((_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_ *)(a1 + 8));
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
