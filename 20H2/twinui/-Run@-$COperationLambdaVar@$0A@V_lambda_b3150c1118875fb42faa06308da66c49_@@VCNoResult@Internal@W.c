/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_b3150c1118875fb42faa06308da66c49_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z @ 0x1801482D0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_b3150c1118875fb42faa06308da66c49_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z @ 0x180142C58 (--R_lambda_b3150c1118875fb42faa06308da66c49_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_b3150c1118875fb42faa06308da66c49_,Windows::Internal::CNoResult,>::Run(
        __int64 a1,
        __int64 a2,
        signed int a3)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 64);
  if ( (_DWORD)a2 == 1 && a3 >= 0 )
    return (unsigned int)_lambda_b3150c1118875fb42faa06308da66c49_::operator()((_QWORD *)(a1 + 8), a2, a3);
  return (unsigned int)a3;
}
