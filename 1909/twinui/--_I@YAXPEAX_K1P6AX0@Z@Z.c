/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000AE28
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1800E2AA0 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4__Windows::Internal::CNoResult_::_scalar_deleting_destructor_ @ 0x180140F00 (Windows--Internal--COperationLambdaVar_0__lambda_0c10a6fddfa48012a5b1989c09db74e4___ea_180140F00.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x180140F70 (Windows--Internal--COperationLambdaVar_0__lambda_10a782b2d9ced4a53722e68e6f0f260f___ea_180140F70.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449__Windows::Internal::CHSTRINGResult_::_scalar_deleting_destructor_ @ 0x180140FF0 (Windows--Internal--COperationLambdaVar_0__lambda_38b46eb7a9a2639e6914aa6d90d4a449___ea_180140FF0.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad__Windows::Internal::CHSTRINGResult_::_scalar_deleting_destructor_ @ 0x180141080 (Windows--Internal--COperationLambdaVar_0__lambda_eaab896719c98cf0ae92f5689ab451ad___ea_180141080.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801F33F8 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_ @ 0x1802BE9F0 (Windows--Internal--COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows--Inte.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802C2CE4 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_scalar_deleting_destructor_ @ 0x1803F21F0 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803F21F0.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x1804410DC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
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
