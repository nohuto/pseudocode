/*
 * XREFs of Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_53cc8e80ad117f31571e1368188fa19b____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x1802A6B20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_53cc8e80ad117f31571e1368188fa19b_::operator() @ 0x1802A5CF0 (_lambda_53cc8e80ad117f31571e1368188fa19b_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_53cc8e80ad117f31571e1368188fa19b____Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run(
        __int64 a1,
        int a2,
        __int64 a3,
        Windows::Internal::CResultBase *a4)
{
  if ( a2 == 1 && (int)a3 >= 0 )
    LODWORD(a3) = lambda_53cc8e80ad117f31571e1368188fa19b_::operator()((_QWORD *)(a1 + 8), a4, a3);
  return (unsigned int)a3;
}
