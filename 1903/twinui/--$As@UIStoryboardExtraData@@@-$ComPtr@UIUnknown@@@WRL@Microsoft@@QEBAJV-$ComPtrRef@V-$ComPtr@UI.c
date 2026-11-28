/*
 * XREFs of ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099AF0
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800968A8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x180098F20 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_180098F20.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___::OnCurveChanged @ 0x1800992F0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_97a9b8fb81117b9ae52b4f5522c9dec0___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::OnCurveChanged @ 0x180099680 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::OnCurveChanged @ 0x1801EC840 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b2_ea_1801EC840.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged @ 0x1801ECC60 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0_ea_1801ECC60.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged @ 0x1801ED050 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_1801ED050.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
        Microsoft::WRL::ComPtr<IUnknown> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<IStoryboardExtraData> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_98180884_82b1_4114_831c_6f208f7718e7,
           p.ptr_);
}
