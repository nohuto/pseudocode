/*
 * XREFs of _lambda_466f052378d1758faf07b0052541d127_::operator() @ 0x1801EB370
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged @ 0x1801ECC60 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0_ea_1801ECC60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_466f052378d1758faf07b0052541d127_::operator()(IDCompositionAnimation **rgCurves, _QWORD *a2)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->AddCubic)(*rgCurves, *a2);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->AddRepeat)(*rgCurves, a2[1]);
    if ( (int)result >= 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->__vftable[1].QueryInterface)(*rgCurves, a2[2]);
      if ( (int)result >= 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->Reset)(*rgCurves, a2[3]);
    }
  }
  return result;
}
