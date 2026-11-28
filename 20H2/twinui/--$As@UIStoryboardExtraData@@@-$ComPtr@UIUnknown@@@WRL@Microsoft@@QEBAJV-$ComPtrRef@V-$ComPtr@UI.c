/*
 * XREFs of ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AA784
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A7518 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800A9BB0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800A9F80 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800AA310 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801CFC80 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_838fd1621ad6edf2cd1d223fa5046c55_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801D0070 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_838fd1621ad6edf2cd1d223fa5046c55_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801D0490 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCom.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_98180884_82b1_4114_831c_6f208f7718e7,
           a2);
}
