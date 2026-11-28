/*
 * XREFs of ??1_bstr_t@@QEAA@XZ @ 0x1801B2D40
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$8 @ 0x1801B5432 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _bstr_t::~_bstr_t(volatile signed __int32 **this, unsigned int a2)
{
  _bstr_t::_Free(this, a2);
}
