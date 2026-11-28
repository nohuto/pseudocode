/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x1801EA1A8
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::OnCurveChanged @ 0x1801EC840 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b2_ea_1801EC840.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged @ 0x1801ECC60 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0_ea_1801ECC60.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged @ 0x1801ED050 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_1801ED050.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x1801EB000 (--0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z.c)
 */

Microsoft::WRL::ComPtr<CMessageNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
        Microsoft::WRL::ComPtr<CMessageNotificationHolder> *result,
        IDCompositionAnimation **<args_0>,
        int *<args_1>,
        float *<args_2>)
{
  CDCompositionVariableTransformer *v8; // rax
  CMessageNotificationHolder *v9; // rax

  result->ptr_ = 0LL;
  v8 = (CDCompositionVariableTransformer *)operator new(0x20uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompositionVariableTransformer::CDCompositionVariableTransformer(v8, *<args_0>, (float)*<args_1>, *<args_2>);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v9);
  }
  return result;
}
