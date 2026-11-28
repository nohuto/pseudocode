/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180014B38
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1800E0550 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 *     ??_G?$COperationLambdaVar@$0A@V_lambda_3f38bce8aed2347495e77c774b16575f_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x180143320 (--_G-$COperationLambdaVar@$0A@V_lambda_3f38bce8aed2347495e77c774b16575f_@@V-$CBasicResult@E$0A@@.c)
 *     ??_G?$COperationLambdaVar@$0A@V_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x1801433A0 (--_G-$COperationLambdaVar@$0A@V_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@VCHSTRINGResult@Intern.c)
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_b3150c1118875fb42faa06308da66c49_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x180143410 (--_E-$COperationLambdaVar@$0A@V_lambda_b3150c1118875fb42faa06308da66c49_@@VCNoResult@Internal@Wi.c)
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_dc728b106c3cd02111e132170fdb9489_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x180143480 (--_E-$COperationLambdaVar@$0A@V_lambda_dc728b106c3cd02111e132170fdb9489_@@VCHSTRINGResult@Intern.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801D7E70 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_ @ 0x18028E5B0 (Windows--Internal--COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows--Inte.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802936F8 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_scalar_deleting_destructor_ @ 0x1803B9530 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803B9530.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x1804075A4 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rdi
  char *v7; // rbx

  v5 = a3;
  v7 = &a1[a3 * a2];
  do
  {
    v7 -= a2;
    a4(v7);
    --v5;
  }
  while ( v5 );
}
