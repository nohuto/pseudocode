/*
 * XREFs of _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator() @ 0x180099A10
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x180098F20 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_180098F20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(IDCompositionAnimation **rgCurves, _QWORD *a2)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->Reset)(*rgCurves, *a2);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->AddCubic)(*rgCurves, a2[1]);
    if ( (int)result >= 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->AddRepeat)(*rgCurves, a2[2]);
      if ( (int)result >= 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->__vftable[1].QueryInterface)(*rgCurves, a2[3]);
    }
  }
  return result;
}
