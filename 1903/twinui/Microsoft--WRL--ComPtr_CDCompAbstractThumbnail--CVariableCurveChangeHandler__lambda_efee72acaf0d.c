/*
 * XREFs of Microsoft::WRL::ComPtr_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5_____::_ComPtr_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5_____ @ 0x1801EB0E4
 * Callers:
 *     _CDCompAbstractThumbnail::_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af4d5____::_1_::dtor$1 @ 0x1800DB004 (_CDCompAbstractThumbnail--_InitializeVariable__lambda_efee72acaf0dba6150c858cd203af_ea_1800DB004.c)
 *     _CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a____::_1_::dtor$1 @ 0x1800DB028 (_CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a____--_1_-.c)
 *     _CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d____::_1_::dtor$1 @ 0x1801EA7FC (_CDCompAbstractThumbnail--_InitializeVariable__lambda_431669b0f75e9da5a241b23e75099_ea_1801EA7FC.c)
 *     _CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127____::_1_::dtor$1 @ 0x1801EA92C (_CDCompAbstractThumbnail--_InitializeVariable__lambda_466f052378d1758faf07b0052541d_ea_1801EA92C.c)
 *     _CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6____::_1_::dtor$1 @ 0x1801EAA9C (_CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77_ea_1801EAA9C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5_____::_ComPtr_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_efee72acaf0dba6150c858cd203af4d5_____(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
