/*
 * XREFs of ??$?0V_lambda_dc728b106c3cd02111e132170fdb9489_@@@?$COperationLambdaVar@$0A@V_lambda_dc728b106c3cd02111e132170fdb9489_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_dc728b106c3cd02111e132170fdb9489_@@@Z @ 0x18013C7EC
 * Callers:
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_dc728b106c3cd02111e132170fdb9489_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@$$QEAV_lambda_dc728b106c3cd02111e132170fdb9489_@@@Z @ 0x18013E26C (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPool_ea_18013E26C.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800530CC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_dc728b106c3cd02111e132170fdb9489_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_dc728b106c3cd02111e132170fdb9489_,Windows::Internal::CHSTRINGResult,>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  v3 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 16);
  *v3 = 0LL;
  if ( v3 != (_QWORD *)(a2 + 16) )
  {
    *v3 = *v4;
    *v4 = 0LL;
  }
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<0,_lambda_dc728b106c3cd02111e132170fdb9489_,Windows::Internal::CHSTRINGResult,>::`vftable';
  `vector constructor iterator'(
    (char *)(a1 + 64),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 56) = 0;
  return a1;
}
