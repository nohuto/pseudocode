/*
 * XREFs of ??1_bstr_t@@QEAA@XZ @ 0x180187ADC
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$8 @ 0x18018A1E2 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _bstr_t::~_bstr_t(volatile signed __int32 **this, unsigned int a2)
{
  _bstr_t::_Free(this, a2);
}
