/*
 * XREFs of ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x180187AE8
 * Callers:
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180187FD0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x1800178F0 (-_Free@_bstr_t@@AEAAXXZ.c)
 */

__int64 *__fastcall _bstr_t::operator=(__int64 a1, __int64 a2)
{
  __int64 *result; // rax

  if ( *(_QWORD *)a2 )
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 16LL));
  _bstr_t::_Free((volatile signed __int32 **)&SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty, a2);
  result = &SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty = *(_QWORD *)a2;
  return result;
}
