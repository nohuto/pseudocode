/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1801E9C08
 * Callers:
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::OnCurveChanged_::_1_::dtor$0 @ 0x1800E1776 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5___::OnCurveChanged_::_1_::dtor$1 @ 0x1800E1788 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c85_ea_1800E1788.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EB799 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EB7A5 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b_ea_1801EB7A5.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EBB95 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EBBA1 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b_ea_1801EBBA1.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EBF97 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EBFA3 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c23_ea_1801EBFA3.c)
 *     _TouchpadGestureInputProvider::_ProcessPointerFrame_::_1_::dtor$0 @ 0x1803FF580 (_TouchpadGestureInputProvider--_ProcessPointerFrame_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete[](v2);
}
