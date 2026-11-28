/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_dc728b106c3cd02111e132170fdb9489_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCHSTRINGResult@23@@Z @ 0x180145C60
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x1801406D0 (--R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_dc728b106c3cd02111e132170fdb9489_,Windows::Internal::CHSTRINGResult,>::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 56);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)_lambda_dc728b106c3cd02111e132170fdb9489_::operator()(a1 + 8, a4);
  return (unsigned int)a3;
}
