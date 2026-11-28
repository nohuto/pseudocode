/*
 * XREFs of ?_Free@_bstr_t@@AEAAXXZ @ 0x180017464
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__ @ 0x18008DB50 (_dynamic_atexit_destructor_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--_stringPro.c)
 *     ??1_bstr_t@@QEAA@XZ @ 0x1801B2D40 (--1_bstr_t@@QEAA@XZ.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x1801B2D4C (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B3230 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801B4E50 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ??_GData_t@_bstr_t@@AEAAPEAXI@Z @ 0x1801B2E0C (--_GData_t@_bstr_t@@AEAAPEAXI@Z.c)
 */

void __fastcall _bstr_t::_Free(volatile signed __int32 **this, unsigned int a2)
{
  volatile signed __int32 *v3; // rcx

  v3 = *this;
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 4, 0xFFFFFFFF) == 1 )
      _bstr_t::Data_t::`scalar deleting destructor'((_bstr_t::Data_t *)v3, a2);
    *this = 0LL;
  }
}
